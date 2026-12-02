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

#endif
