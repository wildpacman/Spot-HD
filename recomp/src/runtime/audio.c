#include "audio.h"
#include "audio_ext.h"
#include "opl2.h"
#include "dos_bios.h"
#include "input.h"
#include <SDL.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <direct.h>
#define RMDIR_FN _rmdir
#define MKDIR_FN _mkdir
#else
#include <sys/stat.h>
#include <unistd.h>
#define RMDIR_FN rmdir
#define MKDIR_FN(p) mkdir((p), 0755)
#endif

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#define AUDIO_RATE      44100
#define AUDIO_BUF_FRAMES 512
#define VOC_MAX_SAMPLES 65536
#define SFX_MAX_VOICES  8
#define CHORUS_BUF_LEN  2048
#define REV_MAX_DELAY   2048

typedef struct Biquad {
    float b0, b1, b2, a1, a2;
    float z1, z2;
} Biquad;

typedef struct SfxVoice {
    int      active;
    int      is_ext;
    const ExtSfxSample *ext;
    uint8_t  voc_data[VOC_MAX_SAMPLES];
    uint32_t len;
    double   pos;
    double   step;
    float    pan_l;
    float    pan_r;
    Biquad   lpf;
    uint64_t age;
} SfxVoice;

typedef struct CombFilter {
    float buf[REV_MAX_DELAY];
    int   len;
    int   idx;
    float lp;
} CombFilter;

typedef struct AllpassFilter {
    float buf[512];
    int   len;
    int   idx;
} AllpassFilter;

static RemasterConfig  g_default_cfg;
static RemasterConfig *g_cfg = &g_default_cfg;

static Opl2Chip          g_opl;
static SDL_AudioDeviceID g_dev = 0;
static int               g_headless = 0;
static uint8_t           g_opl_index = 0;

/* PC Speaker state */
static uint8_t  g_port61 = 0;
static uint16_t g_pit2_reload = 0;
static uint8_t  g_pit2_latch = 0;
static uint8_t  g_pit2_flip = 0;
static double   g_spk_phase = 0.0;

/* Polyphonic SFX voices */
static SfxVoice g_voices[SFX_MAX_VOICES];
static uint64_t g_voice_age_seq = 0;
static uint16_t g_ct_status_seg = 0;
static uint16_t g_ct_status_off = 0;
static uint64_t g_voc_plays = 0;

/* External OST state */
static volatile int g_ext_music_active = 0;
static volatile int g_opl_ch0_is_sfx = 0;
static int          g_mus_call_bx = -1;
static int          g_mus_call_al = 0;
static int          g_mus_in_overlay = 0;
static int          g_cur_track_id = -1;
static int          g_cur_track_overlay = 0;
static int          g_cur_track_jingle = 0;

/* Smoothed per-bus target gains */
static float g_target_master = 1.0f;
static float g_target_music = 0.78f;
static float g_target_sfx = 1.0f;
static float g_cur_master = 1.0f;
static float g_cur_music = 0.78f;
static float g_cur_sfx = 1.0f;

/* OPL2 Stereo Chorus state */
static float  g_chorus_l[CHORUS_BUF_LEN];
static float  g_chorus_r[CHORUS_BUF_LEN];
static int    g_chorus_idx = 0;
static double g_chorus_phase = 0.0;

/* Retro Bus Warmth EQ & DC Blocker */
static Biquad g_dc_l, g_dc_r;
static Biquad g_lshelf_l, g_lshelf_r;
static Biquad g_hshelf_l, g_hshelf_r;
static Biquad g_voc_lpf_template;

/* Light Stereo Schroeder Room Reverb */
static CombFilter    g_comb_l[4];
static CombFilter    g_comb_r[4];
static AllpassFilter g_ap_l[2];
static AllpassFilter g_ap_r[2];

static void biquad_reset(Biquad *b) {
    b->z1 = 0.0f;
    b->z2 = 0.0f;
}

static void biquad_init_lpf(Biquad *b, double fc, double q, double fs) {
    double w0 = 2.0 * M_PI * fc / fs;
    double c = cos(w0);
    double s = sin(w0);
    double alpha = s / (2.0 * q);
    double a0 = 1.0 + alpha;
    b->b0 = (float)(((1.0 - c) * 0.5) / a0);
    b->b1 = (float)((1.0 - c) / a0);
    b->b2 = b->b0;
    b->a1 = (float)((-2.0 * c) / a0);
    b->a2 = (float)((1.0 - alpha) / a0);
    biquad_reset(b);
}

static void biquad_init_hpf(Biquad *b, double fc, double q, double fs) {
    double w0 = 2.0 * M_PI * fc / fs;
    double c = cos(w0);
    double s = sin(w0);
    double alpha = s / (2.0 * q);
    double a0 = 1.0 + alpha;
    b->b0 = (float)(((1.0 + c) * 0.5) / a0);
    b->b1 = (float)(-(1.0 + c) / a0);
    b->b2 = b->b0;
    b->a1 = (float)((-2.0 * c) / a0);
    b->a2 = (float)((1.0 - alpha) / a0);
    biquad_reset(b);
}

static void biquad_init_lowshelf(Biquad *b, double fc, double gain_db, double fs) {
    double A = pow(10.0, gain_db / 40.0);
    double w0 = 2.0 * M_PI * fc / fs;
    double c = cos(w0);
    double s = sin(w0);
    double S = 0.7071;
    double alpha = (s * 0.5) * sqrt((A + 1.0 / A) * (1.0 / S - 1.0) + 2.0);
    double sq = 2.0 * sqrt(A) * alpha;
    double a0 = (A + 1.0) + (A - 1.0) * c + sq;
    b->b0 = (float)((A * ((A + 1.0) - (A - 1.0) * c + sq)) / a0);
    b->b1 = (float)((2.0 * A * ((A - 1.0) - (A + 1.0) * c)) / a0);
    b->b2 = (float)((A * ((A + 1.0) - (A - 1.0) * c - sq)) / a0);
    b->a1 = (float)((-2.0 * ((A - 1.0) + (A + 1.0) * c)) / a0);
    b->a2 = (float)(((A + 1.0) + (A - 1.0) * c - sq) / a0);
    biquad_reset(b);
}

static void biquad_init_highshelf(Biquad *b, double fc, double gain_db, double fs) {
    double A = pow(10.0, gain_db / 40.0);
    double w0 = 2.0 * M_PI * fc / fs;
    double c = cos(w0);
    double s = sin(w0);
    double S = 0.7071;
    double alpha = (s * 0.5) * sqrt((A + 1.0 / A) * (1.0 / S - 1.0) + 2.0);
    double sq = 2.0 * sqrt(A) * alpha;
    double a0 = (A + 1.0) - (A - 1.0) * c + sq;
    b->b0 = (float)((A * ((A + 1.0) + (A - 1.0) * c + sq)) / a0);
    b->b1 = (float)((-2.0 * A * ((A - 1.0) + (A + 1.0) * c)) / a0);
    b->b2 = (float)((A * ((A + 1.0) + (A - 1.0) * c - sq)) / a0);
    b->a1 = (float)((2.0 * ((A - 1.0) - (A + 1.0) * c)) / a0);
    b->a2 = (float)(((A + 1.0) - (A - 1.0) * c - sq) / a0);
    biquad_reset(b);
}

static inline float biquad_step(Biquad *b, float x) {
    float y = b->b0 * x + b->z1;
    b->z1 = b->b1 * x - b->a1 * y + b->z2;
    b->z2 = b->b2 * x - b->a2 * y;
    return y;
}

static void dsp_init(void) {
    memset(g_chorus_l, 0, sizeof(g_chorus_l));
    memset(g_chorus_r, 0, sizeof(g_chorus_r));
    g_chorus_idx = 0;
    g_chorus_phase = 0.0;

    biquad_init_hpf(&g_dc_l, 25.0, 0.7071, AUDIO_RATE);
    biquad_init_hpf(&g_dc_r, 25.0, 0.7071, AUDIO_RATE);
    biquad_init_lowshelf(&g_lshelf_l, 110.0, 2.0, AUDIO_RATE);
    biquad_init_lowshelf(&g_lshelf_r, 110.0, 2.0, AUDIO_RATE);
    biquad_init_highshelf(&g_hshelf_l, 8000.0, -1.5, AUDIO_RATE);
    biquad_init_highshelf(&g_hshelf_r, 8000.0, -1.5, AUDIO_RATE);
    biquad_init_lpf(&g_voc_lpf_template, 4800.0, 0.7071, AUDIO_RATE);

    static const int comb_len_l[4] = { 1116, 1277, 1422, 1557 };
    static const int comb_len_r[4] = { 1139, 1300, 1445, 1580 };
    static const int ap_len_l[2] = { 225, 341 };
    static const int ap_len_r[2] = { 248, 364 };

    memset(g_comb_l, 0, sizeof(g_comb_l));
    memset(g_comb_r, 0, sizeof(g_comb_r));
    memset(g_ap_l, 0, sizeof(g_ap_l));
    memset(g_ap_r, 0, sizeof(g_ap_r));

    for (int i = 0; i < 4; i++) {
        g_comb_l[i].len = comb_len_l[i];
        g_comb_r[i].len = comb_len_r[i];
    }
    for (int i = 0; i < 2; i++) {
        g_ap_l[i].len = ap_len_l[i];
        g_ap_r[i].len = ap_len_r[i];
    }
}

static float comb_step(CombFilter *c, float x) {
    float out = c->buf[c->idx];
    c->lp = out * 0.65f + c->lp * 0.35f;
    c->buf[c->idx] = x + c->lp * 0.72f;
    c->idx = (c->idx + 1) % c->len;
    return out;
}

static float allpass_step(AllpassFilter *a, float x) {
    float buf_out = a->buf[a->idx];
    float out = -x + buf_out;
    a->buf[a->idx] = x + buf_out * 0.5f;
    a->idx = (a->idx + 1) % a->len;
    return out;
}

static void reverb_process_sample(float in_l, float in_r, float *wet_l, float *wet_r) {
    float mono_l = (in_l * 0.75f + in_r * 0.25f) * 0.25f;
    float mono_r = (in_r * 0.75f + in_l * 0.25f) * 0.25f;
    float acc_l = 0.0f, acc_r = 0.0f;
    for (int i = 0; i < 4; i++) {
        acc_l += comb_step(&g_comb_l[i], mono_l);
        acc_r += comb_step(&g_comb_r[i], mono_r);
    }
    for (int i = 0; i < 2; i++) {
        acc_l = allpass_step(&g_ap_l[i], acc_l);
        acc_r = allpass_step(&g_ap_r[i], acc_r);
    }
    *wet_l = acc_l;
    *wet_r = acc_r;
}

static float read_chorus_tap(const float *buf, int write_idx, float delay_samples) {
    float rpos = (float)write_idx - delay_samples;
    while (rpos < 0.0f) rpos += (float)CHORUS_BUF_LEN;
    int i0 = (int)rpos % CHORUS_BUF_LEN;
    int i1 = (i0 + 1) % CHORUS_BUF_LEN;
    float frac = rpos - floorf(rpos);
    return buf[i0] + (buf[i1] - buf[i0]) * frac;
}

static inline float voc_norm(uint8_t b) {
    return ((float)b - 128.0f) / 128.0f;
}

static float sample_voc_cubic(const SfxVoice *v) {
    int32_t len = (int32_t)v->len;
    int32_t i1 = (int32_t)v->pos;
    if (i1 >= len) return 0.0f;
    float t = (float)(v->pos - (double)i1);

    int32_t i0 = (i1 > 0) ? (i1 - 1) : 0;
    int32_t i2 = (i1 + 1 < len) ? (i1 + 1) : (len - 1);
    int32_t i3 = (i1 + 2 < len) ? (i1 + 2) : (len - 1);

    float p0 = voc_norm(v->voc_data[i0]);
    float p1 = voc_norm(v->voc_data[i1]);
    float p2 = voc_norm(v->voc_data[i2]);
    float p3 = voc_norm(v->voc_data[i3]);

    float a = -0.5f * p0 + 1.5f * p1 - 1.5f * p2 + 0.5f * p3;
    float b = p0 - 2.5f * p1 + 2.0f * p2 - 0.5f * p3;
    float c = -0.5f * p0 + 0.5f * p2;
    float d = p1;
    return ((a * t + b) * t + c) * t + d;
}

static float sample_voc_linear(const SfxVoice *v) {
    uint32_t idx = (uint32_t)v->pos;
    if (idx >= v->len) return 0.0f;
    float frac = (float)(v->pos - (double)idx);
    float s0 = voc_norm(v->voc_data[idx]);
    float s1 = (idx + 1 < v->len) ? voc_norm(v->voc_data[idx + 1]) : s0;
    return s0 + (s1 - s0) * frac;
}

static float soft_limit(float x) {
    float ax = fabsf(x);
    if (ax <= 0.85f) return x;
    float excess = (ax - 0.85f) / 0.15f;
    float y = 0.85f + 0.15f * tanhf(excess);
    return (x >= 0.0f) ? y : -y;
}

static float vol_to_gain(int vol) {
    if (vol <= 0) return 0.0f;
    if (vol >= 100) return 1.0f;
    return powf((float)vol / 100.0f, 1.5f);
}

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
    if (g_cfg->mute || frames <= 0) return;

    float opl_l[AUDIO_BUF_FRAMES], opl_r[AUDIO_BUF_FRAMES];
    float ext_l[AUDIO_BUF_FRAMES], ext_r[AUDIO_BUF_FRAMES];

    int offset = 0;
    while (offset < frames) {
        int chunk = frames - offset;
        if (chunk > AUDIO_BUF_FRAMES) chunk = AUDIO_BUF_FRAMES;

        int remaster = g_cfg->remaster_audio ? 1 : 0;
        int stereo = (remaster && g_cfg->opl_stereo) ? 1 : 0;
        int ext_on = (remaster && g_ext_music_active && audio_ext_music_is_active()) ? 1 : 0;

        /* 1. OPL2 FM synthesis (always advances state; mutes music channels if external OST active) */
        opl2_generate_float(&g_opl, opl_l, opl_r, chunk, stereo, ext_on, g_opl_ch0_is_sfx);

        if (ext_on) {
            audio_ext_music_read(ext_l, ext_r, chunk);
            if (!audio_ext_music_is_active()) {
                g_ext_music_active = 0;
            }
        } else {
            memset(ext_l, 0, (size_t)chunk * sizeof(float));
            memset(ext_r, 0, (size_t)chunk * sizeof(float));
        }

        int spk_on = ((g_port61 & 0x03U) == 0x03U) && g_pit2_reload > 0;
        double spk_inc = spk_on ? (1193182.0 / (double)g_pit2_reload) / (double)AUDIO_RATE : 0.0;

        for (int i = 0; i < chunk; i++) {
            /* Smooth gain interpolation */
            g_cur_master += (g_target_master - g_cur_master) * 0.005f;
            g_cur_music  += (g_target_music  - g_cur_music)  * 0.005f;
            g_cur_sfx    += (g_target_sfx    - g_cur_sfx)    * 0.005f;

            float ml = opl_l[i];
            float mr = opl_r[i];

            /* OPL2 Stereo Chorus (only when playing native OPL2 in stereo remaster mode) */
            if (stereo && !ext_on) {
                g_chorus_l[g_chorus_idx] = ml;
                g_chorus_r[g_chorus_idx] = mr;
                g_chorus_phase += 0.45 / (double)AUDIO_RATE;
                if (g_chorus_phase >= 1.0) g_chorus_phase -= 1.0;

                float ang = (float)(2.0 * M_PI * g_chorus_phase);
                float dl = (7.5f + 1.8f * sinf(ang)) * 0.001f * (float)AUDIO_RATE;
                float dr = (9.2f + 1.8f * cosf(ang)) * 0.001f * (float)AUDIO_RATE;
                float wl = read_chorus_tap(g_chorus_l, g_chorus_idx, dl);
                float wr = read_chorus_tap(g_chorus_r, g_chorus_idx, dr);
                g_chorus_idx = (g_chorus_idx + 1) % CHORUS_BUF_LEN;

                ml = ml * 0.90f + wl * 0.16f;
                mr = mr * 0.90f + wr * 0.16f;
            }

            /* 2. Mix Polyphonic SFX Voices */
            float sfx_l = 0.0f;
            float sfx_r = 0.0f;

            for (int vi = 0; vi < SFX_MAX_VOICES; vi++) {
                SfxVoice *v = &g_voices[vi];
                if (!v->active) continue;

                if (v->is_ext && v->ext) {
                    uint32_t idx = (uint32_t)v->pos;
                    if (idx < v->len) {
                        float sl = v->ext->l[idx];
                        float sr = v->ext->r[idx];
                        if (stereo) {
                            sfx_l += sl * v->pan_l * 1.15f;
                            sfx_r += sr * v->pan_r * 1.15f;
                        } else {
                            float m = (sl + sr) * 0.5f;
                            sfx_l += m * 0.85f;
                            sfx_r += m * 0.85f;
                        }
                        v->pos += 1.0;
                    }
                    if ((uint32_t)v->pos >= v->len) {
                        v->active = 0;
                    }
                } else {
                    if (v->pos < (double)v->len) {
                        float s = remaster ? sample_voc_cubic(v) : sample_voc_linear(v);
                        if (remaster) {
                            s = biquad_step(&v->lpf, s);
                            /* 3 ms edge ramp at start and end to avoid 8-bit clicks */
                            double fade_len = v->step * 0.003 * (double)AUDIO_RATE;
                            if (fade_len < 4.0) fade_len = 4.0;
                            if (fade_len > (double)v->len * 0.25) fade_len = (double)v->len * 0.25;
                            double rem = (double)v->len - v->pos;
                            if (v->pos < fade_len) {
                                s *= (float)(v->pos / fade_len);
                            } else if (rem < fade_len) {
                                s *= (float)(rem / fade_len);
                            }
                        }
                        s *= 0.65f;
                        if (stereo) {
                            sfx_l += s * v->pan_l;
                            sfx_r += s * v->pan_r;
                        } else {
                            sfx_l += s * 0.7071f;
                            sfx_r += s * 0.7071f;
                        }
                        v->pos += v->step;
                    }
                    if (v->pos >= (double)v->len) {
                        v->active = 0;
                    }
                }
            }

            /* 3. PC Speaker */
            float spk = 0.0f;
            if (spk_on && spk_inc > 0.0 && spk_inc < 0.45) {
                g_spk_phase += spk_inc;
                if (g_spk_phase >= 1.0) g_spk_phase -= 1.0;
                spk = (g_spk_phase < 0.5) ? 0.075f : -0.075f;
            }

            /* 4. Retro Bus Warmth EQ + Light Room Reverb (only on OPL2 + VOC, not mastered external OST) */
            float retro_l = (ext_on ? 0.0f : ml * g_cur_music) + sfx_l * g_cur_sfx;
            float retro_r = (ext_on ? 0.0f : mr * g_cur_music) + sfx_r * g_cur_sfx;

            if (remaster) {
                retro_l = biquad_step(&g_dc_l, retro_l);
                retro_r = biquad_step(&g_dc_r, retro_r);
                retro_l = biquad_step(&g_lshelf_l, retro_l);
                retro_r = biquad_step(&g_lshelf_r, retro_r);
                retro_l = biquad_step(&g_hshelf_l, retro_l);
                retro_r = biquad_step(&g_hshelf_r, retro_r);

                if (stereo) {
                    float rev_l = 0.0f, rev_r = 0.0f;
                    reverb_process_sample(retro_l, retro_r, &rev_l, &rev_r);
                    retro_l += rev_l * 0.09f;
                    retro_r += rev_r * 0.09f;
                }
            }

            /* 5. Sum buses + Master Gain + Soft Limiter */
            float mix_l = (retro_l + (ext_on ? ext_l[i] * g_cur_music : 0.0f) + spk * g_cur_sfx) * g_cur_master;
            float mix_r = (retro_r + (ext_on ? ext_r[i] * g_cur_music : 0.0f) + spk * g_cur_sfx) * g_cur_master;

            if (remaster) {
                mix_l = soft_limit(mix_l);
                mix_r = soft_limit(mix_r);
            }

            int32_t il = (int32_t)(mix_l * 32767.0f);
            int32_t ir = (int32_t)(mix_r * 32767.0f);
            if (il > 32767) il = 32767; else if (il < -32768) il = -32768;
            if (ir > 32767) ir = 32767; else if (ir < -32768) ir = -32768;
            out[(offset + i) * 2 + 0] = (int16_t)il;
            out[(offset + i) * 2 + 1] = (int16_t)ir;
        }
        offset += chunk;
    }
}

void audio_apply_config(void) {
    lock_audio();
    if (g_cfg->mute) {
        g_target_master = 0.0f;
    } else {
        g_target_master = vol_to_gain(g_cfg->master_vol);
    }
    g_target_music = vol_to_gain(g_cfg->music_vol);
    g_target_sfx = vol_to_gain(g_cfg->sfx_vol);
    unlock_audio();
}

void audio_set_paused(int paused) {
    if (g_dev) {
        SDL_PauseAudioDevice(g_dev, paused ? 1 : 0);
    }
}

void audio_init(RemasterConfig *cfg, const char *data_dir, int headless) {
    if (!cfg) {
        config_set_defaults(&g_default_cfg);
        g_cfg = &g_default_cfg;
    } else {
        g_cfg = cfg;
    }

    g_headless = headless;
    g_ext_music_active = 0;
    g_opl_ch0_is_sfx = 0;
    g_mus_call_bx = -1;
    g_mus_call_al = 0;
    g_mus_in_overlay = 0;
    g_cur_track_id = -1;
    g_cur_track_overlay = 0;
    g_cur_track_jingle = 0;
    g_voc_plays = 0;
    g_voice_age_seq = 0;
    memset(g_voices, 0, sizeof(g_voices));

    opl2_init(&g_opl, AUDIO_RATE);
    dsp_init();
    audio_ext_init(data_dir, AUDIO_RATE);

    g_target_master = g_cfg->mute ? 0.0f : vol_to_gain(g_cfg->master_vol);
    g_target_music = vol_to_gain(g_cfg->music_vol);
    g_target_sfx = vol_to_gain(g_cfg->sfx_vol);
    g_cur_master = g_target_master;
    g_cur_music = g_target_music;
    g_cur_sfx = g_target_sfx;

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
    want.samples = AUDIO_BUF_FRAMES;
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
    audio_ext_shutdown();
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

static int any_voice_active_locked(void) {
    for (int i = 0; i < SFX_MAX_VOICES; i++) {
        if (g_voices[i].active) return 1;
    }
    return 0;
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
            c->ax = 0;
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
                uint32_t pcm_len = (blen > 2) ? (blen - 2) : 0;
                if (pcm_len > VOC_MAX_SAMPLES) pcm_len = VOC_MAX_SAMPLES;
                double rate = 1000000.0 / (double)(256 - sr);

                /* Check for external HD WAV replacement and SFX rumble on main thread before locking audio */
                const char *xed_name = dos_get_current_ems_xed_name();
                const ExtSfxSample *ext = NULL;
                if (g_cfg->remaster_audio && xed_name) {
                    ext = audio_ext_sfx_get(xed_name);
                }

                static const float sfx_pans[SFX_MAX_VOICES] = {
                    0.00f, -0.08f, 0.08f, -0.12f, 0.12f, -0.05f, 0.05f, 0.00f
                };

                lock_audio();
                int slot = 0;
                if (g_cfg->remaster_audio) {
                    slot = -1;
                    for (int i = 0; i < SFX_MAX_VOICES; i++) {
                        if (!g_voices[i].active) { slot = i; break; }
                    }
                    if (slot < 0) {
                        slot = 0;
                        uint64_t oldest = g_voices[0].age;
                        for (int i = 1; i < SFX_MAX_VOICES; i++) {
                            if (g_voices[i].age < oldest) {
                                oldest = g_voices[i].age;
                                slot = i;
                            }
                        }
                    }
                } else {
                    for (int i = 0; i < SFX_MAX_VOICES; i++) g_voices[i].active = 0;
                }

                SfxVoice *v = &g_voices[slot];
                if (ext && ext->len > 0) {
                    v->is_ext = 1;
                    v->ext = ext;
                    v->len = ext->len;
                    v->pos = 0.0;
                    v->step = 1.0;
                    v->active = 1;
                } else if (pcm_len > 0) {
                    for (uint32_t i = 0; i < pcm_len; i++) {
                        v->voc_data[i] = mem_r8(c, base + 6 + i);
                    }
                    v->is_ext = 0;
                    v->ext = NULL;
                    v->len = pcm_len;
                    v->pos = 0.0;
                    v->step = rate / (double)AUDIO_RATE;
                    v->active = 1;
                } else {
                    v->active = 0;
                }

                if (v->active) {
                    float angle = (sfx_pans[slot] + 1.0f) * (float)(M_PI * 0.25);
                    v->pan_l = cosf(angle);
                    v->pan_r = sinf(angle);
                    v->lpf = g_voc_lpf_template;
                    biquad_reset(&v->lpf);
                    v->age = ++g_voice_age_seq;
                    g_voc_plays++;
                }
                int active_now = any_voice_active_locked();
                int played_now = v->active;
                unlock_audio();

                if (played_now && xed_name) {
                    input_rumble_sfx(xed_name);
                }

                if (g_ct_status_seg) {
                    mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), active_now ? 1 : 0);
                }
            }
            c->ax = 0;
            break;
        }
        case 8: /* Stop voice */
            if (!g_cfg->remaster_audio) {
                lock_audio();
                for (int i = 0; i < SFX_MAX_VOICES; i++) g_voices[i].active = 0;
                unlock_audio();
            }
            if (g_ct_status_seg) {
                mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), 0);
            }
            c->ax = 0;
            break;
        case 9: /* Deinitialize */
            lock_audio();
            for (int i = 0; i < SFX_MAX_VOICES; i++) g_voices[i].active = 0;
            unlock_audio();
            if (g_ct_status_seg) {
                mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), 0);
            }
            c->ax = 0;
            break;
        default:
            c->ax = 0;
            break;
    }
}

void audio_tick_sync(CpuState *c) {
    if (g_cfg->remaster_audio && g_ext_music_active) {
        audio_ext_music_refill();
        if (!audio_ext_music_is_active()) {
            g_ext_music_active = 0;
        }
    }

    int active_now = 0;
    if (g_headless) {
        double tick_frames = (double)AUDIO_RATE / 70.0;
        for (int i = 0; i < SFX_MAX_VOICES; i++) {
            SfxVoice *v = &g_voices[i];
            if (!v->active) continue;
            v->pos += v->step * tick_frames;
            if (v->pos >= (double)v->len) {
                v->active = 0;
            } else {
                active_now = 1;
            }
        }
    } else {
        lock_audio();
        active_now = any_voice_active_locked();
        unlock_audio();
    }

    if (g_ct_status_seg) {
        mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), active_now ? 1 : 0);
    }
}

void audio_mus_int88_pre(CpuState *c) {
    g_mus_call_bx = (int)c->bx;
    g_mus_call_al = (int)c->al;

    if (c->bx == 1) {
        int track_id = (int)(c->al & 0x7FU);
        int is_overlay = (c->al & 0x80U) != 0;
        if (track_id == 0x0D) {
            g_cur_track_id = -1;
            g_cur_track_overlay = 0;
            g_cur_track_jingle = 0;
            g_mus_in_overlay = 0;
            if (g_cfg->remaster_audio) {
                audio_ext_music_stop();
                g_ext_music_active = 0;
            }
        } else {
            int is_jingle = (track_id >= 2 && track_id <= 8) || is_overlay;
            g_cur_track_id = track_id;
            g_cur_track_overlay = is_overlay ? 1 : 0;
            g_cur_track_jingle = is_jingle ? 1 : 0;
            g_mus_in_overlay = is_overlay ? 1 : 0;
            if (g_cfg->remaster_audio) {
                if (audio_ext_music_play(track_id, is_overlay, is_jingle)) {
                    g_ext_music_active = 1;
                } else {
                    audio_ext_music_stop();
                    g_ext_music_active = 0;
                    g_mus_in_overlay = 0;
                }
            }
        }
    } else if (c->bx == 4) {
        g_cur_track_id = -1;
        g_cur_track_overlay = 0;
        g_cur_track_jingle = 0;
        g_mus_in_overlay = 0;
        if (g_cfg->remaster_audio) {
            audio_ext_music_stop();
            g_ext_music_active = 0;
        }
    }
}

void audio_save_state(AudioSaveState *out) {
    if (!out) return;
    lock_audio();
    out->opl = g_opl;
    out->opl_index = g_opl_index;
    out->port61 = g_port61;
    out->pit2_reload = g_pit2_reload;
    out->pit2_latch = g_pit2_latch;
    out->pit2_flip = g_pit2_flip;
    out->spk_phase = g_spk_phase;
    out->ct_status_seg = g_ct_status_seg;
    out->ct_status_off = g_ct_status_off;
    out->opl_ch0_is_sfx = g_opl_ch0_is_sfx;
    out->mus_in_overlay = g_mus_in_overlay;
    out->cur_track_id = g_cur_track_id;
    out->cur_track_overlay = g_cur_track_overlay;
    out->cur_track_jingle = g_cur_track_jingle;
    unlock_audio();
}

void audio_load_state(CpuState *c, const AudioSaveState *in) {
    if (!in) return;

    audio_ext_music_stop();
    g_ext_music_active = 0;
    if (g_cfg->remaster_audio && in->cur_track_id >= 0) {
        if (audio_ext_music_play(in->cur_track_id, in->cur_track_overlay, in->cur_track_jingle)) {
            g_ext_music_active = 1;
        }
    }

    lock_audio();
    g_opl = in->opl;
    g_opl.sample_rate = AUDIO_RATE;
    g_opl_index = in->opl_index;
    g_port61 = in->port61;
    g_pit2_reload = in->pit2_reload;
    g_pit2_latch = in->pit2_latch;
    g_pit2_flip = in->pit2_flip;
    g_spk_phase = in->spk_phase;
    g_ct_status_seg = in->ct_status_seg;
    g_ct_status_off = in->ct_status_off;
    g_opl_ch0_is_sfx = in->opl_ch0_is_sfx;
    g_mus_in_overlay = in->mus_in_overlay;
    g_cur_track_id = in->cur_track_id;
    g_cur_track_overlay = in->cur_track_overlay;
    g_cur_track_jingle = in->cur_track_jingle;
    for (int i = 0; i < SFX_MAX_VOICES; i++) {
        g_voices[i].active = 0;
    }
    dsp_init();
    unlock_audio();

    if (c && c->mem && g_ct_status_seg) {
        mem_w16(c, SEG_OFF(g_ct_status_seg, g_ct_status_off), 0);
    }
}

void audio_mus_int88_post(CpuState *c) {
    if (g_mus_call_bx == 3) {
        uint8_t ch0_slot = mem_r8(c, SEG_OFF(MUS_SEG, 0x3558U));
        g_opl_ch0_is_sfx = (ch0_slot == 0xFFU) ? 1 : 0;

        if (g_cfg->remaster_audio && g_mus_in_overlay) {
            uint8_t ovl_flag = mem_r8(c, SEG_OFF(MUS_SEG, 0x00FBU));
            if (ovl_flag == 0) {
                g_mus_in_overlay = 0;
                if (audio_ext_music_end_overlay()) {
                    g_ext_music_active = 1;
                } else {
                    g_ext_music_active = 0;
                }
            }
        }
    }
}

const char *audio_mode_name(const RemasterConfig *cfg) {
    if (!cfg || !cfg->remaster_audio) return "Classic AdLib";
    return cfg->opl_stereo ? "Remaster Stereo" : "Remaster Mono";
}

uint64_t audio_get_opl_writes(void) {
    return g_opl.reg_writes;
}

uint64_t audio_get_voc_plays(void) {
    return g_voc_plays;
}

/* --- Automated Audio Self-Test (--test-audio) --- */

static void write_test_wav_s16(const char *path, int rate, int channels, int frames, double freq_hz) {
    FILE *fp = fopen(path, "wb");
    if (!fp) return;
    uint32_t data_bytes = (uint32_t)(frames * channels * 2);
    uint32_t riff_size = 36U + data_bytes;
    uint16_t block_align = (uint16_t)(channels * 2);
    uint32_t byte_rate = (uint32_t)rate * block_align;

    uint8_t hdr[44] = {
        'R','I','F','F',
        (uint8_t)(riff_size), (uint8_t)(riff_size >> 8),
        (uint8_t)(riff_size >> 16), (uint8_t)(riff_size >> 24),
        'W','A','V','E',
        'f','m','t',' ',
        16, 0, 0, 0,
        1, 0,
        (uint8_t)channels, 0,
        (uint8_t)(rate), (uint8_t)(rate >> 8), (uint8_t)(rate >> 16), (uint8_t)(rate >> 24),
        (uint8_t)(byte_rate), (uint8_t)(byte_rate >> 8),
        (uint8_t)(byte_rate >> 16), (uint8_t)(byte_rate >> 24),
        (uint8_t)block_align, 0,
        16, 0,
        'd','a','t','a',
        (uint8_t)(data_bytes), (uint8_t)(data_bytes >> 8),
        (uint8_t)(data_bytes >> 16), (uint8_t)(data_bytes >> 24)
    };
    fwrite(hdr, 1, 44, fp);

    for (int i = 0; i < frames; i++) {
        double t = (double)i / (double)rate;
        int16_t sl = (int16_t)(sin(2.0 * M_PI * freq_hz * t) * 16000.0);
        int16_t sr = (channels == 2) ? (int16_t)(cos(2.0 * M_PI * freq_hz * t) * 16000.0) : sl;
        uint8_t b[4] = {
            (uint8_t)(sl & 0xFF), (uint8_t)((sl >> 8) & 0xFF),
            (uint8_t)(sr & 0xFF), (uint8_t)((sr >> 8) & 0xFF)
        };
        fwrite(b, 1, (size_t)(channels * 2), fp);
    }
    fclose(fp);
}

int audio_selftest(void) {
    /* 1. YM3812 Melodic FM + Envelope Release */
    Opl2Chip chip;
    opl2_init(&chip, AUDIO_RATE);
    opl2_write_reg(&chip, 0x01, 0x20); /* waveform select enable */
    opl2_write_reg(&chip, 0x20, 0x21); /* mod: sustain, mult=1 */
    opl2_write_reg(&chip, 0x40, 0x10); /* mod: TL=16 */
    opl2_write_reg(&chip, 0x60, 0xF4); /* mod: AR=15, DR=4 */
    opl2_write_reg(&chip, 0x80, 0x35); /* mod: SL=3, RR=5 */
    opl2_write_reg(&chip, 0x23, 0x21); /* car: sustain, mult=1 */
    opl2_write_reg(&chip, 0x43, 0x00); /* car: TL=0 */
    opl2_write_reg(&chip, 0x63, 0xF3); /* car: AR=15, DR=3 */
    opl2_write_reg(&chip, 0x83, 0x26); /* car: SL=2, RR=6 */
    opl2_write_reg(&chip, 0xC0, 0x06); /* FB=3, FM */
    opl2_write_reg(&chip, 0xA0, 0x98); /* F-num low */
    opl2_write_reg(&chip, 0xB0, 0x31); /* Key-on, block=4 */

    float bl[512], br[512];
    double sum_sq = 0.0;
    int stereo_diff = 0;

    /* Also test channel 1 for non-zero pan difference */
    opl2_write_reg(&chip, 0x21, 0x21);
    opl2_write_reg(&chip, 0x41, 0x10);
    opl2_write_reg(&chip, 0x61, 0xF4);
    opl2_write_reg(&chip, 0x81, 0x35);
    opl2_write_reg(&chip, 0x24, 0x21);
    opl2_write_reg(&chip, 0x44, 0x00);
    opl2_write_reg(&chip, 0x64, 0xF3);
    opl2_write_reg(&chip, 0x84, 0x26);
    opl2_write_reg(&chip, 0xA1, 0xB0);
    opl2_write_reg(&chip, 0xB1, 0x31);

    for (int k = 0; k < 4; k++) {
        opl2_generate_float(&chip, bl, br, 512, 1, 0, 0);
        for (int i = 0; i < 512; i++) {
            if (!isfinite(bl[i]) || !isfinite(br[i])) {
                fprintf(stderr, "AUDIO_SELFTEST_FAIL: NaN/Inf in OPL2 stereo\n");
                return 1;
            }
            sum_sq += (double)bl[i] * bl[i] + (double)br[i] * br[i];
            if (fabsf(bl[i] - br[i]) > 1e-4f) stereo_diff = 1;
        }
    }
    if (sum_sq < 1e-3 || !stereo_diff) {
        fprintf(stderr, "AUDIO_SELFTEST_FAIL: OPL2 melodic stereo failed (sum_sq=%f diff=%d)\n",
                sum_sq, stereo_diff);
        return 1;
    }

    /* Key-off and verify release decays to silence */
    opl2_write_reg(&chip, 0xB0, 0x11);
    opl2_write_reg(&chip, 0xB1, 0x11);
    for (int k = 0; k < 200; k++) {
        opl2_generate_float(&chip, bl, br, 512, 0, 0, 0);
    }
    for (int i = 0; i < 512; i++) {
        if (fabsf(bl[i]) > 1e-4f || fabsf(bl[i] - br[i]) > 1e-6f) {
            fprintf(stderr, "AUDIO_SELFTEST_FAIL: OPL2 release/mono mismatch\n");
            return 1;
        }
    }

    /* 2. YM3812 Rhythm Percussion + 23-bit LFSR */
    opl2_init(&chip, AUDIO_RATE);
    for (int s = 0x10; s <= 0x15; s++) {
        opl2_write_reg(&chip, (uint8_t)(0x20 + s), 0x01);
        opl2_write_reg(&chip, (uint8_t)(0x40 + s), 0x00);
        opl2_write_reg(&chip, (uint8_t)(0x60 + s), 0xF5);
        opl2_write_reg(&chip, (uint8_t)(0x80 + s), 0x26);
    }
    opl2_write_reg(&chip, 0xA6, 0x80); opl2_write_reg(&chip, 0xB6, 0x09);
    opl2_write_reg(&chip, 0xA7, 0x80); opl2_write_reg(&chip, 0xB7, 0x01);
    opl2_write_reg(&chip, 0xA8, 0x80); opl2_write_reg(&chip, 0xB8, 0x02);
    opl2_write_reg(&chip, 0xBD, 0x3F); /* Rhythm ON + BD/SD/TOM/TC/HH */

    uint32_t lfsr_before = chip.noise_lfsr;
    double rhy_sq = 0.0;
    opl2_generate_float(&chip, bl, br, 512, 1, 0, 0);
    for (int i = 0; i < 512; i++) {
        rhy_sq += (double)bl[i] * bl[i] + (double)br[i] * br[i];
    }
    if (chip.noise_lfsr == lfsr_before || rhy_sq < 1e-4) {
        fprintf(stderr, "AUDIO_SELFTEST_FAIL: OPL2 rhythm/LFSR failed (rhy_sq=%f)\n", rhy_sq);
        return 1;
    }

    /* 3. 8-Voice Polyphonic VOC Mixer + Cubic/LPF + Soft Limiter + External WAV */
    const char *tmp_root = "_selftest_audio_tmp";
    const char *tmp_rem  = "_selftest_audio_tmp/remaster";
    const char *tmp_mus  = "_selftest_audio_tmp/remaster/music";
    const char *tmp_sfx  = "_selftest_audio_tmp/remaster/sfx";
    MKDIR_FN(tmp_root);
    MKDIR_FN(tmp_rem);
    MKDIR_FN(tmp_mus);
    MKDIR_FN(tmp_sfx);

    char mus_path[256], sfx_path[256];
    snprintf(mus_path, sizeof(mus_path), "%s/track_99.wav", tmp_mus);
    snprintf(sfx_path, sizeof(sfx_path), "%s/selftest_sfx.wav", tmp_sfx);
    write_test_wav_s16(mus_path, 48000, 2, 4800, 440.0); /* 100 ms stereo 48kHz */
    write_test_wav_s16(sfx_path, 22050, 1, 2205, 880.0); /* 100 ms mono 22.05kHz */

    RemasterConfig cfg;
    config_set_defaults(&cfg);
    cfg.remaster_audio = 1;
    cfg.opl_stereo = 1;
    cfg.mute = 0;
    audio_init(&cfg, tmp_root, 1);

    /* Load 8 overlapping synthetic 11.1 kHz VOC voices */
    for (int v = 0; v < SFX_MAX_VOICES; v++) {
        SfxVoice *sv = &g_voices[v];
        sv->is_ext = 0;
        sv->ext = NULL;
        sv->len = 2000;
        sv->pos = 0.0;
        sv->step = 11111.1 / (double)AUDIO_RATE;
        for (uint32_t i = 0; i < sv->len; i++) {
            double s = sin(2.0 * M_PI * (300.0 + v * 70.0) * (double)i / 11111.1);
            sv->voc_data[i] = (uint8_t)(128.0 + s * 110.0);
        }
        sv->pan_l = 0.7071f;
        sv->pan_r = 0.7071f;
        sv->lpf = g_voc_lpf_template;
        biquad_reset(&sv->lpf);
        sv->age = ++g_voice_age_seq;
        sv->active = 1;
    }

    int16_t pcm_out[512 * 2];
    audio_callback(NULL, (Uint8 *)pcm_out, sizeof(pcm_out));
    int active_after = 0;
    int32_t peak = 0;
    for (int v = 0; v < SFX_MAX_VOICES; v++) {
        if (g_voices[v].active) active_after++;
    }
    for (int i = 0; i < 512 * 2; i++) {
        int32_t a = abs((int)pcm_out[i]);
        if (a > peak) peak = a;
    }
    if (active_after != SFX_MAX_VOICES || peak < 1000) {
        fprintf(stderr, "AUDIO_SELFTEST_FAIL: 8-voice polyphony failed (active=%d peak=%d)\n",
                active_after, peak);
        audio_shutdown();
        remove(mus_path); remove(sfx_path);
        RMDIR_FN(tmp_mus); RMDIR_FN(tmp_sfx); RMDIR_FN(tmp_rem); RMDIR_FN(tmp_root);
        return 1;
    }

    /* External WAV music streaming & looping test (> 100 ms -> wraps cleanly) */
    if (!audio_ext_music_play(99, 0, 0)) {
        fprintf(stderr, "AUDIO_SELFTEST_FAIL: failed to open external music WAV\n");
        audio_shutdown();
        remove(mus_path); remove(sfx_path);
        RMDIR_FN(tmp_mus); RMDIR_FN(tmp_sfx); RMDIR_FN(tmp_rem); RMDIR_FN(tmp_root);
        return 1;
    }
    g_ext_music_active = 1;
    double ext_sq = 0.0;
    for (int b = 0; b < 15; b++) {
        audio_ext_music_refill();
        audio_callback(NULL, (Uint8 *)pcm_out, sizeof(pcm_out));
        for (int i = 0; i < 512 * 2; i++) {
            double s = (double)pcm_out[i] / 32768.0;
            ext_sq += s * s;
        }
    }
    const ExtSfxSample *ext_sfx = audio_ext_sfx_get("selftest_sfx");
    if (!ext_sfx || ext_sfx->len < 4000 || ext_sq < 0.1 || !audio_ext_music_is_active()) {
        fprintf(stderr, "AUDIO_SELFTEST_FAIL: external WAV test failed (ext_sfx=%p len=%u ext_sq=%f active=%d)\n",
                (const void *)ext_sfx, ext_sfx ? ext_sfx->len : 0U, ext_sq, audio_ext_music_is_active());
        audio_shutdown();
        remove(mus_path); remove(sfx_path);
        RMDIR_FN(tmp_mus); RMDIR_FN(tmp_sfx); RMDIR_FN(tmp_rem); RMDIR_FN(tmp_root);
        return 1;
    }

    audio_shutdown();
    remove(mus_path);
    remove(sfx_path);
    RMDIR_FN(tmp_mus);
    RMDIR_FN(tmp_sfx);
    RMDIR_FN(tmp_rem);
    RMDIR_FN(tmp_root);

    printf("AUDIO_SELFTEST_OK\n");
    return 0;
}
