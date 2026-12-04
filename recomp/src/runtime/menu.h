#ifndef COOLSPOT_MENU_H
#define COOLSPOT_MENU_H

#include "cpu.h"
#include "config.h"
#include <SDL.h>

void menu_init(RemasterConfig *cfg, const char *config_path);

int  menu_is_open(void);
void menu_open(void);
void menu_close(void);
void menu_toggle(void);
int  menu_is_capturing(void);
int  menu_consume_dirty(void);

void menu_handle_event(CpuState *c, const SDL_Event *ev);
void menu_poll_gamepad(CpuState *c);
void menu_render(void);

int  menu_selftest(void);

#endif
