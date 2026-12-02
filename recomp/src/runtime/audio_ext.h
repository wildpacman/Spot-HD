#ifndef COOLSPOT_AUDIO_EXT_H
#define COOLSPOT_AUDIO_EXT_H

#include <stdint.h>

typedef struct ExtSfxSample {
    float   *l;
    float   *r;
    uint32_t len;
} ExtSfxSample;

void audio_ext_init(const char *data_dir, uint32_t out_rate);
void audio_ext_shutdown(void);

/* Music streaming (main thread opens/refills ring buffer, audio thread reads) */
int  audio_ext_music_play(int track_id, int is_overlay, int is_jingle);
void audio_ext_music_stop(void);
int  audio_ext_music_end_overlay(void);
void audio_ext_music_refill(void);
int  audio_ext_music_is_active(void);
int  audio_ext_music_read(float *out_l, float *out_r, int frames);

/* HD SFX lookup/cache (call audio_ext_sfx_get on main thread only) */
const ExtSfxSample *audio_ext_sfx_get(const char *stem_name);

#endif
