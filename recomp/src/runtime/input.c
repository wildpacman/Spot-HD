#include "input.h"
#include <stdio.h>
#include <string.h>

static RemasterConfig g_default_cfg;
static RemasterConfig *g_cfg = &g_default_cfg;
static uint8_t g_last_sc = 0;
static SDL_GameController *g_pad = NULL;
static uint8_t g_key_action_down[ACTION_COUNT] = {0};
static uint8_t g_pad_action_down[ACTION_COUNT] = {0};
static uint8_t g_effective_action[ACTION_COUNT] = {0};
static uint8_t g_pad_start_prev = 0;
static int g_headless = 0;

static uint64_t g_rumble_count = 0;
static uint32_t g_last_hurt_rumble_ms = 0;
static int      g_dmg_prev_valid = 0;
static uint16_t g_dmg_prev_level = 0;
static uint16_t g_dmg_prev_health = 0;
static uint16_t g_dmg_prev_lives = 0;

static int str_ieq_local(const char *a, const char *b) {
    if (!a || !b) return 0;
    return strcmp(a, b) == 0;
}

static uint8_t sdl_to_pc_scancode(SDL_Scancode sc) {
    switch (sc) {
        case SDL_SCANCODE_ESCAPE:    return 0x01;
        case SDL_SCANCODE_1:         return 0x02;
        case SDL_SCANCODE_2:         return 0x03;
        case SDL_SCANCODE_3:         return 0x04;
        case SDL_SCANCODE_4:         return 0x05;
        case SDL_SCANCODE_5:         return 0x06;
        case SDL_SCANCODE_6:         return 0x07;
        case SDL_SCANCODE_7:         return 0x08;
        case SDL_SCANCODE_8:         return 0x09;
        case SDL_SCANCODE_9:         return 0x0A;
        case SDL_SCANCODE_0:         return 0x0B;
        case SDL_SCANCODE_MINUS:     return 0x0C;
        case SDL_SCANCODE_EQUALS:    return 0x0D;
        case SDL_SCANCODE_BACKSPACE: return 0x0E;
        case SDL_SCANCODE_TAB:       return 0x0F;
        case SDL_SCANCODE_Q:         return 0x10;
        case SDL_SCANCODE_W:         return 0x11;
        case SDL_SCANCODE_E:         return 0x12;
        case SDL_SCANCODE_R:         return 0x13;
        case SDL_SCANCODE_T:         return 0x14;
        case SDL_SCANCODE_Y:         return 0x15;
        case SDL_SCANCODE_U:         return 0x16;
        case SDL_SCANCODE_I:         return 0x17;
        case SDL_SCANCODE_O:         return 0x18;
        case SDL_SCANCODE_P:         return 0x19;
        case SDL_SCANCODE_LEFTBRACKET:  return 0x1A;
        case SDL_SCANCODE_RIGHTBRACKET: return 0x1B;
        case SDL_SCANCODE_RETURN:
        case SDL_SCANCODE_KP_ENTER:  return 0x1C;
        case SDL_SCANCODE_LCTRL:
        case SDL_SCANCODE_RCTRL:     return 0x1D;
        case SDL_SCANCODE_A:         return 0x1E;
        case SDL_SCANCODE_S:         return 0x1F;
        case SDL_SCANCODE_D:         return 0x20;
        case SDL_SCANCODE_F:         return 0x21;
        case SDL_SCANCODE_G:         return 0x22;
        case SDL_SCANCODE_H:         return 0x23;
        case SDL_SCANCODE_J:         return 0x24;
        case SDL_SCANCODE_K:         return 0x25;
        case SDL_SCANCODE_L:         return 0x26;
        case SDL_SCANCODE_SEMICOLON: return 0x27;
        case SDL_SCANCODE_APOSTROPHE:return 0x28;
        case SDL_SCANCODE_GRAVE:     return 0x29;
        case SDL_SCANCODE_LSHIFT:    return 0x2A;
        case SDL_SCANCODE_BACKSLASH: return 0x2B;
        case SDL_SCANCODE_Z:         return 0x2C;
        case SDL_SCANCODE_X:         return 0x2D;
        case SDL_SCANCODE_C:         return 0x2E;
        case SDL_SCANCODE_V:         return 0x2F;
        case SDL_SCANCODE_B:         return 0x30;
        case SDL_SCANCODE_N:         return 0x31;
        case SDL_SCANCODE_M:         return 0x32;
        case SDL_SCANCODE_COMMA:     return 0x33;
        case SDL_SCANCODE_PERIOD:    return 0x34;
        case SDL_SCANCODE_SLASH:     return 0x35;
        case SDL_SCANCODE_RSHIFT:    return 0x36;
        case SDL_SCANCODE_KP_MULTIPLY: return 0x37;
        case SDL_SCANCODE_LALT:
        case SDL_SCANCODE_RALT:      return 0x38;
        case SDL_SCANCODE_SPACE:     return 0x39;
        case SDL_SCANCODE_CAPSLOCK:  return 0x3A;
        case SDL_SCANCODE_F1:        return 0x3B;
        case SDL_SCANCODE_F2:        return 0x3C;
        case SDL_SCANCODE_F3:        return 0x3D;
        case SDL_SCANCODE_F4:        return 0x3E;
        case SDL_SCANCODE_F5:        return 0x3F;
        case SDL_SCANCODE_F6:        return 0x40;
        case SDL_SCANCODE_F7:        return 0x41;
        case SDL_SCANCODE_F8:        return 0x42;
        case SDL_SCANCODE_F9:        return 0x43;
        case SDL_SCANCODE_F10:       return 0x44;
        case SDL_SCANCODE_NUMLOCKCLEAR: return 0x45;
        case SDL_SCANCODE_SCROLLLOCK:return 0x46;
        case SDL_SCANCODE_HOME:
        case SDL_SCANCODE_KP_7:      return 0x47;
        case SDL_SCANCODE_UP:
        case SDL_SCANCODE_KP_8:      return 0x48;
        case SDL_SCANCODE_PAGEUP:
        case SDL_SCANCODE_KP_9:      return 0x49;
        case SDL_SCANCODE_KP_MINUS:  return 0x4A;
        case SDL_SCANCODE_LEFT:
        case SDL_SCANCODE_KP_4:      return 0x4B;
        case SDL_SCANCODE_KP_5:      return 0x4C;
        case SDL_SCANCODE_RIGHT:
        case SDL_SCANCODE_KP_6:      return 0x4D;
        case SDL_SCANCODE_KP_PLUS:   return 0x4E;
        case SDL_SCANCODE_END:
        case SDL_SCANCODE_KP_1:      return 0x4F;
        case SDL_SCANCODE_DOWN:
        case SDL_SCANCODE_KP_2:      return 0x50;
        case SDL_SCANCODE_PAGEDOWN:
        case SDL_SCANCODE_KP_3:      return 0x51;
        case SDL_SCANCODE_INSERT:
        case SDL_SCANCODE_KP_0:      return 0x52;
        case SDL_SCANCODE_DELETE:
        case SDL_SCANCODE_KP_PERIOD: return 0x53;
        default: return 0;
    }
}

static void sync_action_scancodes(CpuState *c, GameAction a, int down) {
    switch (a) {
        case ACTION_LEFT:  input_inject_scancode(c, 0x4B, down); break;
        case ACTION_RIGHT: input_inject_scancode(c, 0x4D, down); break;
        case ACTION_UP:    input_inject_scancode(c, 0x48, down); break;
        case ACTION_DOWN:  input_inject_scancode(c, 0x50, down); break;
        case ACTION_JUMP:
            /* Inject both Alt (0x38 = gameplay Jump) and Space (0x39 = menu confirm/skip) */
            input_inject_scancode(c, 0x38, down);
            input_inject_scancode(c, 0x39, down);
            break;
        case ACTION_FIRE:  input_inject_scancode(c, 0x1D, down); break;
        case ACTION_PAUSE: input_inject_scancode(c, 0x19, down); break;
        default: break;
    }
}

static void update_action_state(CpuState *c, GameAction a) {
    uint8_t eff = (g_key_action_down[a] || g_pad_action_down[a]) ? 1 : 0;
    if (eff != g_effective_action[a]) {
        g_effective_action[a] = eff;
        sync_action_scancodes(c, a, eff);
    }
}

void input_init(RemasterConfig *cfg, int headless) {
    if (!cfg) {
        config_set_defaults(&g_default_cfg);
        g_cfg = &g_default_cfg;
    } else {
        g_cfg = cfg;
    }
    g_headless = headless;
    g_last_sc = 0;
    memset(g_key_action_down, 0, sizeof(g_key_action_down));
    memset(g_pad_action_down, 0, sizeof(g_pad_action_down));
    memset(g_effective_action, 0, sizeof(g_effective_action));
    g_pad_start_prev = 0;
    g_rumble_count = 0;
    g_last_hurt_rumble_ms = 0;
    input_reset_damage_tracker();
    if (headless) return;

    if (SDL_InitSubSystem(SDL_INIT_GAMECONTROLLER) == 0) {
        for (int i = 0; i < SDL_NumJoysticks(); i++) {
            if (SDL_IsGameController(i)) {
                g_pad = SDL_GameControllerOpen(i);
                if (g_pad) break;
            }
        }
    }
}

void input_shutdown(void) {
    if (g_pad) {
        SDL_GameControllerClose(g_pad);
        g_pad = NULL;
    }
}

void input_inject_scancode(CpuState *c, uint8_t sc, int down) {
    if (!c || sc == 0 || sc >= 0x80) return;
    g_last_sc = down ? sc : (uint8_t)(sc | 0x80U);
    /* ZX.BUM IRQ1 writes 0x80 for pressed, 0x00 for released into cs:[0x18a + sc] */
    mem_w8(c, SEG_OFF(ZX_SEG, (uint16_t)(0x018AU + sc)), down ? 0x80U : 0x00U);
}

void input_release_all(CpuState *c) {
    if (c && c->mem) {
        for (uint16_t sc = 0; sc < 0x80U; sc++) {
            mem_w8(c, SEG_OFF(ZX_SEG, (uint16_t)(0x018AU + sc)), 0x00U);
        }
    }
    memset(g_key_action_down, 0, sizeof(g_key_action_down));
    memset(g_pad_action_down, 0, sizeof(g_pad_action_down));
    memset(g_effective_action, 0, sizeof(g_effective_action));
    g_pad_start_prev = (g_pad && SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_START)) ? 1 : 0;
}

void input_handle_sdl_event(CpuState *c, const SDL_Event *ev) {
    if (!ev) return;
    if (ev->type == SDL_KEYDOWN || ev->type == SDL_KEYUP) {
        if (ev->key.repeat) return;
        int down = (ev->type == SDL_KEYDOWN) ? 1 : 0;
        SDL_Scancode sdl_sc = ev->key.keysym.scancode;

        int matched_action = 0;
        for (int a = 0; a < ACTION_COUNT; a++) {
            if (g_cfg->key_bind[a] == (int)sdl_sc) {
                g_key_action_down[a] = (uint8_t)down;
                update_action_state(c, (GameAction)a);
                matched_action = 1;
            }
        }

        if (!matched_action) {
            uint8_t sc = sdl_to_pc_scancode(sdl_sc);
            if (sc) {
                input_inject_scancode(c, sc, down);
            }
        }
    } else if (ev->type == SDL_CONTROLLERDEVICEADDED && !g_pad) {
        if (SDL_IsGameController(ev->cdevice.which)) {
            g_pad = SDL_GameControllerOpen(ev->cdevice.which);
        }
    } else if (ev->type == SDL_CONTROLLERDEVICEREMOVED && g_pad) {
        SDL_Joystick *js = SDL_GameControllerGetJoystick(g_pad);
        if (!js || ev->cdevice.which == SDL_JoystickInstanceID(js)) {
            SDL_GameControllerClose(g_pad);
            g_pad = NULL;
            memset(g_pad_action_down, 0, sizeof(g_pad_action_down));
            for (int a = 0; a < ACTION_COUNT; a++) {
                update_action_state(c, (GameAction)a);
            }
            g_pad_start_prev = 0;
        }
    }
}

void input_poll_controller(CpuState *c) {
    if (!g_pad) return;
    int16_t lx = SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_LEFTX);
    int16_t ly = SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_LEFTY);

    g_pad_action_down[ACTION_LEFT]  = (SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_LEFT)  || (lx < -12000)) ? 1 : 0;
    g_pad_action_down[ACTION_RIGHT] = (SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_RIGHT) || (lx >  12000)) ? 1 : 0;
    g_pad_action_down[ACTION_UP]    = (SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_UP)    || (ly < -12000)) ? 1 : 0;
    g_pad_action_down[ACTION_DOWN]  = (SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_DOWN)  || (ly >  12000)) ? 1 : 0;

    int jump_btn  = g_cfg->pad_bind[PAD_ACTION_JUMP];
    int fire_btn  = g_cfg->pad_bind[PAD_ACTION_FIRE];
    int pause_btn = g_cfg->pad_bind[PAD_ACTION_PAUSE];

    g_pad_action_down[ACTION_JUMP] = (jump_btn >= 0 && jump_btn < SDL_CONTROLLER_BUTTON_MAX &&
                                      SDL_GameControllerGetButton(g_pad, (SDL_GameControllerButton)jump_btn)) ? 1 : 0;
    g_pad_action_down[ACTION_FIRE] = (fire_btn >= 0 && fire_btn < SDL_CONTROLLER_BUTTON_MAX &&
                                      SDL_GameControllerGetButton(g_pad, (SDL_GameControllerButton)fire_btn)) ? 1 : 0;
    g_pad_action_down[ACTION_PAUSE] = (pause_btn >= 0 && pause_btn < SDL_CONTROLLER_BUTTON_MAX &&
                                       SDL_GameControllerGetButton(g_pad, (SDL_GameControllerButton)pause_btn)) ? 1 : 0;

    for (int a = 0; a < ACTION_COUNT; a++) {
        update_action_state(c, (GameAction)a);
    }
}

int input_poll_menu_toggle(void) {
    if (!g_pad) {
        g_pad_start_prev = 0;
        return 0;
    }
    uint8_t cur = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_START) ? 1 : 0;
    int pressed = (cur && !g_pad_start_prev) ? 1 : 0;
    g_pad_start_prev = cur;
    return pressed;
}

SDL_GameController *input_get_controller(void) {
    return g_pad;
}

void input_rumble(uint16_t low_freq, uint16_t high_freq, uint32_t duration_ms) {
    if (!g_cfg || !g_cfg->rumble) return;
    g_rumble_count++;
    if (!g_headless && g_pad) {
#if SDL_VERSION_ATLEAST(2, 0, 9)
        SDL_GameControllerRumble(g_pad, low_freq, high_freq, duration_ms);
#else
        (void)low_freq; (void)high_freq; (void)duration_ms;
#endif
    }
}

void input_rumble_sfx(const char *xed_name) {
    if (!xed_name || !xed_name[0] || !g_cfg || !g_cfg->rumble) return;
    if (str_ieq_local(xed_name, "xplosion") || str_ieq_local(xed_name, "coolexpl")) {
        input_rumble(0xE000U, 0x9000U, 260U);
    } else if (str_ieq_local(xed_name, "nmeexpl")) {
        input_rumble(0x8000U, 0x5000U, 140U);
    } else if (str_ieq_local(xed_name, "spotuhoh") ||
               str_ieq_local(xed_name, "spotdust") ||
               str_ieq_local(xed_name, "sptgoose")) {
        uint32_t now = SDL_GetTicks();
        if (now - g_last_hurt_rumble_ms >= 120U) {
            input_rumble(0xA000U, 0x6000U, 180U);
            g_last_hurt_rumble_ms = now;
        }
    }
}

void input_reset_damage_tracker(void) {
    g_dmg_prev_valid = 0;
    g_dmg_prev_level = 0;
    g_dmg_prev_health = 0;
    g_dmg_prev_lives = 0;
}

void input_track_damage_rumble(const CpuState *c, int in_level) {
    if (!c || !c->mem || !in_level) {
        g_dmg_prev_valid = 0;
        return;
    }
    uint16_t cur_level  = mem_r16(c, SEG_OFF(ZX_SEG, 0x41D9U));
    uint16_t cur_lives  = mem_r16(c, SEG_OFF(ZX_SEG, 0x41F9U));
    uint16_t cur_health = mem_r16(c, SEG_OFF(ZX_SEG, 0x41FBU));

    if (g_dmg_prev_valid && cur_level == g_dmg_prev_level) {
        if (cur_lives < g_dmg_prev_lives) {
            input_rumble(0xFFFFU, 0xA000U, 380U);
            g_last_hurt_rumble_ms = SDL_GetTicks();
        } else if (cur_health < g_dmg_prev_health && g_dmg_prev_health <= 7U) {
            input_rumble(0xB000U, 0x7000U, 220U);
            g_last_hurt_rumble_ms = SDL_GetTicks();
        }
    }
    g_dmg_prev_valid  = 1;
    g_dmg_prev_level  = cur_level;
    g_dmg_prev_lives  = cur_lives;
    g_dmg_prev_health = cur_health;
}

uint64_t input_get_rumble_count(void) {
    return g_rumble_count;
}

uint8_t input_get_last_scancode(void) {
    return g_last_sc;
}

void input_gameport_trigger(void) {
}

uint8_t input_gameport_in(void) {
    /* Bits 4-7 high = no joystick buttons pressed; bits 0-1 low = axes ready */
    return 0xF0;
}
