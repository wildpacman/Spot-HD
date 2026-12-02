#include "video.h"
#include "input.h"
#include "audio.h"
#include "../recomp/recomp.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FB_W 320
#define FB_H 200
#define FRAME_NS (1000000000.0 / 70.0)

static SDL_Window   *g_win = NULL;
static SDL_Renderer *g_ren = NULL;
static SDL_Texture  *g_tex = NULL;

static uint32_t g_argb[FB_W * FB_H];
static uint8_t  g_pal[256][3];
static uint8_t  g_dac_w_idx = 0, g_dac_w_comp = 0;
static uint8_t  g_dac_r_idx = 0, g_dac_r_comp = 0;
static uint8_t  g_crtc_idx = 0;
static uint8_t  g_crtc_regs[32];
static uint8_t  g_attr_flip = 0;
static uint8_t  g_attr_idx = 0;
static uint8_t  g_overscan = 0;
static uint8_t  g_mode = 0x03;

static uint64_t g_perf_freq = 1;
static uint64_t g_last_frame_tick = 0;
static uint64_t g_frame_count = 0;
static uint32_t g_vblank_polls = 0;
static uint8_t  g_in_vblank = 0;

static int g_fullscreen = 0;
static int g_smoke_frames = 0;
static const char *g_dump_prefix = NULL;

static void write_bmp_320x200(const char *path, const uint32_t *argb) {
    FILE *fp = fopen(path, "wb");
    if (!fp) return;
    uint32_t img_size = FB_W * FB_H * 3;
    uint32_t file_size = 54 + img_size;
    uint8_t hdr[54] = {0};
    hdr[0] = 'B'; hdr[1] = 'M';
    hdr[2] = (uint8_t)(file_size); hdr[3] = (uint8_t)(file_size >> 8);
    hdr[4] = (uint8_t)(file_size >> 16); hdr[5] = (uint8_t)(file_size >> 24);
    hdr[10] = 54;
    hdr[14] = 40;
    hdr[18] = (uint8_t)(FB_W); hdr[19] = (uint8_t)(FB_W >> 8);
    hdr[22] = (uint8_t)(FB_H); hdr[23] = (uint8_t)(FB_H >> 8);
    hdr[26] = 1;
    hdr[28] = 24;
    fwrite(hdr, 1, 54, fp);
    uint8_t row[FB_W * 3];
    for (int y = FB_H - 1; y >= 0; y--) {
        for (int x = 0; x < FB_W; x++) {
            uint32_t p = argb[y * FB_W + x];
            row[x * 3 + 0] = (uint8_t)(p);
            row[x * 3 + 1] = (uint8_t)(p >> 8);
            row[x * 3 + 2] = (uint8_t)(p >> 16);
        }
        fwrite(row, 1, sizeof(row), fp);
    }
    fclose(fp);
}

static void render_frame(CpuState *c) {
    uint16_t start_off = ((uint16_t)g_crtc_regs[0x0C] << 8) | g_crtc_regs[0x0D];
    const uint8_t *vram = &c->mem[0xA0000U];
    if (g_mode == 0x13) {
        for (int i = 0; i < FB_W * FB_H; i++) {
            uint8_t idx = vram[(start_off + i) & 0xFFFFU];
            uint8_t r = g_pal[idx][0];
            uint8_t g = g_pal[idx][1];
            uint8_t b = g_pal[idx][2];
            g_argb[i] = 0xFF000000U | ((uint32_t)r << 16) | ((uint32_t)g << 8) | b;
        }
    } else {
        memset(g_argb, 0, sizeof(g_argb));
    }

    if (g_ren && g_tex) {
        SDL_UpdateTexture(g_tex, NULL, g_argb, FB_W * (int)sizeof(uint32_t));
        SDL_SetRenderDrawColor(g_ren, 0, 0, 0, 255);
        SDL_RenderClear(g_ren);
        SDL_RenderCopy(g_ren, g_tex, NULL, NULL);
        SDL_RenderPresent(g_ren);
    }

    if (g_dump_prefix) {
        /* Capture key frames during smoke test */
        if (g_frame_count == 20 || g_frame_count == 180 || g_frame_count == 360 ||
            g_frame_count == 500 || g_frame_count == 1100 || g_frame_count == 2500 ||
            g_frame_count == 2800 || g_frame_count == 3100 ||
            g_frame_count == (uint64_t)g_smoke_frames - 1) {
            char path[1024];
            snprintf(path, sizeof(path), "%s_%04llu.bmp", g_dump_prefix, (unsigned long long)g_frame_count);
            write_bmp_320x200(path, g_argb);
        }
    }
}

static void inject_smoke_inputs(CpuState *c, uint64_t f) {
    /* Scripted input sequence: Logo -> Menu -> Hero Wanted -> Shell Shock -> Level 1 gameplay */
    if (f == 40)   input_inject_scancode(c, 0x1C, 1); /* Enter */
    if (f == 44)   input_inject_scancode(c, 0x1C, 0);
    if (f == 120)  input_inject_scancode(c, 0x39, 1); /* Space */
    if (f == 124)  input_inject_scancode(c, 0x39, 0);
    if (f == 200)  input_inject_scancode(c, 0x1C, 1); /* Enter */
    if (f == 204)  input_inject_scancode(c, 0x1C, 0);
    if (f == 280)  input_inject_scancode(c, 0x39, 1); /* Space */
    if (f == 284)  input_inject_scancode(c, 0x39, 0);
    if (f == 350)  input_inject_scancode(c, 0x1C, 1); /* Enter -> Start Game */
    if (f == 354)  input_inject_scancode(c, 0x1C, 0);
    if (f == 750)  input_inject_scancode(c, 0x39, 1); /* Space -> skip Hero Wanted */
    if (f == 755)  input_inject_scancode(c, 0x39, 0);
    if (f == 1500) input_inject_scancode(c, 0x39, 1); /* Space -> skip Shell Shock sign */
    if (f == 1505) input_inject_scancode(c, 0x39, 0);
    if (f == 1550) input_inject_scancode(c, 0x1C, 1); /* Enter */
    if (f == 1555) input_inject_scancode(c, 0x1C, 0);
    /* Active Level 1 beach gameplay (~frame 2430+): walk right, jump into Cool Points, shoot, jump onto platforms */
    if (f == 2450) input_inject_scancode(c, 0x4D, 1); /* Right arrow down */
    if (f == 2510) input_inject_scancode(c, 0x39, 1); /* Space (Jump) down */
    if (f == 2535) input_inject_scancode(c, 0x39, 0);
    if (f == 2600) input_inject_scancode(c, 0x1D, 1); /* Left Ctrl (Fire) down */
    if (f == 2610) input_inject_scancode(c, 0x1D, 0);
    if (f == 2660) input_inject_scancode(c, 0x39, 1); /* Space jump */
    if (f == 2690) input_inject_scancode(c, 0x39, 0);
    if (f == 2760) input_inject_scancode(c, 0x38, 1); /* Alt jump/shoot */
    if (f == 2780) input_inject_scancode(c, 0x38, 0);
    if (f == 2860) input_inject_scancode(c, 0x39, 1); /* Space jump */
    if (f == 2890) input_inject_scancode(c, 0x39, 0);
    if (f == 2960) input_inject_scancode(c, 0x4D, 0); /* Right arrow up */
    if (f == 3000) input_inject_scancode(c, 0x4B, 1); /* Left arrow down */
    if (f == 3060) input_inject_scancode(c, 0x39, 1); /* Space jump while moving left */
    if (f == 3085) input_inject_scancode(c, 0x39, 0);
    if (f == 3150) input_inject_scancode(c, 0x1D, 1); /* Ctrl fire */
    if (f == 3160) input_inject_scancode(c, 0x1D, 0);
    if (f == 3220) input_inject_scancode(c, 0x4B, 0);
    if (f == 3250) input_inject_scancode(c, 0x4D, 1); /* Right arrow down */
    if (f == 3300) input_inject_scancode(c, 0x39, 1); /* Space jump */
    if (f == 3330) input_inject_scancode(c, 0x39, 0);
    if (f == 3380) input_inject_scancode(c, 0x4D, 0);
}

static void toggle_fullscreen(void) {
    if (!g_win) return;
    g_fullscreen = !g_fullscreen;
    SDL_SetWindowFullscreen(g_win, g_fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);
}

static void step_frame(CpuState *c, int wait_vsync) {
    if (g_smoke_frames > 0) {
        g_frame_count++;
        inject_smoke_inputs(c, g_frame_count);
        audio_tick_sync(c);
        if (mem_r8(c, SEG_OFF(ZX_SEG, 0x0144)) != 0) {
            zx_invoke_irq0(c);
        }
        render_frame(c);
        if (g_frame_count >= (uint64_t)g_smoke_frames) {
            c->running = 0;
        }
        return;
    }

    static int g_idle_pumps = 0;
    uint64_t now = SDL_GetPerformanceCounter();
    double elapsed_ns = ((double)(now - g_last_frame_tick) * 1000000000.0) / (double)g_perf_freq;
    if (wait_vsync && elapsed_ns < FRAME_NS) {
        double rem_ms = (FRAME_NS - elapsed_ns) / 1000000.0;
        if (rem_ms > 1.5) {
            SDL_Delay((Uint32)(rem_ms - 1.0));
        }
        while (1) {
            now = SDL_GetPerformanceCounter();
            elapsed_ns = ((double)(now - g_last_frame_tick) * 1000000000.0) / (double)g_perf_freq;
            if (elapsed_ns >= FRAME_NS) break;
        }
    } else if (!wait_vsync && elapsed_ns < FRAME_NS) {
        if (++g_idle_pumps >= 64) {
            SDL_Delay(1);
            g_idle_pumps = 0;
        }
        return;
    }

    g_idle_pumps = 0;
    g_last_frame_tick = now;
    g_frame_count++;

    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        if (ev.type == SDL_QUIT) {
            c->running = 0;
            return;
        }
        if (ev.type == SDL_KEYDOWN && ev.key.keysym.sym == SDLK_RETURN &&
            (ev.key.keysym.mod & KMOD_ALT)) {
            toggle_fullscreen();
            continue;
        }
        input_handle_sdl_event(c, &ev);
    }
    input_poll_controller(c);
    audio_tick_sync(c);

    if (mem_r8(c, SEG_OFF(ZX_SEG, 0x0144)) != 0) {
        zx_invoke_irq0(c);
    }
    render_frame(c);
}

void video_init(int scale, int fullscreen, int smoke_frames, const char *dump_prefix) {
    g_fullscreen = fullscreen;
    g_smoke_frames = smoke_frames;
    g_dump_prefix = dump_prefix;
    g_perf_freq = SDL_GetPerformanceFrequency();
    g_last_frame_tick = SDL_GetPerformanceCounter();
    memset(g_pal, 0, sizeof(g_pal));
    memset(g_crtc_regs, 0, sizeof(g_crtc_regs));

    if (smoke_frames > 0) {
        return; /* Pure headless offscreen mode */
    }

    if (SDL_InitSubSystem(SDL_INIT_VIDEO) < 0) {
        fprintf(stderr, "SDL video init failed: %s\n", SDL_GetError());
        return;
    }

    int w = 320 * scale;
    int h = 240 * scale; /* 4:3 aspect ratio */
    uint32_t flags = SDL_WINDOW_RESIZABLE | (fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);
    g_win = SDL_CreateWindow("Cool Spot", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, w, h, flags);
    if (!g_win) {
        fprintf(stderr, "SDL_CreateWindow failed: %s\n", SDL_GetError());
        return;
    }
    g_ren = SDL_CreateRenderer(g_win, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    if (!g_ren) {
        g_ren = SDL_CreateRenderer(g_win, -1, SDL_RENDERER_SOFTWARE);
    }
    if (g_ren) {
        SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY, "nearest");
        SDL_RenderSetLogicalSize(g_ren, 320, 240);
        g_tex = SDL_CreateTexture(g_ren, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, FB_W, FB_H);
    }
}

void video_shutdown(void) {
    if (g_tex) { SDL_DestroyTexture(g_tex); g_tex = NULL; }
    if (g_ren) { SDL_DestroyRenderer(g_ren); g_ren = NULL; }
    if (g_win) { SDL_DestroyWindow(g_win); g_win = NULL; }
}

void video_set_mode(uint8_t mode) {
    g_mode = mode & 0x7FU;
}

void video_set_overscan(uint8_t color_idx) {
    g_overscan = color_idx;
}

void video_dac_read_index(uint8_t idx) {
    g_dac_r_idx = idx;
    g_dac_r_comp = 0;
}

void video_dac_write_index(uint8_t idx) {
    g_dac_w_idx = idx;
    g_dac_w_comp = 0;
}

void video_dac_write_data(uint8_t val) {
    uint8_t c6 = val & 0x3FU;
    uint8_t c8 = (uint8_t)((c6 << 2) | (c6 >> 4));
    g_pal[g_dac_w_idx][g_dac_w_comp++] = c8;
    if (g_dac_w_comp >= 3) {
        g_dac_w_comp = 0;
        g_dac_w_idx++;
    }
}

uint8_t video_dac_read(void) {
    uint8_t c6 = g_pal[g_dac_r_idx][g_dac_r_comp++] >> 2;
    if (g_dac_r_comp >= 3) {
        g_dac_r_comp = 0;
        g_dac_r_idx++;
    }
    return c6;
}

void video_crtc_index(uint8_t idx) {
    g_crtc_idx = idx & 0x1FU;
}

void video_crtc_data(uint8_t val) {
    g_crtc_regs[g_crtc_idx] = val;
}

uint8_t video_crtc_read(void) {
    return g_crtc_regs[g_crtc_idx];
}

void video_attr_out(uint8_t val) {
    if (g_attr_flip == 0) {
        g_attr_idx = val & 0x1FU;
        g_attr_flip = 1;
    } else {
        if (g_attr_idx == 0x11) g_overscan = val;
        g_attr_flip = 0;
    }
}

uint8_t video_vblank_status(CpuState *c) {
    g_attr_flip = 0;
    /* Game polls 0x3DA twice in a row: first wait for bit 3 == 0, then bit 3 == 1 */
    g_vblank_polls++;
    if (!g_in_vblank) {
        if (g_vblank_polls >= 2) {
            g_in_vblank = 1;
            g_vblank_polls = 0;
            step_frame(c, 1);
            return 0x09;
        }
        return 0x00;
    } else {
        if (g_vblank_polls >= 2) {
            g_in_vblank = 0;
            g_vblank_polls = 0;
            return 0x00;
        }
        return 0x09;
    }
}

void video_pump(CpuState *c) {
    step_frame(c, 0);
}

uint64_t video_get_frame_count(void) {
    return g_frame_count;
}
