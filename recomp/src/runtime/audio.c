#include "audio.h"
#include "opl2.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define AUDIO_RATE 44100
#define VOC_MAX_SAMPLES 131072

static Opl2Chip g_opl;
static SDL_AudioDeviceID g_dev = 0;
static int g_mute = 0;
static int g_headless = 0;
static uint8_t g_opl_index = 0;

/* PC Speaker state */
static uint8_t g_port61 = 0;
static uint16_t g_pit2_reload = 0;
static uint8_t g_pit2_latch = 0;
static uint8_t g_pit2_flip = 0;
static double g_spk_phase = 0.0;

/* CT-VOICE PCM playback state */
static uint8_t  g_voc_buf[VOC_MAX_SAMPLES];
static uint32_t g_voc_len = 0;
static double   g_voc_pos = 0.0;
static double   g_voc_step = 0.0;
static volatile uint8_t g_voc_active = 0;
static uint16_t g_ct_status_seg = 0;
static uint16_t g_ct_status_off = 0;
static uint64_t g_voc_plays = 0;

static void lock_audio(void) {
    if (g_dev) SDL_LockAudioDevice(g_dev);
}

static void unlock_audio(void) {
    if (g_dev) SDL_UnlockAudioDevice(g_dev);
}

static void SDLCALL audio_callback(void *userdata, Uint8 *stream, int len) {
    (void)userdata;
    int frames = len / (2 * (int)sizeof(int16_t));
    int16_t *out = (int16_t *)stream;
    memset(out, 0, (size_t)len);
    if (g_mute) return;

    /* 1. OPL2 FM music */
    opl2_generate(&g_opl, out, frames);

    /* 2. Mix PC Speaker square wave if enabled */
    int spk_on = ((g_port61 & 0x03U) == 0x03U) && g_pit2_reload > 0;
    double spk_inc = spk_on ? (1193182.0 / (double)g_pit2_reload) / (double)AUDIO_RATE : 0.0;

    for (int i = 0; i < frames; i++) {
        int32_t l = out[i * 2 + 0];
        int32_t r = out[i * 2 + 1];

        /* 3. CT-VOICE 8-bit unsigned PCM sample */
        if (g_voc_active && g_voc_pos < (double)g_voc_len) {
            uint32_t idx = (uint32_t)g_voc_pos;
            double frac = g_voc_pos - (double)idx;
            int32_t s0 = ((int32_t)g_voc_buf[idx] - 128) * 180;
            int32_t s1 = (idx + 1 < g_voc_len) ? (((int32_t)g_voc_buf[idx + 1] - 128) * 180) : s0;
            int32_t pcm = s0 + (int32_t)((double)(s1 - s0) * frac);
            l += pcm;
            r += pcm;
            g_voc_pos += g_voc_step;
            if (g_voc_pos >= (double)g_voc_len) {
                g_voc_active = 0;
            }
        }

        if (spk_on && spk_inc > 0.0 && spk_inc < 0.45) {
            g_spk_phase += spk_inc;
            if (g_spk_phase >= 1.0) g_spk_phase -= 1.0;
            int32_t sq = (g_spk_phase < 0.5) ? 2400 : -2400;
            l += sq;
            r += sq;
        }

        if (l > 32767) l = 32767; else if (l < -32768) l = -32768;
        if (r > 32767) r = 32767; else if (r < -32768) r = -32768;
        out[i * 2 + 0] = (int16_t)l;
        out[i * 2 + 1] = (int16_t)r;
    }
}

void audio_init(int mute, int headless) {
    g_mute = mute;
    g_headless = headless;
    opl2_init(&g_opl, AUDIO_RATE);

    if (headless) {
        g_dev = 0;
        return;
    }

    if (SDL_InitSubSystem(SDL_INIT_AUDIO) < 0) {
        fprintf(stderr, "SDL audio init failed: %s\n", SDL_GetError());
        return;
    }
    SDL_AudioSpec want, have;
    memset(&want, 0, sizeof(want));
    want.freq = AUDIO_RATE;
    want.format = AUDIO_S16SYS;
    want.channels = 2;
    want.samples = 512;
    want.callback = audio_callback;

    g_dev = SDL_OpenAudioDevice(NULL, 0, &want, &have, 0);
    if (g_dev == 0) {
        fprintf(stderr, "SDL_OpenAudioDevice failed: %s\n", SDL_GetError());
    } else {
        SDL_PauseAudioDevice(g_dev, 0);
    }
}

void audio_shutdown(void) {
    if (g_dev) {
        SDL_CloseAudioDevice(g_dev);
        g_dev = 0;
    }
}

void audio_opl_out(uint16_t port, uint8_t val) {
    if (port == 0x0388) {
        g_opl_index = val;
    } else if (port == 0x0389) {
        lock_audio();
        opl2_write_reg(&g_opl, g_opl_index, val);
        unlock_audio();
    }
}

void audio_pit_out(uint16_t port, uint8_t val) {
    if (port == 0x0043) {
        if ((val & 0xC0U) == 0x80U) g_pit2_flip = 0;
    } else if (port == 0x0042) {
        if (g_pit2_flip == 0) {
            g_pit2_latch = val;
            g_pit2_flip = 1;
        } else {
            lock_audio();
            g_pit2_reload = (uint16_t)g_pit2_latch | ((uint16_t)val << 8);
            unlock_audio();
            g_pit2_flip = 0;
        }
    }
}

void audio_speaker_out61(uint8_t val) {
    lock_audio();
    g_port61 = val;
    unlock_audio();
}

uint8_t audio_speaker_in61(void) {
    return g_port61;
}

void audio_ctvoice_call(CpuState *c) {
    switch (c->bx) {
        case 0: /* Get version */
            c->ax = 0x0200;
            break;
        case 1: /* Set base I/O port */
        case 2: /* Set IRQ */
            break;
        case 3: /* Initialize driver */
            c->ax = 0; /* success */
            break;
        case 4: /* Speaker control */
            break;
        case 5: /* Register status word pointer ES:DI */
            g_ct_status_seg = c->es;
            g_ct_status_off = c->di;
            mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), 0);
            break;
        case 6: { /* Play VOC block at ES:DI */
            uint32_t base = SEG_OFF(c->es, c->di);
            uint8_t btype = mem_r8(c, base);
            if (btype == 0x01) {
                uint32_t blen = (uint32_t)mem_r8(c, base + 1) |
                                ((uint32_t)mem_r8(c, base + 2) << 8) |
                                ((uint32_t)mem_r8(c, base + 3) << 16);
                uint8_t sr = mem_r8(c, base + 4);
                /* blen includes sr (1 byte) + pack (1 byte) + pcm data */
                uint32_t pcm_len = (blen > 2) ? (blen - 2) : 0;
                if (pcm_len > VOC_MAX_SAMPLES) pcm_len = VOC_MAX_SAMPLES;
                double rate = 1000000.0 / (double)(256 - sr);
                lock_audio();
                for (uint32_t i = 0; i < pcm_len; i++) {
                    g_voc_buf[i] = mem_r8(c, base + 6 + i);
                }
                g_voc_len = pcm_len;
                g_voc_pos = 0.0;
                g_voc_step = rate / (double)AUDIO_RATE;
                g_voc_active = (pcm_len > 0) ? 1 : 0;
                g_voc_plays++;
                unlock_audio();
                if (g_ct_status_seg) {
                    mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), g_voc_active ? 1 : 0);
                }
            }
            c->ax = 0;
            break;
        }
        case 8: /* Stop voice */
            lock_audio();
            g_voc_active = 0;
            unlock_audio();
            if (g_ct_status_seg) {
                mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), 0);
            }
            c->ax = 0;
            break;
        case 9: /* Deinitialize */
            lock_audio();
            g_voc_active = 0;
            unlock_audio();
            c->ax = 0;
            break;
        default:
            c->ax = 0;
            break;
    }
}

void audio_tick_sync(CpuState *c) {
    if (g_headless && g_voc_active) {
        /* Advance VOC position roughly 1/70th sec per tick in headless mode */
        g_voc_pos += (g_voc_step * (double)AUDIO_RATE) / 70.0;
        if (g_voc_pos >= (double)g_voc_len) {
            g_voc_active = 0;
        }
    }
    if (g_ct_status_seg) {
        mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), g_voc_active ? 1 : 0);
    }
}

uint64_t audio_get_opl_writes(void) {
    return g_opl.reg_writes;
}

uint64_t audio_get_voc_plays(void) {
    return g_voc_plays;
}
