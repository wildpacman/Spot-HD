#ifndef COOLSPOT_INPUT_H
#define COOLSPOT_INPUT_H

#include "cpu.h"
#include "config.h"
#include <SDL.h>

void input_init(RemasterConfig *cfg, int headless);
void input_shutdown(void);

void input_handle_sdl_event(CpuState *c, const SDL_Event *ev);
void input_poll_controller(CpuState *c);
void input_inject_scancode(CpuState *c, uint8_t sc, int down);
void input_release_all(CpuState *c);

void input_rumble(uint16_t low_freq, uint16_t high_freq, uint32_t duration_ms);
void input_rumble_sfx(const char *xed_name);
void input_track_damage_rumble(const CpuState *c, int in_level);
void input_reset_damage_tracker(void);

int input_poll_menu_toggle(void);
SDL_GameController *input_get_controller(void);
uint64_t input_get_rumble_count(void);

uint8_t input_get_last_scancode(void);
void input_gameport_trigger(void);
uint8_t input_gameport_in(void);

#endif
