#ifndef COOLSPOT_OSD_H
#define COOLSPOT_OSD_H

#include <stdint.h>

#define OSD_W 640
#define OSD_H 360

void osd_init(void);
void osd_notify(const char *fmt, ...);
void osd_update(double dt_sec, double fps, int show_fps,
                const char *filter_name, const char *aspect_name,
                int integer_scale, int interp_active);

int osd_is_visible(void);
int osd_consume_dirty(void);
const uint32_t *osd_get_pixels(int *out_w, int *out_h);

uint32_t osd_rgba(uint8_t r, uint8_t g, uint8_t b, uint8_t a);
void osd_draw_rect(int x, int y, int w, int h, uint32_t col);
void osd_draw_box(int x, int y, int w, int h, uint32_t bg, uint32_t border);
void osd_draw_text_1x(int x, int y, const char *s, uint32_t fg, uint32_t shadow);
void osd_draw_text_2x_color(int x, int y, const char *s, uint32_t fg, uint32_t shadow);
void osd_mark_dirty(void);

#endif
