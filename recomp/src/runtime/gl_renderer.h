#ifndef COOLSPOT_GL_RENDERER_H
#define COOLSPOT_GL_RENDERER_H

#include "config.h"
#include <SDL.h>
#include <stdint.h>

int gl_renderer_init(SDL_Window *win, int vsync);
void gl_renderer_shutdown(void);
void gl_renderer_set_vsync(int vsync);

void gl_renderer_present(const uint32_t *fb_rgba, int fb_w, int fb_h,
                         int crop_x, int crop_y, int crop_w, int crop_h,
                         int win_w, int win_h,
                         int vp_x, int vp_y, int vp_w, int vp_h,
                         VideoFilter filter,
                         const uint32_t *osd_rgba, int osd_w, int osd_h,
                         int osd_dirty, int osd_visible);

int gl_renderer_selftest(void);

#endif
