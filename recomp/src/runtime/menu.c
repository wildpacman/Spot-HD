#include "menu.h"
#include "osd.h"
#include "video.h"
#include "audio.h"
#include "input.h"
#include "savestate.h"

#include <stdio.h>
#include <string.h>
#include <time.h>

typedef enum MenuTab {
    TAB_VIDEO = 0,
    TAB_AUDIO = 1,
    TAB_SAVES = 2,
    TAB_CONTROLS = 3,
    TAB_GAME = 4,
    TAB_COUNT
} MenuTab;

typedef enum CaptureMode {
    CAPTURE_NONE = 0,
    CAPTURE_KEY  = 1,
    CAPTURE_PAD  = 2
} CaptureMode;

static RemasterConfig g_default_cfg;
static RemasterConfig *g_cfg = &g_default_cfg;
static char g_config_path[512] = "coolspot.ini";

static int         g_open = 0;
static int         g_dirty = 0;
static MenuTab     g_tab = TAB_VIDEO;
static int         g_row = 0;
static CaptureMode g_capture = CAPTURE_NONE;
static int         g_capture_idx = 0;

static SaveSlotInfo g_slot_info[SAVESTATE_SLOTS];

/* Gamepad menu navigation repeat state */
static uint8_t  g_pad_btn_prev[6] = {0}; /* L, R, U, D, A, B */
static uint8_t  g_pad_lb_prev = 0;
static uint8_t  g_pad_rb_prev = 0;
static uint8_t  g_pad_start_prev = 0;
static uint32_t g_pad_repeat_next_ms[4] = {0};

static const int g_fps_presets[] = { 0, 60, 120, 144, 240 };

static void refresh_save_slots(void) {
    for (int i = 0; i < SAVESTATE_SLOTS; i++) {
        savestate_get_slot_info(i + 1, &g_slot_info[i]);
    }
}

static int tab_row_count(MenuTab t) {
    switch (t) {
        case TAB_VIDEO:    return 9;
        case TAB_AUDIO:    return 5;
        case TAB_SAVES:    return 3 + SAVESTATE_SLOTS; /* Active, Quick Save, Quick Load, Slot 1..5 */
        case TAB_CONTROLS: return ACTION_COUNT + PAD_ACTION_COUNT + 2; /* 7 keys + 3 pad + rumble + reset */
        case TAB_GAME:     return 5;
        default:           return 1;
    }
}

static void clamp_row(void) {
    int n = tab_row_count(g_tab);
    if (n <= 0) { g_row = 0; return; }
    while (g_row < 0) g_row += n;
    while (g_row >= n) g_row -= n;
}

static void mark_dirty(void) {
    g_dirty = 1;
    osd_mark_dirty();
}

void menu_init(RemasterConfig *cfg, const char *config_path) {
    if (!cfg) {
        config_set_defaults(&g_default_cfg);
        g_cfg = &g_default_cfg;
    } else {
        g_cfg = cfg;
    }
    if (config_path && config_path[0]) {
        snprintf(g_config_path, sizeof(g_config_path), "%s", config_path);
    } else {
        snprintf(g_config_path, sizeof(g_config_path), "coolspot.ini");
    }
    g_open = 0;
    g_dirty = 0;
    g_tab = TAB_VIDEO;
    g_row = 0;
    g_capture = CAPTURE_NONE;
    g_capture_idx = 0;
    memset(g_pad_btn_prev, 0, sizeof(g_pad_btn_prev));
    g_pad_lb_prev = 0;
    g_pad_rb_prev = 0;
    g_pad_start_prev = 0;
    memset(g_pad_repeat_next_ms, 0, sizeof(g_pad_repeat_next_ms));
    memset(g_slot_info, 0, sizeof(g_slot_info));
}

int menu_is_open(void) {
    return g_open;
}

void menu_open(void) {
    if (g_open) return;
    g_open = 1;
    g_capture = CAPTURE_NONE;
    memset(g_pad_btn_prev, 0, sizeof(g_pad_btn_prev));
    g_pad_lb_prev = 0;
    g_pad_rb_prev = 0;
    /* Sync held Start/A/B state so opening the menu doesn't bounce on the first poll */
    SDL_GameController *pad = input_get_controller();
    g_pad_start_prev = (pad && SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_START)) ? 1 : 0;
    g_pad_btn_prev[4] = (pad && SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_A)) ? 1 : 0;
    g_pad_btn_prev[5] = (pad && SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_B)) ? 1 : 0;
    refresh_save_slots();
    clamp_row();
    mark_dirty();
}

void menu_close(void) {
    if (!g_open) return;
    g_open = 0;
    g_capture = CAPTURE_NONE;
    mark_dirty();
}

void menu_toggle(void) {
    if (g_open) menu_close();
    else menu_open();
}

int menu_is_capturing(void) {
    return g_open && (g_capture != CAPTURE_NONE);
}

int menu_consume_dirty(void) {
    int d = g_dirty;
    g_dirty = 0;
    return d;
}

static void adjust_video_row(int row, int dir, int activate) {
    if (dir == 0 && !activate) return;
    int step = (dir < 0) ? -1 : 1;
    switch (row) {
        case 0: /* Filter */
            g_cfg->filter = (VideoFilter)((g_cfg->filter + FILTER_COUNT + step) % FILTER_COUNT);
            break;
        case 1: /* Widescreen */
            g_cfg->widescreen = (WidescreenMode)((g_cfg->widescreen + WIDESCREEN_COUNT + step) % WIDESCREEN_COUNT);
            break;
        case 2: /* Aspect */
            g_cfg->aspect = (AspectMode)((g_cfg->aspect + ASPECT_COUNT + step) % ASPECT_COUNT);
            break;
        case 3: /* Integer Scale */
            g_cfg->integer_scale = !g_cfg->integer_scale;
            break;
        case 4: /* Fullscreen */
            g_cfg->fullscreen = !g_cfg->fullscreen;
            break;
        case 5: /* VSync */
            g_cfg->vsync = !g_cfg->vsync;
            break;
        case 6: /* Interpolation */
            g_cfg->interpolation = !g_cfg->interpolation;
            break;
        case 7: { /* FPS Limit */
            int idx = 0;
            for (int i = 0; i < 5; i++) {
                if (g_cfg->target_fps == g_fps_presets[i]) { idx = i; break; }
            }
            idx = (idx + 5 + step) % 5;
            g_cfg->target_fps = g_fps_presets[idx];
            break;
        }
        case 8: /* Show FPS */
            g_cfg->show_fps = !g_cfg->show_fps;
            break;
        default:
            return;
    }
    g_cfg->dirty = 1;
    video_apply_config_from_menu();
    mark_dirty();
}

static void adjust_audio_row(int row, int dir, int activate) {
    if (dir == 0 && !activate) return;
    int step = (dir < 0) ? -1 : 1;
    switch (row) {
        case 0: { /* Audio Mode: 0=Stereo, 1=Mono, 2=Classic */
            int m = (!g_cfg->remaster_audio) ? 2 : (g_cfg->opl_stereo ? 0 : 1);
            m = (m + 3 + step) % 3;
            g_cfg->remaster_audio = (m != 2) ? 1 : 0;
            g_cfg->opl_stereo     = (m == 0) ? 1 : 0;
            break;
        }
        case 1: /* Mute */
            g_cfg->mute = !g_cfg->mute;
            break;
        case 2: /* Master Vol */
            if (dir != 0) {
                int v = g_cfg->master_vol + dir * 5;
                if (v < 0) v = 0;
                if (v > 100) v = 100;
                g_cfg->master_vol = v;
                if (dir > 0 && g_cfg->mute) g_cfg->mute = 0;
            }
            break;
        case 3: /* Music Vol */
            if (dir != 0) {
                int v = g_cfg->music_vol + dir * 5;
                if (v < 0) v = 0;
                if (v > 100) v = 100;
                g_cfg->music_vol = v;
            }
            break;
        case 4: /* SFX Vol */
            if (dir != 0) {
                int v = g_cfg->sfx_vol + dir * 5;
                if (v < 0) v = 0;
                if (v > 100) v = 100;
                g_cfg->sfx_vol = v;
            }
            break;
        default:
            return;
    }
    g_cfg->dirty = 1;
    audio_apply_config();
    mark_dirty();
}

static void adjust_saves_row(int row, int dir, int activate, int del_req) {
    if (row == 0) {
        if (dir != 0 || activate) {
            int s = g_cfg->save_slot + ((dir < 0) ? -1 : 1);
            if (s < 1) s = SAVESTATE_SLOTS;
            if (s > SAVESTATE_SLOTS) s = 1;
            g_cfg->save_slot = s;
            g_cfg->dirty = 1;
            mark_dirty();
        }
    } else if (row == 1) {
        if (activate) {
            savestate_request_save(g_cfg->save_slot);
            menu_close();
        }
    } else if (row == 2) {
        if (activate) {
            if (g_slot_info[g_cfg->save_slot - 1].exists) {
                savestate_request_load(g_cfg->save_slot);
                menu_close();
            } else {
                osd_notify("Slot %d Empty", g_cfg->save_slot);
            }
        }
    } else if (row >= 3 && row < 3 + SAVESTATE_SLOTS) {
        int slot = row - 2;
        if (del_req) {
            if (savestate_delete_slot(slot)) {
                osd_notify("Deleted Slot %d", slot);
            }
            refresh_save_slots();
            mark_dirty();
        } else if (dir > 0) {
            g_cfg->save_slot = slot;
            g_cfg->dirty = 1;
            savestate_request_save(slot);
            menu_close();
        } else if (activate) {
            g_cfg->save_slot = slot;
            g_cfg->dirty = 1;
            if (g_slot_info[slot - 1].exists) {
                savestate_request_load(slot);
                menu_close();
            } else {
                osd_notify("Slot %d Empty", slot);
            }
        }
    }
}

static void adjust_controls_row(int row, int dir, int activate) {
    if (row < ACTION_COUNT) {
        if (activate) {
            g_capture = CAPTURE_KEY;
            g_capture_idx = row;
            mark_dirty();
        }
    } else if (row < ACTION_COUNT + PAD_ACTION_COUNT) {
        if (activate) {
            g_capture = CAPTURE_PAD;
            g_capture_idx = row - ACTION_COUNT;
            mark_dirty();
        }
    } else if (row == ACTION_COUNT + PAD_ACTION_COUNT) {
        if (dir != 0 || activate) {
            g_cfg->rumble = !g_cfg->rumble;
            g_cfg->dirty = 1;
            if (g_cfg->rumble) {
                input_rumble(0x8000U, 0x6000U, 120U);
            }
            mark_dirty();
        }
    } else if (row == ACTION_COUNT + PAD_ACTION_COUNT + 1) {
        if (activate) {
            config_set_control_defaults(g_cfg);
            g_cfg->dirty = 1;
            osd_notify("Controls Reset");
            mark_dirty();
        }
    }
}

static void adjust_game_row(CpuState *c, int row, int dir, int activate) {
    switch (row) {
        case 0: /* Skip Intro Logos */
            if (dir != 0 || activate) {
                g_cfg->skip_intro = !g_cfg->skip_intro;
                g_cfg->dirty = 1;
                mark_dirty();
            }
            break;
        case 1: /* Save Config Now */
            if (activate) {
                if (config_save(g_cfg, g_config_path)) {
                    g_cfg->dirty = 0;
                    osd_notify("Config Saved");
                } else {
                    osd_notify("Config Save Failed");
                }
                mark_dirty();
            }
            break;
        case 2: /* Reset Video & Audio Defaults */
            if (activate) {
                RemasterConfig def;
                config_set_defaults(&def);
                g_cfg->scale = def.scale;
                g_cfg->vsync = def.vsync;
                g_cfg->filter = def.filter;
                g_cfg->aspect = def.aspect;
                g_cfg->integer_scale = def.integer_scale;
                g_cfg->show_fps = def.show_fps;
                g_cfg->mute = def.mute;
                g_cfg->master_vol = def.master_vol;
                g_cfg->music_vol = def.music_vol;
                g_cfg->sfx_vol = def.sfx_vol;
                g_cfg->opl_stereo = def.opl_stereo;
                g_cfg->remaster_audio = def.remaster_audio;
                g_cfg->widescreen = def.widescreen;
                g_cfg->target_fps = def.target_fps;
                g_cfg->interpolation = def.interpolation;
                g_cfg->dirty = 1;
                video_apply_config_from_menu();
                audio_apply_config();
                osd_notify("Video & Audio Reset");
                mark_dirty();
            }
            break;
        case 3: /* Resume Game */
            if (activate) {
                menu_close();
            }
            break;
        case 4: /* Quit to Desktop */
            if (activate && c) {
                c->running = 0;
                menu_close();
            }
            break;
        default:
            break;
    }
}

static void handle_menu_nav(CpuState *c, int nav_up, int nav_down,
                            int nav_left, int nav_right, int activate, int del_req) {
    if (nav_up) {
        g_row--;
        clamp_row();
        mark_dirty();
    } else if (nav_down) {
        g_row++;
        clamp_row();
        mark_dirty();
    } else if (nav_left || nav_right || activate || del_req) {
        int dir = nav_left ? -1 : (nav_right ? 1 : 0);
        switch (g_tab) {
            case TAB_VIDEO:    adjust_video_row(g_row, dir, activate); break;
            case TAB_AUDIO:    adjust_audio_row(g_row, dir, activate); break;
            case TAB_SAVES:    adjust_saves_row(g_row, dir, activate, del_req); break;
            case TAB_CONTROLS: adjust_controls_row(g_row, dir, activate); break;
            case TAB_GAME:     adjust_game_row(c, g_row, dir, activate); break;
            default: break;
        }
    }
}

void menu_handle_event(CpuState *c, const SDL_Event *ev) {
    if (!g_open || !ev) return;

    if (g_capture == CAPTURE_KEY) {
        if (ev->type == SDL_KEYDOWN && !ev->key.repeat) {
            SDL_Scancode sc = ev->key.keysym.scancode;
            if (sc == SDL_SCANCODE_ESCAPE) {
                g_capture = CAPTURE_NONE;
                mark_dirty();
            } else if (sc == SDL_SCANCODE_F1) {
                osd_notify("F1 Reserved for Menu");
            } else if (sc > SDL_SCANCODE_UNKNOWN && sc < SDL_NUM_SCANCODES) {
                g_cfg->key_bind[g_capture_idx] = (int)sc;
                g_cfg->dirty = 1;
                g_capture = CAPTURE_NONE;
                osd_notify("%s: %s",
                           config_action_name((GameAction)g_capture_idx),
                           config_scancode_name((int)sc));
                mark_dirty();
            }
        }
        return;
    }

    if (g_capture == CAPTURE_PAD) {
        if (ev->type == SDL_KEYDOWN && !ev->key.repeat &&
            ev->key.keysym.scancode == SDL_SCANCODE_ESCAPE) {
            g_capture = CAPTURE_NONE;
            mark_dirty();
            return;
        }
        if (ev->type == SDL_CONTROLLERBUTTONDOWN) {
            SDL_GameControllerButton btn = (SDL_GameControllerButton)ev->cbutton.button;
            if (btn == SDL_CONTROLLER_BUTTON_START) {
                osd_notify("Start Reserved for Menu");
            } else if (btn >= 0 && btn < SDL_CONTROLLER_BUTTON_MAX) {
                g_cfg->pad_bind[g_capture_idx] = (int)btn;
                g_cfg->dirty = 1;
                g_capture = CAPTURE_NONE;
                osd_notify("%s: %s",
                           config_pad_action_name((PadAction)g_capture_idx),
                           config_pad_button_name((int)btn));
                mark_dirty();
            }
        }
        return;
    }

    if (ev->type != SDL_KEYDOWN) return;
    SDL_Keycode sym = ev->key.keysym.sym;
    uint16_t mod = ev->key.keysym.mod;

    if ((sym == SDLK_ESCAPE || sym == SDLK_F1) && !ev->key.repeat) {
        menu_close();
        return;
    }
    if ((sym == SDLK_TAB || sym == SDLK_q || sym == SDLK_e) && !ev->key.repeat) {
        int dir = (sym == SDLK_q || (sym == SDLK_TAB && (mod & KMOD_SHIFT))) ? -1 : 1;
        g_tab = (MenuTab)((g_tab + TAB_COUNT + dir) % TAB_COUNT);
        g_row = 0;
        if (g_tab == TAB_SAVES) refresh_save_slots();
        mark_dirty();
        return;
    }

    int up    = (sym == SDLK_UP || sym == SDLK_w);
    int down  = (sym == SDLK_DOWN || sym == SDLK_s);
    int left  = (sym == SDLK_LEFT || sym == SDLK_a);
    int right = (sym == SDLK_RIGHT || sym == SDLK_d);
    int act   = (!ev->key.repeat && (sym == SDLK_RETURN || sym == SDLK_KP_ENTER || sym == SDLK_SPACE));
    int del   = (!ev->key.repeat && (sym == SDLK_DELETE || sym == SDLK_BACKSPACE));

    /* On SAVES tab, 's' on a slot row quick-saves to that slot */
    if (g_tab == TAB_SAVES && g_row >= 3 && sym == SDLK_s && !ev->key.repeat) {
        adjust_saves_row(g_row, 1, 0, 0);
        return;
    }

    handle_menu_nav(c, up, down, left, right, act, del);
}

void menu_poll_gamepad(CpuState *c) {
    if (!g_open) return;
    SDL_GameController *pad = input_get_controller();
    if (!pad) return;

    if (g_capture != CAPTURE_NONE) return;

    uint8_t st = SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_START) ? 1 : 0;
    if (st && !g_pad_start_prev) {
        g_pad_start_prev = st;
        menu_close();
        return;
    }
    g_pad_start_prev = st;

    uint8_t lb = SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_LEFTSHOULDER) ? 1 : 0;
    uint8_t rb = SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER) ? 1 : 0;
    if (lb && !g_pad_lb_prev) {
        g_tab = (MenuTab)((g_tab + TAB_COUNT - 1) % TAB_COUNT);
        g_row = 0;
        if (g_tab == TAB_SAVES) refresh_save_slots();
        mark_dirty();
    } else if (rb && !g_pad_rb_prev) {
        g_tab = (MenuTab)((g_tab + 1) % TAB_COUNT);
        g_row = 0;
        if (g_tab == TAB_SAVES) refresh_save_slots();
        mark_dirty();
    }
    g_pad_lb_prev = lb;
    g_pad_rb_prev = rb;

    int16_t lx = SDL_GameControllerGetAxis(pad, SDL_CONTROLLER_AXIS_LEFTX);
    int16_t ly = SDL_GameControllerGetAxis(pad, SDL_CONTROLLER_AXIS_LEFTY);

    uint8_t cur[6];
    cur[0] = (SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_DPAD_LEFT)  || lx < -14000) ? 1 : 0;
    cur[1] = (SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_DPAD_RIGHT) || lx >  14000) ? 1 : 0;
    cur[2] = (SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_DPAD_UP)    || ly < -14000) ? 1 : 0;
    cur[3] = (SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_DPAD_DOWN)  || ly >  14000) ? 1 : 0;
    cur[4] = SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_A) ? 1 : 0;
    cur[5] = SDL_GameControllerGetButton(pad, SDL_CONTROLLER_BUTTON_B) ? 1 : 0;

    if (cur[5] && !g_pad_btn_prev[5]) {
        g_pad_btn_prev[5] = 1;
        menu_close();
        return;
    }
    g_pad_btn_prev[5] = cur[5];

    uint32_t now = SDL_GetTicks();
    int trig[4] = {0};
    for (int i = 0; i < 4; i++) {
        if (cur[i]) {
            if (!g_pad_btn_prev[i]) {
                trig[i] = 1;
                g_pad_repeat_next_ms[i] = now + 260U;
            } else if ((int32_t)(now - g_pad_repeat_next_ms[i]) >= 0) {
                trig[i] = 1;
                g_pad_repeat_next_ms[i] = now + 90U;
            }
        }
        g_pad_btn_prev[i] = cur[i];
    }

    int act = (cur[4] && !g_pad_btn_prev[4]) ? 1 : 0;
    g_pad_btn_prev[4] = cur[4];

    if (trig[0] || trig[1] || trig[2] || trig[3] || act) {
        handle_menu_nav(c, trig[2], trig[3], trig[0], trig[1], act, 0);
    }
}

static void format_slot_summary(int slot_idx, char *out, size_t cap) {
    const SaveSlotInfo *info = &g_slot_info[slot_idx];
    if (!info->exists) {
        snprintf(out, cap, "[EMPTY]");
        return;
    }
    char time_buf[24] = "";
    if (info->timestamp > 0) {
        time_t t = (time_t)info->timestamp;
        struct tm *tmv = localtime(&t);
        if (tmv) {
            snprintf(time_buf, sizeof(time_buf), "%02d-%02d %02d:%02d",
                     tmv->tm_mon + 1, tmv->tm_mday, tmv->tm_hour, tmv->tm_min);
        }
    }
    if (info->in_level) {
        snprintf(out, cap, "LVL %02u HP %u  %s",
                 (unsigned)(info->level_id + 1U),
                 (unsigned)info->health,
                 time_buf);
    } else {
        snprintf(out, cap, "MENU/MAP  %s", time_buf);
    }
}

static void get_row_texts(int row, char *label, size_t lcap, char *val, size_t vcap) {
    label[0] = '\0';
    val[0] = '\0';

    switch (g_tab) {
        case TAB_VIDEO:
            switch (row) {
                case 0: snprintf(label, lcap, "Video Filter");     snprintf(val, vcap, "< %s >", config_filter_name(g_cfg->filter)); break;
                case 1: snprintf(label, lcap, "Widescreen");       snprintf(val, vcap, "< %s >", config_widescreen_name(g_cfg->widescreen)); break;
                case 2: snprintf(label, lcap, "Aspect Ratio");     snprintf(val, vcap, "< %s >", config_aspect_name(g_cfg->aspect)); break;
                case 3: snprintf(label, lcap, "Integer Scale");    snprintf(val, vcap, "%s", g_cfg->integer_scale ? "ON" : "OFF"); break;
                case 4: snprintf(label, lcap, "Fullscreen");       snprintf(val, vcap, "%s", g_cfg->fullscreen ? "ON" : "OFF"); break;
                case 5: snprintf(label, lcap, "VSync");            snprintf(val, vcap, "%s", g_cfg->vsync ? "ON" : "OFF"); break;
                case 6: snprintf(label, lcap, "Smooth Interp");    snprintf(val, vcap, "%s", g_cfg->interpolation ? "ON (Smooth)" : "OFF (23Hz)"); break;
                case 7:
                    snprintf(label, lcap, "FPS Limit");
                    if (g_cfg->target_fps == 0) snprintf(val, vcap, "< Auto >");
                    else snprintf(val, vcap, "< %d FPS >", g_cfg->target_fps);
                    break;
                case 8: snprintf(label, lcap, "Show FPS HUD");     snprintf(val, vcap, "%s", g_cfg->show_fps ? "ON" : "OFF"); break;
            }
            break;

        case TAB_AUDIO:
            switch (row) {
                case 0: snprintf(label, lcap, "Audio Mode");       snprintf(val, vcap, "< %s >", audio_mode_name(g_cfg)); break;
                case 1: snprintf(label, lcap, "Mute Audio");       snprintf(val, vcap, "%s", g_cfg->mute ? "MUTED" : "OFF"); break;
                case 2: snprintf(label, lcap, "Master Volume");    snprintf(val, vcap, "< %d%% >", g_cfg->master_vol); break;
                case 3: snprintf(label, lcap, "Music Volume");     snprintf(val, vcap, "< %d%% >", g_cfg->music_vol); break;
                case 4: snprintf(label, lcap, "SFX Volume");       snprintf(val, vcap, "< %d%% >", g_cfg->sfx_vol); break;
            }
            break;

        case TAB_SAVES:
            if (row == 0) {
                snprintf(label, lcap, "Active Quick Slot");
                snprintf(val, vcap, "< Slot %d >", g_cfg->save_slot);
            } else if (row == 1) {
                snprintf(label, lcap, "Quick Save (F5)");
                snprintf(val, vcap, "[Save -> Slot %d]", g_cfg->save_slot);
            } else if (row == 2) {
                snprintf(label, lcap, "Quick Load (F9)");
                snprintf(val, vcap, "[Load <- Slot %d]", g_cfg->save_slot);
            } else {
                int s = row - 2;
                snprintf(label, lcap, "Slot %d%s", s, (s == g_cfg->save_slot) ? " *" : "");
                format_slot_summary(s - 1, val, vcap);
            }
            break;

        case TAB_CONTROLS:
            if (row < ACTION_COUNT) {
                snprintf(label, lcap, "%s", config_action_name((GameAction)row));
                if (g_capture == CAPTURE_KEY && g_capture_idx == row) {
                    snprintf(val, vcap, "[PRESS KEY...]");
                } else {
                    snprintf(val, vcap, "[%s]", config_scancode_name(g_cfg->key_bind[row]));
                }
            } else if (row < ACTION_COUNT + PAD_ACTION_COUNT) {
                int p = row - ACTION_COUNT;
                snprintf(label, lcap, "%s", config_pad_action_name((PadAction)p));
                if (g_capture == CAPTURE_PAD && g_capture_idx == p) {
                    snprintf(val, vcap, "[PRESS PAD...]");
                } else {
                    snprintf(val, vcap, "[%s]", config_pad_button_name(g_cfg->pad_bind[p]));
                }
            } else if (row == ACTION_COUNT + PAD_ACTION_COUNT) {
                snprintf(label, lcap, "Gamepad Rumble");
                snprintf(val, vcap, "%s", g_cfg->rumble ? "ON" : "OFF");
            } else {
                snprintf(label, lcap, "Reset Controls");
                snprintf(val, vcap, "[Restore Defaults]");
            }
            break;

        case TAB_GAME:
            switch (row) {
                case 0: snprintf(label, lcap, "Skip Intro Logos"); snprintf(val, vcap, "%s", g_cfg->skip_intro ? "ON" : "OFF"); break;
                case 1: snprintf(label, lcap, "Save Config Now");  snprintf(val, vcap, g_cfg->dirty ? "[Unsaved *]" : "[Saved]"); break;
                case 2: snprintf(label, lcap, "Reset Video/Audio");snprintf(val, vcap, "[Restore Defaults]"); break;
                case 3: snprintf(label, lcap, "Resume Game");      snprintf(val, vcap, "[Return]"); break;
                case 4: snprintf(label, lcap, "Quit to Desktop");  snprintf(val, vcap, "[Exit]"); break;
            }
            break;

        default:
            break;
    }
}

void menu_render(void) {
    if (!g_open) return;

    /* Subtle dark backdrop over live game frame */
    osd_draw_rect(0, 0, OSD_W, OSD_H, osd_rgba(4, 6, 12, 145));

    const int px = 36, py = 18, pw = 568, ph = 324;
    osd_draw_box(px, py, pw, ph, osd_rgba(12, 16, 28, 238), osd_rgba(225, 45, 45, 255));

    /* Header bar */
    osd_draw_rect(px + 2, py + 2, pw - 4, 24, osd_rgba(24, 28, 46, 245));
    osd_draw_text_1x(px + 14, py + 10, "COOL SPOT REMASTER  -  SETTINGS",
                     osd_rgba(255, 224, 96, 255), osd_rgba(0, 0, 0, 220));
    osd_draw_text_1x(px + pw - 118, py + 10, "F1 / START",
                     osd_rgba(180, 190, 210, 255), osd_rgba(0, 0, 0, 200));

    /* Tabs */
    static const char *const tab_names[TAB_COUNT] = {
        "VIDEO", "AUDIO", "SAVES", "CONTROLS", "GAME"
    };
    const int tab_y = py + 32;
    const int tab_w = 106;
    const int tab_gap = 4;
    const int tab_x0 = px + 11;
    for (int t = 0; t < TAB_COUNT; t++) {
        int tx = tab_x0 + t * (tab_w + tab_gap);
        int active = (t == (int)g_tab);
        uint32_t bg = active ? osd_rgba(210, 40, 45, 245) : osd_rgba(22, 28, 44, 220);
        uint32_t bd = active ? osd_rgba(255, 220, 96, 255) : osd_rgba(70, 82, 110, 220);
        uint32_t fg = active ? osd_rgba(255, 255, 255, 255) : osd_rgba(170, 182, 204, 255);
        osd_draw_box(tx, tab_y, tab_w, 20, bg, bd);
        int tw = (int)strlen(tab_names[t]) * 8;
        osd_draw_text_1x(tx + (tab_w - tw) / 2, tab_y + 6, tab_names[t], fg, osd_rgba(0, 0, 0, 200));
    }

    /* Rows */
    int n_rows = tab_row_count(g_tab);
    int row_h = (n_rows > 9) ? 18 : 22;
    int list_y = py + 62;
    for (int r = 0; r < n_rows; r++) {
        int ry = list_y + r * row_h;
        int sel = (r == g_row);
        if (sel) {
            osd_draw_box(px + 12, ry, pw - 24, row_h - 2,
                         osd_rgba(58, 26, 38, 240), osd_rgba(235, 70, 70, 255));
            osd_draw_rect(px + 14, ry + 2, 4, row_h - 6, osd_rgba(255, 220, 80, 255));
        }

        char label[64], val[64];
        get_row_texts(r, label, sizeof(label), val, sizeof(val));

        uint32_t fg_l = sel ? osd_rgba(255, 232, 120, 255) : osd_rgba(224, 230, 242, 255);
        uint32_t fg_v = sel ? osd_rgba(255, 255, 255, 255) : osd_rgba(155, 205, 255, 255);
        int text_y = ry + (row_h - 10) / 2;
        osd_draw_text_1x(px + 24, text_y, label, fg_l, osd_rgba(0, 0, 0, 200));

        int vw = (int)strlen(val) * 8;
        osd_draw_text_1x(px + pw - 22 - vw, text_y, val, fg_v, osd_rgba(0, 0, 0, 200));
    }

    /* Footer */
    osd_draw_rect(px + 2, py + ph - 24, pw - 4, 22, osd_rgba(20, 24, 38, 245));
    const char *hint = "UP/DN:Move  L/R:Change  TAB/Q/E:Tab  ENTER/A:Select  ESC/B:Close";
    if (g_capture == CAPTURE_KEY) {
        hint = "PRESS ANY KEY TO BIND  (ESC = CANCEL)";
    } else if (g_capture == CAPTURE_PAD) {
        hint = "PRESS GAMEPAD BUTTON TO BIND  (ESC = CANCEL)";
    } else if (g_tab == TAB_SAVES) {
        hint = "ENTER/A:Load  RIGHT/S:Save  DEL/BKSP:Delete  F5/F9:Quick  ESC:Close";
    }
    osd_draw_text_1x(px + 14, py + ph - 17, hint,
                     osd_rgba(195, 205, 225, 255), osd_rgba(0, 0, 0, 200));
}

int menu_selftest(void) {
    RemasterConfig cfg;
    config_set_defaults(&cfg);
    osd_init();
    menu_init(&cfg, "coolspot.ini");

    if (menu_is_open()) return 1;
    menu_open();
    if (!menu_is_open()) return 1;

    /* Cycle through all tabs and render into OSD buffer */
    for (int t = 0; t < TAB_COUNT; t++) {
        g_tab = (MenuTab)t;
        g_row = 0;
        osd_update(0.016, 60.0, 1, "Sharp Bilinear", "4:3 Full", 0, 1);
        int w = 0, h = 0;
        const uint32_t *px = osd_get_pixels(&w, &h);
        if (!px || w != OSD_W || h != OSD_H || !osd_is_visible()) return 1;
    }

    /* Test simulated key navigation: Right changes Video Filter on Tab 0 */
    g_tab = TAB_VIDEO;
    g_row = 0;
    VideoFilter before_f = cfg.filter;
    SDL_Event ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = SDL_KEYDOWN;
    ev.key.keysym.sym = SDLK_RIGHT;
    menu_handle_event(NULL, &ev);
    if (cfg.filter == before_f) return 1;

    /* Test Esc closes menu */
    ev.key.keysym.sym = SDLK_ESCAPE;
    menu_handle_event(NULL, &ev);
    if (menu_is_open()) return 1;

    osd_init();
    return 0;
}
