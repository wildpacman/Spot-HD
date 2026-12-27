#include "video.h"
#include "gl_renderer.h"
#include "osd.h"
#include "menu.h"
#include "savestate.h"
#include "input.h"
#include "audio.h"
#include "scene.h"
#include "../recomp/recomp.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
#include <direct.h>
#else
#include <sys/stat.h>
#endif

#define FB_W 320
#define FB_H 200
#define FB_MAX_W SCENE_MAX_VP_W
#define FB_MAX_H 200
#define SIM_TICK_NS (1000000000.0 / 70.0)

static RemasterConfig  g_default_cfg;
static RemasterConfig *g_cfg = &g_default_cfg;

static SDL_Window   *g_win = NULL;
static SDL_Renderer *g_ren = NULL;
static SDL_Texture  *g_tex = NULL;
static SDL_Texture  *g_osd_tex = NULL;
static int           g_tex_w = 0;
static int           g_tex_h = 0;
static int           g_use_gl = 0;
static int           g_sdl_tex_filter = -1;

/* Stored as 0xAABBGGRR (R in byte 0, G in byte 1, B in byte 2, A in byte 3) */
static uint32_t g_rgba[FB_MAX_W * FB_MAX_H];
static int      g_fb_w = FB_W;
static int      g_fb_h = FB_H;
static int      g_frame_is_wide = 0;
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
static uint64_t g_start_perf = 0;
static uint64_t g_last_present_tick = 0;
static uint64_t g_frame_count = 0;
static uint32_t g_vblank_polls = 0;
static uint8_t  g_in_vblank = 0;
static double   g_fps = 70.0;

static double   g_sim_clock_ns = 0.0;
static double   g_next_sim_ns = 0.0;
static double   g_logic_tick_start_ns = 0.0;
static double   g_logic_tick_period_ns = 3.0 * SIM_TICK_NS;
static double   g_wait_exit_ns = -1.0e18;
static int      g_wait_exit_interp = 0;
static double   g_present_period_ns = 0.0;
static double   g_next_present_ns = 0.0;
static double   g_last_present_ns = 0.0;
static double   g_fps_accum_sec = 0.0;
static int      g_fps_accum_frames = 0;
static int      g_monitor_hz = 60;
static int      g_effective_vsync = 1;
static int      g_applied_vsync = -1;

static int g_fullscreen = 0;
static int g_smoke_frames = 0;
static const char *g_dump_prefix = NULL;

static double get_now_ns(void) {
    uint64_t raw = SDL_GetPerformanceCounter();
    return ((double)(raw - g_start_perf) * 1000000000.0) / (double)g_perf_freq;
}

static void apply_display_pacing(void) {
    if (g_win) {
        SDL_DisplayMode dm;
        if (SDL_GetWindowDisplayMode(g_win, &dm) == 0 && dm.refresh_rate > 0) {
            g_monitor_hz = dm.refresh_rate;
        } else if (SDL_GetCurrentDisplayMode(0, &dm) == 0 && dm.refresh_rate > 0) {
            g_monitor_hz = dm.refresh_rate;
        }
    }
    if (g_monitor_hz <= 0) g_monitor_hz = 60;

    int want_vsync = (g_cfg->vsync && (g_cfg->target_fps == 0 || g_cfg->target_fps == g_monitor_hz)) ? 1 : 0;
    if (want_vsync != g_applied_vsync) {
        if (g_use_gl) {
            gl_renderer_set_vsync(want_vsync);
        }
#if SDL_VERSION_ATLEAST(2, 0, 18)
        else if (g_ren) {
            SDL_RenderSetVSync(g_ren, want_vsync);
        }
#endif
        g_applied_vsync = want_vsync;
    }
    g_effective_vsync = want_vsync;

    if (g_cfg->target_fps > 0) {
        g_present_period_ns = 1000000000.0 / (double)g_cfg->target_fps;
    } else if (g_effective_vsync && g_use_gl) {
        g_present_period_ns = 0.0;
    } else {
        g_present_period_ns = 1000000000.0 / (double)g_monitor_hz;
    }
    g_next_present_ns = get_now_ns();
}

static void make_dir_if_needed(const char *dir) {
#ifdef _WIN32
    _mkdir(dir);
#else
    mkdir(dir, 0755);
#endif
}

static int write_bmp_rect(const char *path, const uint32_t *rgba,
                          int stride, int rx, int ry, int rw, int rh) {
    if (!path || !rgba || rw <= 0 || rw > FB_MAX_W || rh <= 0) return 0;
    FILE *fp = fopen(path, "wb");
    if (!fp) return 0;

    uint32_t row_bytes = (uint32_t)((rw * 3 + 3) & ~3);
    uint32_t img_size = row_bytes * (uint32_t)rh;
    uint32_t file_size = 54U + img_size;
    uint8_t hdr[54] = {0};
    hdr[0] = 'B'; hdr[1] = 'M';
    hdr[2] = (uint8_t)(file_size);       hdr[3] = (uint8_t)(file_size >> 8);
    hdr[4] = (uint8_t)(file_size >> 16); hdr[5] = (uint8_t)(file_size >> 24);
    hdr[10] = 54;
    hdr[14] = 40;
    hdr[18] = (uint8_t)(rw);       hdr[19] = (uint8_t)(rw >> 8);
    hdr[22] = (uint8_t)(rh);       hdr[23] = (uint8_t)(rh >> 8);
    hdr[26] = 1;
    hdr[28] = 24;
    fwrite(hdr, 1, 54, fp);

    uint8_t row[FB_MAX_W * 3 + 4];
    memset(row, 0, row_bytes);
    for (int y = rh - 1; y >= 0; y--) {
        const uint32_t *src = &rgba[(ry + y) * stride + rx];
        for (int x = 0; x < rw; x++) {
            uint32_t p = src[x];
            row[x * 3 + 0] = (uint8_t)(p >> 16); /* B */
            row[x * 3 + 1] = (uint8_t)(p >> 8);  /* G */
            row[x * 3 + 2] = (uint8_t)(p);       /* R */
        }
        fwrite(row, 1, row_bytes, fp);
    }
    fclose(fp);
    return 1;
}

static void detect_crop_rect(AspectMode aspect, int *cx, int *cy, int *cw, int *ch) {
    if (aspect == ASPECT_4_3) {
        *cx = 0; *cy = 0; *cw = FB_W; *ch = FB_H;
        return;
    }

    int horiz_blank = 1;
    for (int y = 0; y < FB_H && horiz_blank; y++) {
        const uint32_t *row = &g_rgba[y * FB_W];
        for (int x = 0; x < 16; x++) {
            if ((row[x] & 0x00FFFFFFU) != 0) { horiz_blank = 0; break; }
        }
        if (!horiz_blank) break;
        for (int x = 304; x < FB_W; x++) {
            if ((row[x] & 0x00FFFFFFU) != 0) { horiz_blank = 0; break; }
        }
    }

    int bot_blank = 1;
    for (int y = 192; y < FB_H && bot_blank; y++) {
        const uint32_t *row = &g_rgba[y * FB_W];
        for (int x = 0; x < FB_W; x++) {
            if ((row[x] & 0x00FFFFFFU) != 0) { bot_blank = 0; break; }
        }
    }

    *cx = horiz_blank ? 16 : 0;
    *cw = horiz_blank ? 288 : FB_W;
    *cy = 0;
    *ch = bot_blank ? 192 : FB_H;
}

static int compute_target_widescreen_width(int win_w, int win_h) {
    if (g_cfg->widescreen == WIDESCREEN_OFF) return SCENE_VP_W;

    double par_y = (g_cfg->aspect == ASPECT_CROP_1_1) ? 1.0 : 1.2;
    double target_ar = 16.0 / 9.0;
    if (g_cfg->widescreen == WIDESCREEN_21_9) {
        target_ar = 21.0 / 9.0;
    } else if (g_cfg->widescreen == WIDESCREEN_AUTO) {
        if (win_w > 0 && win_h > 0) {
            target_ar = (double)win_w / (double)win_h;
            if (target_ar < 4.0 / 3.0) target_ar = 4.0 / 3.0;
            if (target_ar > 2.5) target_ar = 2.5;
        }
    }

    int w = (int)(192.0 * par_y * target_ar + 0.5);
    w = (w + 1) & ~1;
    if (w < SCENE_VP_W) w = SCENE_VP_W;
    if (w > FB_MAX_W) w = FB_MAX_W;
    return w;
}

static void compute_viewport_with_aspect(int win_w, int win_h, int crop_w, int crop_h,
                                         double target_aspect, int integer_scale,
                                         int stretch,
                                         int *vp_x, int *vp_y, int *vp_w, int *vp_h) {
    if (win_w < 1) win_w = 1;
    if (win_h < 1) win_h = 1;

    if (stretch) {
        *vp_x = 0;
        *vp_y = 0;
        *vp_w = win_w;
        *vp_h = win_h;
        return;
    }

    if (integer_scale && crop_w > 0 && crop_h > 0) {
        int max_kx = win_w / crop_w;
        int max_ky = win_h / crop_h;
        if (max_kx >= 1 && max_ky >= 1) {
            if (target_aspect == (double)crop_w / (double)crop_h) {
                int k = (max_kx < max_ky) ? max_kx : max_ky;
                *vp_w = crop_w * k;
                *vp_h = crop_h * k;
            } else {
                int best_kx = 1;
                int best_ky = max_ky;
                double best_err = 1e9;
                for (int ky = max_ky; ky >= 1; ky--) {
                    for (int kx = 1; kx <= max_kx; kx++) {
                        double a = (double)(crop_w * kx) / (double)(crop_h * ky);
                        double err = (a > target_aspect) ? (a - target_aspect) : (target_aspect - a);
                        if (err < best_err - 1e-6) {
                            best_err = err;
                            best_kx = kx;
                            best_ky = ky;
                        }
                    }
                    if (best_err < 0.08) break;
                }
                *vp_w = crop_w * best_kx;
                *vp_h = crop_h * best_ky;
            }
            *vp_x = (win_w - *vp_w) / 2;
            *vp_y = (win_h - *vp_h) / 2;
            return;
        }
    }

    double win_aspect = (double)win_w / (double)win_h;
    if (win_aspect > target_aspect) {
        *vp_h = win_h;
        *vp_w = (int)((double)win_h * target_aspect + 0.5);
        if (*vp_w > win_w) *vp_w = win_w;
    } else {
        *vp_w = win_w;
        *vp_h = (int)((double)win_w / target_aspect + 0.5);
        if (*vp_h > win_h) *vp_h = win_h;
    }
    if (*vp_w < 1) *vp_w = 1;
    if (*vp_h < 1) *vp_h = 1;
    *vp_x = (win_w - *vp_w) / 2;
    *vp_y = (win_h - *vp_h) / 2;
}

static void compute_viewport(int win_w, int win_h, int crop_w, int crop_h,
                             AspectMode aspect, int integer_scale,
                             int *vp_x, int *vp_y, int *vp_w, int *vp_h) {
    double target_aspect = 4.0 / 3.0;
    if (aspect == ASPECT_CROP_4_3) {
        target_aspect = (double)crop_w / ((double)crop_h * 1.2);
    } else if (aspect == ASPECT_CROP_1_1) {
        target_aspect = (double)crop_w / (double)crop_h;
    }
    compute_viewport_with_aspect(win_w, win_h, crop_w, crop_h, target_aspect,
                                 integer_scale, aspect == ASPECT_STRETCH,
                                 vp_x, vp_y, vp_w, vp_h);
}

static void compute_viewport_wide(int win_w, int win_h, int cw, int ch,
                                  int *vp_x, int *vp_y, int *vp_w, int *vp_h) {
    double par_y = (g_cfg->aspect == ASPECT_CROP_1_1) ? 1.0 : 1.2;
    double target_aspect = (double)cw / ((double)ch * par_y);
    if (g_cfg->aspect != ASPECT_CROP_1_1) {
        if (g_cfg->widescreen == WIDESCREEN_16_9) target_aspect = 16.0 / 9.0;
        else if (g_cfg->widescreen == WIDESCREEN_21_9) target_aspect = 21.0 / 9.0;
    }
    compute_viewport_with_aspect(win_w, win_h, cw, ch, target_aspect,
                                 g_cfg->integer_scale, g_cfg->aspect == ASPECT_STRETCH,
                                 vp_x, vp_y, vp_w, vp_h);
}

static void save_screenshot(void) {
    int cx = 0, cy = 0, cw = g_fb_w, ch = g_fb_h;
    if (!g_frame_is_wide) {
        detect_crop_rect(g_cfg->aspect, &cx, &cy, &cw, &ch);
    }
    make_dir_if_needed("screenshots");

    time_t now = time(NULL);
    struct tm *tmv = localtime(&now);
    char path[256];
    if (tmv) {
        snprintf(path, sizeof(path),
                 "screenshots/coolspot_%04d%02d%02d_%02d%02d%02d.bmp",
                 tmv->tm_year + 1900, tmv->tm_mon + 1, tmv->tm_mday,
                 tmv->tm_hour, tmv->tm_min, tmv->tm_sec);
    } else {
        snprintf(path, sizeof(path), "screenshots/coolspot_%llu.bmp",
                 (unsigned long long)g_frame_count);
    }

    if (write_bmp_rect(path, g_rgba, g_fb_w, cx, cy, cw, ch)) {
        osd_notify("Screenshot saved");
    } else {
        osd_notify("Screenshot failed");
    }
}

static void render_frame(CpuState *c, double alpha, int allow_scene) {
    int win_w = 0, win_h = 0;
    if (g_win) {
        if (g_use_gl) {
            SDL_GL_GetDrawableSize(g_win, &win_w, &win_h);
        } else if (g_ren) {
            SDL_GetRendererOutputSize(g_ren, &win_w, &win_h);
        }
    }

    int target_wide_w = compute_target_widescreen_width(win_w, win_h);
    scene_set_widescreen_width(target_wide_w);

    int interp_used = 0;
    g_fb_w = FB_W;
    g_fb_h = FB_H;
    g_frame_is_wide = 0;

    if (g_mode == 0x13) {
        int want_scene = allow_scene && (g_cfg->interpolation ||
                         (target_wide_w > SCENE_VP_W && scene_can_widescreen(c)));
        double eff_alpha = g_cfg->interpolation ? alpha : 1.0;
        int out_w = 0, out_h = 0, is_wide = 0;
        if (want_scene &&
            scene_compose_rgba(c, eff_alpha, g_pal, g_rgba, FB_MAX_W, FB_MAX_H,
                               target_wide_w, &out_w, &out_h, &is_wide)) {
            g_fb_w = out_w;
            g_fb_h = out_h;
            g_frame_is_wide = is_wide;
            interp_used = g_cfg->interpolation && scene_can_interpolate();
        } else {
            uint16_t start_off = ((uint16_t)g_crtc_regs[0x0C] << 8) | g_crtc_regs[0x0D];
            const uint8_t *vram = &c->mem[0xA0000U];
            for (int i = 0; i < FB_W * FB_H; i++) {
                uint8_t idx = vram[(start_off + i) & 0xFFFFU];
                uint8_t r = g_pal[idx][0];
                uint8_t g = g_pal[idx][1];
                uint8_t b = g_pal[idx][2];
                g_rgba[i] = 0xFF000000U | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
            }
        }
    } else {
        memset(g_rgba, 0, (size_t)FB_W * (size_t)FB_H * sizeof(uint32_t));
    }

    scene_record_presented_frame(c, g_frame_is_wide, g_fb_w, g_fb_h, g_rgba);

    if (g_win && (g_use_gl || g_ren)) {
        uint64_t now = SDL_GetPerformanceCounter();
        double dt = (g_last_present_tick > 0)
                    ? (double)(now - g_last_present_tick) / (double)g_perf_freq
                    : (1.0 / 70.0);
        g_last_present_tick = now;
        if (dt > 0.0001 && dt < 0.5) {
            g_fps_accum_sec += dt;
            g_fps_accum_frames++;
            if (g_fps_accum_sec >= 0.25) {
                g_fps = (double)g_fps_accum_frames / g_fps_accum_sec;
                g_fps_accum_sec = 0.0;
                g_fps_accum_frames = 0;
            }
        }

        const char *mode_label = g_frame_is_wide
                                 ? config_widescreen_name(g_cfg->widescreen)
                                 : config_aspect_name(g_cfg->aspect);
        osd_update(dt, g_fps, g_cfg->show_fps,
                   config_filter_name(g_cfg->filter),
                   mode_label,
                   g_cfg->integer_scale,
                   interp_used);

        int cx = 0, cy = 0, cw = g_fb_w, ch = g_fb_h;
        int vp_x = 0, vp_y = 0, vp_w = win_w, vp_h = win_h;
        if (g_frame_is_wide) {
            compute_viewport_wide(win_w, win_h, cw, ch, &vp_x, &vp_y, &vp_w, &vp_h);
        } else {
            detect_crop_rect(g_cfg->aspect, &cx, &cy, &cw, &ch);
            compute_viewport(win_w, win_h, cw, ch, g_cfg->aspect, g_cfg->integer_scale,
                             &vp_x, &vp_y, &vp_w, &vp_h);
        }

        int osd_w = 0, osd_h = 0;
        const uint32_t *osd_px = osd_get_pixels(&osd_w, &osd_h);
        int osd_vis = osd_is_visible();
        int osd_dirty = osd_consume_dirty();

        if (g_use_gl) {
            gl_renderer_present(g_rgba, g_fb_w, g_fb_h,
                                cx, cy, cw, ch,
                                win_w, win_h,
                                vp_x, vp_y, vp_w, vp_h,
                                g_cfg->filter,
                                osd_px, osd_w, osd_h,
                                osd_dirty, osd_vis);
            SDL_GL_SwapWindow(g_win);
        } else {
            if (!g_tex || g_tex_w != g_fb_w || g_tex_h != g_fb_h) {
                if (g_tex) SDL_DestroyTexture(g_tex);
                g_tex = SDL_CreateTexture(g_ren, SDL_PIXELFORMAT_ABGR8888,
                                          SDL_TEXTUREACCESS_STREAMING, g_fb_w, g_fb_h);
                g_tex_w = g_fb_w;
                g_tex_h = g_fb_h;
                g_sdl_tex_filter = -1;
            }
            if (g_tex) {
                int want_linear = (g_cfg->filter != FILTER_NEAREST) ? 1 : 0;
                if (want_linear != g_sdl_tex_filter) {
                    g_sdl_tex_filter = want_linear;
                    SDL_SetTextureScaleMode(g_tex, want_linear ? SDL_ScaleModeLinear : SDL_ScaleModeNearest);
                }
                SDL_UpdateTexture(g_tex, NULL, g_rgba, g_fb_w * (int)sizeof(uint32_t));
                SDL_SetRenderDrawColor(g_ren, 0, 0, 0, 255);
                SDL_RenderClear(g_ren);

                SDL_Rect src = { cx, cy, cw, ch };
                SDL_Rect dst = { vp_x, vp_y, vp_w, vp_h };
                SDL_RenderCopy(g_ren, g_tex, &src, &dst);

                if (osd_vis && g_osd_tex) {
                    if (osd_dirty) {
                        SDL_UpdateTexture(g_osd_tex, NULL, osd_px, osd_w * (int)sizeof(uint32_t));
                    }
                    SDL_RenderCopy(g_ren, g_osd_tex, NULL, NULL);
                }

                SDL_RenderPresent(g_ren);
            }
        }
    }

    if (g_dump_prefix) {
        /* Capture key frames during smoke test */
        if (g_frame_count == 20 || g_frame_count == 180 || g_frame_count == 360 ||
            g_frame_count == 500 || g_frame_count == 1100 || g_frame_count == 2500 ||
            g_frame_count == 2800 || g_frame_count == 3100 ||
            g_frame_count == (uint64_t)g_smoke_frames - 1) {
            char path[1024];
            snprintf(path, sizeof(path), "%s_%04llu.bmp", g_dump_prefix, (unsigned long long)g_frame_count);
            write_bmp_rect(path, g_rgba, g_fb_w, 0, 0, g_fb_w, g_fb_h);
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
    g_cfg->fullscreen = g_fullscreen;
    g_cfg->dirty = 1;
    SDL_SetWindowFullscreen(g_win, g_fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);
    osd_notify("Fullscreen: %s", g_fullscreen ? "ON" : "OFF");
}

static int handle_hotkey_event(const SDL_Event *ev) {
    if (ev->type != SDL_KEYDOWN && ev->type != SDL_KEYUP) return 0;

    SDL_Keycode sym = ev->key.keysym.sym;
    uint16_t mod = ev->key.keysym.mod;

    if (sym == SDLK_RETURN && (mod & KMOD_ALT)) {
        if (ev->type == SDL_KEYDOWN && !ev->key.repeat) toggle_fullscreen();
        return 1;
    }

    if (sym == SDLK_BACKSLASH || (sym == SDLK_w && (mod & KMOD_ALT))) {
        if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
            g_cfg->widescreen = (WidescreenMode)((g_cfg->widescreen + 1) % WIDESCREEN_COUNT);
            g_cfg->dirty = 1;
            int ww = 0, wh = 0;
            if (g_win) {
                if (g_use_gl) SDL_GL_GetDrawableSize(g_win, &ww, &wh);
                else if (g_ren) SDL_GetRendererOutputSize(g_ren, &ww, &wh);
            }
            scene_set_widescreen_width(compute_target_widescreen_width(ww, wh));
            osd_notify("Widescreen: %s", config_widescreen_name(g_cfg->widescreen));
        }
        return 1;
    }

    switch (sym) {
        case SDLK_F1:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) menu_toggle();
            return 1;
        case SDLK_F5:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                if (mod & KMOD_SHIFT) {
                    int s = g_cfg->save_slot + 1;
                    if (s > SAVESTATE_SLOTS) s = 1;
                    g_cfg->save_slot = s;
                    g_cfg->dirty = 1;
                    osd_notify("Save Slot: %d", s);
                } else {
                    savestate_request_save(g_cfg->save_slot);
                }
            }
            return 1;
        case SDLK_F9:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                savestate_request_load(g_cfg->save_slot);
            }
            return 1;
        case SDLK_F11:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) toggle_fullscreen();
            return 1;
        case SDLK_F2:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->filter = (VideoFilter)((g_cfg->filter + 1) % FILTER_COUNT);
                g_cfg->dirty = 1;
                osd_notify("Filter: %s", config_filter_name(g_cfg->filter));
            }
            return 1;
        case SDLK_F3:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->aspect = (AspectMode)((g_cfg->aspect + 1) % ASPECT_COUNT);
                g_cfg->dirty = 1;
                osd_notify("Aspect: %s", config_aspect_name(g_cfg->aspect));
            }
            return 1;
        case SDLK_F4:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->integer_scale = !g_cfg->integer_scale;
                g_cfg->dirty = 1;
                osd_notify("Integer Scale: %s", g_cfg->integer_scale ? "ON" : "OFF");
            }
            return 1;
        case SDLK_LEFTBRACKET:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->interpolation = !g_cfg->interpolation;
                g_cfg->dirty = 1;
                osd_notify("Interpolation: %s", g_cfg->interpolation ? "ON (Smooth)" : "OFF (23Hz)");
            }
            return 1;
        case SDLK_RIGHTBRACKET:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                static const int fps_presets[] = { 0, 60, 120, 144, 240 };
                int cur_idx = 0;
                for (int k = 0; k < 5; k++) {
                    if (g_cfg->target_fps == fps_presets[k]) { cur_idx = k; break; }
                }
                g_cfg->target_fps = fps_presets[(cur_idx + 1) % 5];
                g_cfg->dirty = 1;
                apply_display_pacing();
                if (g_cfg->target_fps == 0) {
                    osd_notify("FPS Limit: Auto (%s)", g_effective_vsync ? "VSync" : "Monitor");
                } else {
                    osd_notify("FPS Limit: %d FPS", g_cfg->target_fps);
                }
            }
            return 1;
        case SDLK_F7:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->show_fps = !g_cfg->show_fps;
                g_cfg->dirty = 1;
                osd_notify("FPS Counter: %s", g_cfg->show_fps ? "ON" : "OFF");
            }
            return 1;
        case SDLK_F6:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                if (g_cfg->remaster_audio && g_cfg->opl_stereo) {
                    g_cfg->opl_stereo = 0;
                } else if (g_cfg->remaster_audio && !g_cfg->opl_stereo) {
                    g_cfg->remaster_audio = 0;
                    g_cfg->opl_stereo = 0;
                } else {
                    g_cfg->remaster_audio = 1;
                    g_cfg->opl_stereo = 1;
                }
                g_cfg->dirty = 1;
                audio_apply_config();
                osd_notify("Audio: %s", audio_mode_name(g_cfg));
            }
            return 1;
        case SDLK_F8:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->mute = !g_cfg->mute;
                g_cfg->dirty = 1;
                audio_apply_config();
                osd_notify("Audio: %s", g_cfg->mute ? "MUTED" : "UNMUTED");
            }
            return 1;
        case SDLK_MINUS:
        case SDLK_EQUALS:
            if (ev->type == SDL_KEYDOWN) {
                int delta = (sym == SDLK_EQUALS) ? 10 : -10;
                if (mod & KMOD_SHIFT) {
                    int v = g_cfg->music_vol + delta;
                    if (v < 0) v = 0; else if (v > 100) v = 100;
                    g_cfg->music_vol = v;
                    g_cfg->dirty = 1;
                    audio_apply_config();
                    osd_notify("Music Vol: %d%%", g_cfg->music_vol);
                } else if (mod & KMOD_CTRL) {
                    int v = g_cfg->sfx_vol + delta;
                    if (v < 0) v = 0; else if (v > 100) v = 100;
                    g_cfg->sfx_vol = v;
                    g_cfg->dirty = 1;
                    audio_apply_config();
                    osd_notify("SFX Vol: %d%%", g_cfg->sfx_vol);
                } else {
                    int v = g_cfg->master_vol + delta;
                    if (v < 0) v = 0; else if (v > 100) v = 100;
                    g_cfg->master_vol = v;
                    if (delta > 0 && g_cfg->mute) g_cfg->mute = 0;
                    g_cfg->dirty = 1;
                    audio_apply_config();
                    osd_notify("Master Vol: %d%%", g_cfg->master_vol);
                }
            }
            return 1;
        case SDLK_F10:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                g_cfg->filter = FILTER_SHARP_BILINEAR;
                g_cfg->aspect = ASPECT_4_3;
                g_cfg->integer_scale = 0;
                g_cfg->widescreen = WIDESCREEN_OFF;
                g_cfg->dirty = 1;
                scene_set_widescreen_width(SCENE_VP_W);
                osd_notify("Defaults: Sharp Bilinear | 4:3 Full");
            }
            return 1;
        case SDLK_F12:
            if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
                save_screenshot();
            }
            return 1;
        default:
            return 0;
    }
}

static void run_one_sim_tick(CpuState *c) {
    g_frame_count++;

    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        if (ev.type == SDL_QUIT) {
            c->running = 0;
            return;
        }
        if (handle_hotkey_event(&ev)) {
            if (menu_is_open()) return;
            continue;
        }
        input_handle_sdl_event(c, &ev);
    }
    input_poll_controller(c);
    if (input_poll_menu_toggle()) {
        menu_open();
        return;
    }
    audio_tick_sync(c);
    input_track_damage_rumble(c, scene_is_in_level());

    if (mem_r8(c, SEG_OFF(ZX_SEG, 0x0144)) != 0) {
        zx_invoke_irq0(c);
    }
}

/* Between a gameplay wait releasing and the next wait being entered the game
 * is running its logic: VRAM then still holds the previous frame (the blit
 * from the back buffer happens right after the wait) or is half-copied.
 * Presenting it would snap the picture back from the interpolated position,
 * so during normal interpolated gameplay only the wait phase presents. If the
 * logic phase runs longer than one logic frame (transitions, loading), fall
 * back to presenting VRAM as before. */
static int logic_phase_present_blocked(const CpuState *c, double now_ns) {
    if (scene_is_overlay_active(c)) return 0;
    if ((!g_cfg->interpolation && g_cfg->widescreen == WIDESCREEN_OFF) || !g_wait_exit_interp) return 0;
    return (now_ns - g_wait_exit_ns) < (3.0 * SIM_TICK_NS + 5000000.0);
}

static double compute_interp_alpha(double now_ns) {
    if (g_logic_tick_period_ns <= 0.0) return 1.0;
    double a = (now_ns - g_logic_tick_start_ns) / g_logic_tick_period_ns;
    if (a < 0.0) a = 0.0;
    if (a > 1.0) a = 1.0;
    return a;
}

static void run_menu_loop(CpuState *c) {
    double frozen_alpha = compute_interp_alpha(get_now_ns());
    audio_set_paused(1);
    input_release_all(c);

    while (c->running && menu_is_open()) {
        SDL_Event ev;
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT) {
                c->running = 0;
                break;
            }
            if (!menu_is_capturing() && ev.type == SDL_KEYDOWN && !ev.key.repeat) {
                SDL_Keycode sym = ev.key.keysym.sym;
                uint16_t mod = ev.key.keysym.mod;
                if (sym == SDLK_F11 || (sym == SDLK_RETURN && (mod & KMOD_ALT))) {
                    toggle_fullscreen();
                    continue;
                }
                if (sym == SDLK_F12) {
                    save_screenshot();
                    continue;
                }
            }
            menu_handle_event(c, &ev);
        }
        if (!c->running || !menu_is_open()) break;

        menu_poll_gamepad(c);
        if (!menu_is_open()) break;

        render_frame(c, frozen_alpha, 1);
        if (!g_effective_vsync) {
            SDL_Delay(12);
        }
    }

    audio_set_paused(0);
    input_release_all(c);

    double now = get_now_ns();
    g_sim_clock_ns = now;
    g_next_sim_ns = now + SIM_TICK_NS;
    g_last_present_ns = now;
    g_next_present_ns = now;
}

static void step_frame(CpuState *c, int wait_vsync) {
    if (g_smoke_frames > 0) {
        g_frame_count++;
        inject_smoke_inputs(c, g_frame_count);
        savestate_smoke_on_frame(c, g_frame_count);
        audio_tick_sync(c);
        if (mem_r8(c, SEG_OFF(ZX_SEG, 0x0144)) != 0) {
            zx_invoke_irq0(c);
        }
        render_frame(c, 1.0, (g_cfg->widescreen != WIDESCREEN_OFF) ? 1 : 0);
        if (g_frame_count >= (uint64_t)g_smoke_frames) {
            c->running = 0;
        }
        return;
    }

    if (menu_is_open()) {
        run_menu_loop(c);
        if (!c->running || savestate_has_pending()) return;
    }

    int ran_sim_for_wait = 0;
    double fallback_present_ns = (g_present_period_ns > 0.0)
                                     ? g_present_period_ns
                                     : (1000000000.0 / (double)(g_monitor_hz > 0 ? g_monitor_hz : 60));

    while (c->running) {
        double now_ns = get_now_ns();
        if (now_ns - g_next_sim_ns > 4.0 * SIM_TICK_NS) {
            g_next_sim_ns = now_ns;
            g_sim_clock_ns = now_ns;
        }

        int sim_steps = 0;
        while (now_ns >= g_next_sim_ns && sim_steps < 4 && c->running) {
            g_sim_clock_ns = g_next_sim_ns;
            g_next_sim_ns += SIM_TICK_NS;
            run_one_sim_tick(c);
            sim_steps++;
            ran_sim_for_wait = 1;
            if (!c->running) return;
            if (menu_is_open()) {
                run_menu_loop(c);
                if (!c->running || savestate_has_pending()) return;
                now_ns = get_now_ns();
                break;
            }
            if (savestate_has_pending()) return;

            if (scene_is_in_gameplay_wait()) {
                uint16_t cur_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B6U));
                uint16_t tgt_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B8U));
                if ((uint16_t)(cur_t - tgt_t) >= 3U) {
                    return;
                }
            }
            now_ns = get_now_ns();
        }

        if (!c->running) return;

        int in_wait = scene_is_in_gameplay_wait() || wait_vsync;
        int present_due = 0;
        if (in_wait) {
            present_due = (g_present_period_ns <= 0.0) || (now_ns >= g_next_present_ns);
        } else {
            present_due = ((now_ns - g_last_present_ns) >= fallback_present_ns) &&
                          ((g_present_period_ns <= 0.0) || (now_ns >= g_next_present_ns)) &&
                          !logic_phase_present_blocked(c, now_ns);
        }

        if (present_due && (!wait_vsync || ran_sim_for_wait || !scene_is_in_gameplay_wait())) {
            double alpha = compute_interp_alpha(now_ns);
            render_frame(c, alpha, 1);

            double post_ns = get_now_ns();
            g_last_present_ns = post_ns;
            if (g_present_period_ns > 0.0) {
                g_next_present_ns += g_present_period_ns;
                if (post_ns - g_next_present_ns > g_present_period_ns * 2.0) {
                    g_next_present_ns = post_ns + g_present_period_ns;
                }
            }

            /* Catch up simulation ticks that elapsed during SwapWindow / VSync */
            if (post_ns - g_next_sim_ns > 4.0 * SIM_TICK_NS) {
                g_next_sim_ns = post_ns;
                g_sim_clock_ns = post_ns;
            }
            int post_steps = 0;
            while (post_ns >= g_next_sim_ns && post_steps < 4 && c->running) {
                g_sim_clock_ns = g_next_sim_ns;
                g_next_sim_ns += SIM_TICK_NS;
                run_one_sim_tick(c);
                post_steps++;
                ran_sim_for_wait = 1;
                if (!c->running) return;
                if (menu_is_open()) {
                    run_menu_loop(c);
                    if (!c->running || savestate_has_pending()) return;
                    break;
                }
                if (savestate_has_pending()) return;
                if (scene_is_in_gameplay_wait()) {
                    uint16_t cur_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B6U));
                    uint16_t tgt_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B8U));
                    if ((uint16_t)(cur_t - tgt_t) >= 3U) {
                        return;
                    }
                }
                post_ns = get_now_ns();
            }
        }

        if (!wait_vsync) {
            if (scene_is_in_gameplay_wait()) {
                double cur_ns = get_now_ns();
                double rem_ns = g_next_sim_ns - cur_ns;
                if (g_present_period_ns > 0.0) {
                    double p_rem = g_next_present_ns - cur_ns;
                    if (p_rem < rem_ns) rem_ns = p_rem;
                }
                if (rem_ns > 2000000.0) {
                    SDL_Delay(1);
                }
            } else {
                double cur_ns = get_now_ns();
                /* Never sleep inside the game's logic phase: it only delays the frame */
                if (!logic_phase_present_blocked(c, cur_ns) &&
                    (cur_ns - g_last_present_ns) >= fallback_present_ns &&
                    (g_next_sim_ns - cur_ns) > 2000000.0) {
                    SDL_Delay(1);
                }
            }
            return;
        }

        if (ran_sim_for_wait) {
            return;
        }

        double next_ns = g_next_sim_ns;
        if (g_present_period_ns > 0.0 && g_next_present_ns < next_ns) {
            next_ns = g_next_present_ns;
        }
        double rem_ms = (next_ns - get_now_ns()) / 1000000.0;
        if (rem_ms > 2.0) {
            SDL_Delay(1);
        }
    }
}

void video_init(RemasterConfig *cfg, int smoke_frames, const char *dump_prefix) {
    if (!cfg) {
        config_set_defaults(&g_default_cfg);
        g_cfg = &g_default_cfg;
    } else {
        g_cfg = cfg;
    }

    g_fullscreen = g_cfg->fullscreen;
    g_smoke_frames = smoke_frames;
    g_dump_prefix = dump_prefix;
    g_perf_freq = SDL_GetPerformanceFrequency();
    g_start_perf = SDL_GetPerformanceCounter();
    g_last_present_tick = 0;
    g_fps = 70.0;
    g_sim_clock_ns = 0.0;
    g_next_sim_ns = SIM_TICK_NS;
    g_logic_tick_start_ns = 0.0;
    g_logic_tick_period_ns = 3.0 * SIM_TICK_NS;
    g_wait_exit_ns = -1.0e18;
    g_wait_exit_interp = 0;
    g_present_period_ns = 0.0;
    g_next_present_ns = 0.0;
    g_last_present_ns = 0.0;
    g_fps_accum_sec = 0.0;
    g_fps_accum_frames = 0;
    g_monitor_hz = 60;
    g_effective_vsync = 1;
    g_applied_vsync = -1;
    g_use_gl = 0;
    g_sdl_tex_filter = -1;
    g_tex_w = 0;
    g_tex_h = 0;
    g_fb_w = FB_W;
    g_fb_h = FB_H;
    g_frame_is_wide = 0;
    memset(g_pal, 0, sizeof(g_pal));
    memset(g_crtc_regs, 0, sizeof(g_crtc_regs));
    osd_init();
    scene_set_smoke_mode(smoke_frames > 0);
    scene_set_widescreen_width(compute_target_widescreen_width(0, 0));

    if (smoke_frames > 0) {
        return; /* Pure headless offscreen mode */
    }

    if (SDL_InitSubSystem(SDL_INIT_VIDEO) < 0) {
        fprintf(stderr, "SDL video init failed: %s\n", SDL_GetError());
        return;
    }

    int scale = g_cfg->scale;
    if (scale < 1) scale = 1;
    if (scale > 8) scale = 8;
    int h = 240 * scale;
    int w = 320 * scale;
    if (g_cfg->widescreen == WIDESCREEN_16_9) {
        w = (int)((double)h * (16.0 / 9.0) + 0.5);
    } else if (g_cfg->widescreen == WIDESCREEN_21_9) {
        w = (int)((double)h * (21.0 / 9.0) + 0.5);
    }
    {
        SDL_Rect bounds;
        if (SDL_GetDisplayUsableBounds(0, &bounds) == 0 && bounds.w > 0 && bounds.h > 0) {
            if (w > bounds.w - 40) {
                w = bounds.w - 40;
                if (g_cfg->widescreen == WIDESCREEN_16_9) h = (int)((double)w * 9.0 / 16.0 + 0.5);
                else if (g_cfg->widescreen == WIDESCREEN_21_9) h = (int)((double)w * 9.0 / 21.0 + 0.5);
                else h = (int)((double)w * 3.0 / 4.0 + 0.5);
            }
            if (h > bounds.h - 60) {
                h = bounds.h - 60;
                if (g_cfg->widescreen == WIDESCREEN_16_9) w = (int)((double)h * 16.0 / 9.0 + 0.5);
                else if (g_cfg->widescreen == WIDESCREEN_21_9) w = (int)((double)h * 21.0 / 9.0 + 0.5);
                else w = (int)((double)h * 4.0 / 3.0 + 0.5);
            }
        }
    }
    scene_set_widescreen_width(compute_target_widescreen_width(w, h));
    uint32_t base_flags = SDL_WINDOW_RESIZABLE | (g_fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);

    if (g_cfg->use_opengl) {
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
        SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

        g_win = SDL_CreateWindow("Cool Spot", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                                 w, h, base_flags | SDL_WINDOW_OPENGL);
        if (g_win && gl_renderer_init(g_win, g_cfg->vsync)) {
            g_use_gl = 1;
            int dw = w, dh = h;
            SDL_GL_GetDrawableSize(g_win, &dw, &dh);
            scene_set_widescreen_width(compute_target_widescreen_width(dw, dh));
            apply_display_pacing();
            return;
        }

        fprintf(stderr, "OpenGL 3.3 unavailable, falling back to SDL2 renderer\n");
        if (g_win) {
            SDL_DestroyWindow(g_win);
            g_win = NULL;
        }
    }

    g_win = SDL_CreateWindow("Cool Spot", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, w, h, base_flags);
    if (!g_win) {
        fprintf(stderr, "SDL_CreateWindow failed: %s\n", SDL_GetError());
        return;
    }
    uint32_t ren_flags = SDL_RENDERER_ACCELERATED | (g_cfg->vsync ? SDL_RENDERER_PRESENTVSYNC : 0);
    g_ren = SDL_CreateRenderer(g_win, -1, ren_flags);
    if (!g_ren) {
        g_ren = SDL_CreateRenderer(g_win, -1, SDL_RENDERER_SOFTWARE);
    }
    if (g_ren) {
        g_tex = SDL_CreateTexture(g_ren, SDL_PIXELFORMAT_ABGR8888, SDL_TEXTUREACCESS_STREAMING, FB_W, FB_H);
        g_tex_w = FB_W;
        g_tex_h = FB_H;
        g_osd_tex = SDL_CreateTexture(g_ren, SDL_PIXELFORMAT_ABGR8888, SDL_TEXTUREACCESS_STREAMING, OSD_W, OSD_H);
        if (g_osd_tex) {
            SDL_SetTextureBlendMode(g_osd_tex, SDL_BLENDMODE_BLEND);
        }
        int dw = w, dh = h;
        SDL_GetRendererOutputSize(g_ren, &dw, &dh);
        scene_set_widescreen_width(compute_target_widescreen_width(dw, dh));
    }
    apply_display_pacing();
}

void video_shutdown(void) {
    if (g_use_gl) {
        gl_renderer_shutdown();
        g_use_gl = 0;
    }
    if (g_osd_tex) { SDL_DestroyTexture(g_osd_tex); g_osd_tex = NULL; }
    if (g_tex)     { SDL_DestroyTexture(g_tex);     g_tex = NULL; }
    if (g_ren)     { SDL_DestroyRenderer(g_ren);    g_ren = NULL; }
    if (g_win)     { SDL_DestroyWindow(g_win);      g_win = NULL; }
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

void video_on_logic_tick(int elapsed_ticks) {
    /* g_sim_clock_ns is the scheduled time of the last 70 Hz tick. If the logic
     * frame overran tick boundaries, the frame really started elapsed_ticks
     * earlier (when the previous wait released): anchor alpha there so it keeps
     * advancing at a constant rate instead of restarting from 0. */
    if (elapsed_ticks < 0) elapsed_ticks = 0;
    g_logic_tick_start_ns = g_sim_clock_ns - (double)elapsed_ticks * SIM_TICK_NS;
    g_logic_tick_period_ns = 3.0 * SIM_TICK_NS;
}

void video_on_logic_wait_exit(int interp_allowed) {
    g_wait_exit_ns = g_sim_clock_ns;
    g_wait_exit_interp = interp_allowed ? 1 : 0;
}

uint16_t video_get_crtc_start(void) {
    return ((uint16_t)g_crtc_regs[0x0C] << 8) | g_crtc_regs[0x0D];
}

uint64_t video_get_frame_count(void) {
    return g_frame_count;
}

void video_save_state(VideoSaveState *out) {
    if (!out) return;
    memcpy(out->pal, g_pal, sizeof(g_pal));
    out->dac_w_idx = g_dac_w_idx;
    out->dac_w_comp = g_dac_w_comp;
    out->dac_r_idx = g_dac_r_idx;
    out->dac_r_comp = g_dac_r_comp;
    out->crtc_idx = g_crtc_idx;
    memcpy(out->crtc_regs, g_crtc_regs, sizeof(g_crtc_regs));
    out->attr_flip = g_attr_flip;
    out->attr_idx = g_attr_idx;
    out->overscan = g_overscan;
    out->mode = g_mode;
    out->vblank_polls = g_vblank_polls;
    out->in_vblank = g_in_vblank;
}

void video_load_state(const VideoSaveState *in) {
    if (!in) return;
    memcpy(g_pal, in->pal, sizeof(g_pal));
    g_dac_w_idx = in->dac_w_idx;
    g_dac_w_comp = in->dac_w_comp;
    g_dac_r_idx = in->dac_r_idx;
    g_dac_r_comp = in->dac_r_comp;
    g_crtc_idx = in->crtc_idx;
    memcpy(g_crtc_regs, in->crtc_regs, sizeof(g_crtc_regs));
    g_attr_flip = in->attr_flip;
    g_attr_idx = in->attr_idx;
    g_overscan = in->overscan;
    g_mode = in->mode;
    g_vblank_polls = in->vblank_polls;
    g_in_vblank = in->in_vblank;

    double now = get_now_ns();
    g_sim_clock_ns = now;
    g_next_sim_ns = now + SIM_TICK_NS;
    g_logic_tick_start_ns = now;
    g_wait_exit_ns = -1.0e18;
    g_wait_exit_interp = 0;
    g_last_present_ns = now;
    g_next_present_ns = now;
}

int video_should_skip_intro(void) {
    return (g_cfg && g_cfg->skip_intro) ? 1 : 0;
}

void video_set_fullscreen(int fs) {
    int want = fs ? 1 : 0;
    g_fullscreen = want;
    if (g_cfg) g_cfg->fullscreen = want;
    if (g_win) {
        SDL_SetWindowFullscreen(g_win, want ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);
    }
}

void video_apply_config_from_menu(void) {
    if (g_win && (g_cfg->fullscreen ? 1 : 0) != g_fullscreen) {
        video_set_fullscreen(g_cfg->fullscreen);
    }
    apply_display_pacing();
    int ww = 0, wh = 0;
    if (g_win) {
        if (g_use_gl) SDL_GL_GetDrawableSize(g_win, &ww, &wh);
        else if (g_ren) SDL_GetRendererOutputSize(g_ren, &ww, &wh);
    }
    scene_set_widescreen_width(compute_target_widescreen_width(ww, wh));
}
