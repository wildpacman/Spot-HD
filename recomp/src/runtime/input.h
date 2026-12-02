#ifndef COOLSPOT_INPUT_H
#define COOLSPOT_INPUT_H

#include "cpu.h"
#include <SDL.h>

void input_init(int headless);
void input_shutdown(void);

void input_handle_sdl_event(CpuState *c, const SDL_Event *ev);
void input_poll_controller(CpuState *c);
void input_inject_scancode(CpuState *c, uint8_t sc, int down);

uint8_t input_get_last_scancode(void);
void input_gameport_trigger(void);
uint8_t input_gameport_in(void);

#endif
