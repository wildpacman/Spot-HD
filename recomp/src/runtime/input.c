#include "input.h"
#include <stdio.h>
#include <string.h>

static uint8_t g_last_sc = 0;
static SDL_GameController *g_pad = NULL;
static uint8_t g_pad_prev[6] = {0}; /* L, R, U, D, A(Jump), B(Fire) */
static int g_headless = 0;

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

void input_init(int headless) {
    g_headless = headless;
    g_last_sc = 0;
    memset(g_pad_prev, 0, sizeof(g_pad_prev));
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
    if (sc == 0 || sc >= 0x80) return;
    g_last_sc = down ? sc : (uint8_t)(sc | 0x80U);
    /* ZX.BUM IRQ1 writes 0x80 for pressed, 0x00 for released into cs:[0x18a + sc] */
    mem_w8(c, SEG_OFF(ZX_SEG, (uint16_t)(0x018AU + sc)), down ? 0x80U : 0x00U);
}

void input_handle_sdl_event(CpuState *c, const SDL_Event *ev) {
    if (ev->type == SDL_KEYDOWN || ev->type == SDL_KEYUP) {
        if (ev->key.repeat) return;
        uint8_t sc = sdl_to_pc_scancode(ev->key.keysym.scancode);
        if (sc) {
            input_inject_scancode(c, sc, ev->type == SDL_KEYDOWN);
        }
    } else if (ev->type == SDL_CONTROLLERDEVICEADDED && !g_pad) {
        if (SDL_IsGameController(ev->cdevice.which)) {
            g_pad = SDL_GameControllerOpen(ev->cdevice.which);
        }
    } else if (ev->type == SDL_CONTROLLERDEVICEREMOVED && g_pad) {
        SDL_GameControllerClose(g_pad);
        g_pad = NULL;
    }
}

void input_poll_controller(CpuState *c) {
    if (!g_pad) return;
    int16_t lx = SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_LEFTX);
    int16_t ly = SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_LEFTY);
    uint8_t cur[6];
    cur[0] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_LEFT)  || (lx < -12000);
    cur[1] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_RIGHT) || (lx >  12000);
    cur[2] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_UP)    || (ly < -12000);
    cur[3] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_DPAD_DOWN)  || (ly >  12000);
    cur[4] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_A);
    cur[5] = SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_X) ||
             SDL_GameControllerGetButton(g_pad, SDL_CONTROLLER_BUTTON_B);

    static const uint8_t map_sc[6] = { 0x4B, 0x4D, 0x48, 0x50, 0x39, 0x1D };
    for (int i = 0; i < 6; i++) {
        if (cur[i] != g_pad_prev[i]) {
            input_inject_scancode(c, map_sc[i], cur[i]);
            g_pad_prev[i] = cur[i];
        }
    }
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
