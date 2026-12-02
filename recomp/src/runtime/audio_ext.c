#include "audio_ext.h"
#include <SDL.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define EXT_RING_CAP      16384
#define EXT_SFX_MAX_CACHE 64
#define EXT_SFX_MAX_SECS  8
#define EXT_FADE_SAMPLES  882 /* ~20 ms at 44100 Hz */

typedef struct WavInfo {
    uint32_t data_offset;
    uint32_t data_bytes;
    uint16_t format_tag; /* 1 = PCM, 3 = IEEE float */
    uint16_t channels;
    uint32_t sample_rate;
    uint16_t block_align;
    uint16_t bits_per_sample;
    uint32_t total_frames;
} WavInfo;

typedef struct ExtMusicStream {
    FILE    *fp;
    WavInfo  wav;
    uint32_t src_frame_pos;
    double   resample_pos;
    float    prev_l, prev_r;
    float    cur_l, cur_r;
    int      have_first;
    int      eof_reached;
    int      track_id;
    int      loop;
    int      is_overlay;
    int      active;
    uint32_t fade_in_pos;
} ExtMusicStream;

typedef struct ExtSfxEntry {
    char         name[64];
    int          found;
    ExtSfxSample sample;
} ExtSfxEntry;

static char     g_data_dir[1024] = ".";
static uint32_t g_out_rate = 44100;
static int      g_ogg_warned = 0;

/* Ring buffer for streaming external music (protected by g_ring_mtx only for buffer ops) */
static SDL_mutex *g_ring_mtx = NULL;
static float    g_ring_l[EXT_RING_CAP];
static float    g_ring_r[EXT_RING_CAP];
static uint32_t g_ring_rd = 0;
static uint32_t g_ring_wr = 0;
static uint32_t g_ring_count = 0;
static int      g_ring_eof = 0;
static int      g_ring_active = 0;

static ExtMusicStream g_mus;
static int            g_has_saved_main = 0;
static int            g_saved_track_id = 0;
static int            g_saved_loop = 1;
static uint32_t       g_saved_src_frame = 0;

static ExtSfxEntry g_sfx_cache[EXT_SFX_MAX_CACHE];
static int         g_sfx_cache_count = 0;

static uint16_t read_le16(const uint8_t *p) {
    return (uint16_t)p[0] | ((uint16_t)p[1] << 8);
}

static uint32_t read_le32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static int parse_wav_header(FILE *fp, WavInfo *out) {
    uint8_t riff[12];
    if (fseek(fp, 0, SEEK_SET) != 0) return 0;
    if (fread(riff, 1, 12, fp) != 12) return 0;
    if (memcmp(riff, "RIFF", 4) != 0 || memcmp(riff + 8, "WAVE", 4) != 0) return 0;

    memset(out, 0, sizeof(*out));
    int got_fmt = 0;
    int got_data = 0;

    while (!got_fmt || !got_data) {
        uint8_t chdr[8];
        if (fread(chdr, 1, 8, fp) != 8) break;
        uint32_t csize = read_le32(chdr + 4);
        long cstart = ftell(fp);
        if (cstart < 0) break;

        if (memcmp(chdr, "fmt ", 4) == 0) {
            if (csize < 16) return 0;
            uint8_t fmt[40];
            size_t to_read = (csize < sizeof(fmt)) ? csize : sizeof(fmt);
            if (fread(fmt, 1, to_read, fp) != to_read) return 0;

            uint16_t tag = read_le16(fmt + 0);
            out->channels = read_le16(fmt + 2);
            out->sample_rate = read_le32(fmt + 4);
            out->block_align = read_le16(fmt + 12);
            out->bits_per_sample = read_le16(fmt + 14);

            if (tag == 0xFFFEU && to_read >= 40) {
                uint16_t sub_tag = read_le16(fmt + 24);
                static const uint8_t guid_tail[14] = {
                    0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x80, 0x00,
                    0x00, 0xAA, 0x00, 0x38, 0x9B, 0x71
                };
                if (memcmp(fmt + 26, guid_tail, 14) == 0 && (sub_tag == 1 || sub_tag == 3)) {
                    tag = sub_tag;
                }
            }
            out->format_tag = tag;
            got_fmt = 1;
        } else if (memcmp(chdr, "data", 4) == 0) {
            out->data_offset = (uint32_t)cstart;
            out->data_bytes = csize;
            got_data = 1;
            break;
        }

        long next_pos = cstart + (long)csize + ((csize & 1U) ? 1L : 0L);
        if (fseek(fp, next_pos, SEEK_SET) != 0) break;
    }

    if (!got_fmt || !got_data) return 0;
    if (out->format_tag != 1 && out->format_tag != 3) return 0;
    if (out->channels < 1 || out->channels > 2) return 0;
    if (out->sample_rate < 4000 || out->sample_rate > 192000) return 0;
    if (out->format_tag == 1) {
        if (out->bits_per_sample != 8 && out->bits_per_sample != 16 &&
            out->bits_per_sample != 24 && out->bits_per_sample != 32) {
            return 0;
        }
    } else {
        if (out->bits_per_sample != 32) return 0;
    }
    uint32_t expected_align = (uint32_t)out->channels * ((uint32_t)out->bits_per_sample / 8U);
    if (out->block_align < expected_align || out->block_align == 0) return 0;

    out->total_frames = out->data_bytes / out->block_align;
    if (out->total_frames == 0) return 0;
    return 1;
}

static void decode_wav_frame(const uint8_t *src, const WavInfo *w, float *out_l, float *out_r) {
    float ch_val[2] = { 0.0f, 0.0f };
    uint32_t bps = w->bits_per_sample / 8U;

    for (uint16_t ch = 0; ch < w->channels; ch++) {
        const uint8_t *p = src + (size_t)ch * bps;
        float v = 0.0f;
        if (w->format_tag == 1) {
            if (w->bits_per_sample == 8) {
                v = ((float)p[0] - 128.0f) / 128.0f;
            } else if (w->bits_per_sample == 16) {
                int16_t s = (int16_t)read_le16(p);
                v = (float)s / 32768.0f;
            } else if (w->bits_per_sample == 24) {
                int32_t s = (int32_t)(((uint32_t)p[0] << 8) |
                                      ((uint32_t)p[1] << 16) |
                                      ((uint32_t)p[2] << 24));
                s /= 256;
                v = (float)s / 8388608.0f;
            } else if (w->bits_per_sample == 32) {
                int32_t s = (int32_t)read_le32(p);
                v = (float)((double)s / 2147483648.0);
            }
        } else {
            float fv = 0.0f;
            uint32_t raw = read_le32(p);
            memcpy(&fv, &raw, sizeof(fv));
            if (!isfinite(fv)) fv = 0.0f;
            if (fv > 1.0f) fv = 1.0f; else if (fv < -1.0f) fv = -1.0f;
            v = fv;
        }
        ch_val[ch] = v;
    }

    *out_l = ch_val[0];
    *out_r = (w->channels == 2) ? ch_val[1] : ch_val[0];
}

static FILE *open_remaster_file(const char *subdir, const char *filename) {
    char path[1024];
    const char *roots[2] = { ".", g_data_dir };
    int num_roots = (strcmp(g_data_dir, ".") == 0) ? 1 : 2;

    for (int r = 0; r < num_roots; r++) {
        snprintf(path, sizeof(path), "%s/remaster/%s/%s", roots[r], subdir, filename);
        FILE *fp = fopen(path, "rb");
        if (fp) return fp;

#ifndef _WIN32
        char upper[256];
        size_t len = strlen(filename);
        if (len < sizeof(upper)) {
            for (size_t i = 0; i <= len; i++) {
                upper[i] = (char)toupper((unsigned char)filename[i]);
            }
            snprintf(path, sizeof(path), "%s/remaster/%s/%s", roots[r], subdir, upper);
            fp = fopen(path, "rb");
            if (fp) return fp;
        }
#endif
    }
    return NULL;
}

static void check_ogg_notice(const char *subdir, const char *stem) {
    if (g_ogg_warned) return;
    char ogg_name[128];
    snprintf(ogg_name, sizeof(ogg_name), "%s.ogg", stem);
    FILE *fp = open_remaster_file(subdir, ogg_name);
    if (fp) {
        fclose(fp);
        g_ogg_warned = 1;
        fprintf(stderr, "Note: found remaster/%s/%s, but native build supports .wav only\n",
                subdir, ogg_name);
    }
}

static FILE *open_track_wav(int track_id) {
    char name[64];
    snprintf(name, sizeof(name), "track_%02d.wav", track_id);
    FILE *fp = open_remaster_file("music", name);
    if (fp) return fp;

    snprintf(name, sizeof(name), "%02d.wav", track_id);
    fp = open_remaster_file("music", name);
    if (fp) return fp;

    snprintf(name, sizeof(name), "track_%02d", track_id);
    check_ogg_notice("music", name);
    return NULL;
}

static void ring_reset(int active) {
    if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
    g_ring_rd = 0;
    g_ring_wr = 0;
    g_ring_count = 0;
    g_ring_eof = 0;
    g_ring_active = active ? 1 : 0;
    if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);
}

static int mus_stream_step_src(ExtMusicStream *m, float *out_l, float *out_r) {
    if (!m->fp) return 0;
    if (m->src_frame_pos >= m->wav.total_frames) {
        if (!m->loop) {
            m->eof_reached = 1;
            return 0;
        }
        if (fseek(m->fp, (long)m->wav.data_offset, SEEK_SET) != 0) {
            m->eof_reached = 1;
            return 0;
        }
        m->src_frame_pos = 0;
    }

    uint8_t raw[16];
    if (m->wav.block_align > sizeof(raw)) {
        m->eof_reached = 1;
        return 0;
    }
    if (fread(raw, 1, m->wav.block_align, m->fp) != m->wav.block_align) {
        if (m->loop && m->wav.total_frames > 0) {
            if (fseek(m->fp, (long)m->wav.data_offset, SEEK_SET) == 0 &&
                fread(raw, 1, m->wav.block_align, m->fp) == m->wav.block_align) {
                m->src_frame_pos = 1;
                decode_wav_frame(raw, &m->wav, out_l, out_r);
                return 1;
            }
        }
        m->eof_reached = 1;
        return 0;
    }
    m->src_frame_pos++;
    decode_wav_frame(raw, &m->wav, out_l, out_r);
    return 1;
}

static int mus_open_track_internal(int track_id, int is_overlay, int loop, uint32_t start_src_frame) {
    if (g_mus.fp) {
        fclose(g_mus.fp);
        g_mus.fp = NULL;
    }
    g_mus.active = 0;

    FILE *fp = open_track_wav(track_id);
    if (!fp) {
        ring_reset(0);
        return 0;
    }

    WavInfo w;
    if (!parse_wav_header(fp, &w)) {
        fclose(fp);
        ring_reset(0);
        return 0;
    }

    if (start_src_frame >= w.total_frames) start_src_frame = 0;
    long seek_pos = (long)w.data_offset + (long)start_src_frame * (long)w.block_align;
    if (fseek(fp, seek_pos, SEEK_SET) != 0) {
        fclose(fp);
        ring_reset(0);
        return 0;
    }

    memset(&g_mus, 0, sizeof(g_mus));
    g_mus.fp = fp;
    g_mus.wav = w;
    g_mus.src_frame_pos = start_src_frame;
    g_mus.resample_pos = 1.0; /* force initial frame fetch */
    g_mus.track_id = track_id;
    g_mus.loop = loop ? 1 : 0;
    g_mus.is_overlay = is_overlay ? 1 : 0;
    g_mus.active = 1;
    g_mus.fade_in_pos = 0;

    ring_reset(1);
    audio_ext_music_refill();
    return 1;
}

void audio_ext_init(const char *data_dir, uint32_t out_rate) {
    snprintf(g_data_dir, sizeof(g_data_dir), "%s", data_dir ? data_dir : ".");
    size_t len = strlen(g_data_dir);
    while (len > 1 && (g_data_dir[len - 1] == '/' || g_data_dir[len - 1] == '\\')) {
        g_data_dir[--len] = '\0';
    }
    g_out_rate = out_rate ? out_rate : 44100;
    g_ogg_warned = 0;

    if (!g_ring_mtx) {
        g_ring_mtx = SDL_CreateMutex();
    }
    memset(&g_mus, 0, sizeof(g_mus));
    g_has_saved_main = 0;
    ring_reset(0);
    memset(g_sfx_cache, 0, sizeof(g_sfx_cache));
    g_sfx_cache_count = 0;
}

void audio_ext_shutdown(void) {
    audio_ext_music_stop();
    g_has_saved_main = 0;

    for (int i = 0; i < g_sfx_cache_count; i++) {
        free(g_sfx_cache[i].sample.l);
        free(g_sfx_cache[i].sample.r);
        g_sfx_cache[i].sample.l = NULL;
        g_sfx_cache[i].sample.r = NULL;
    }
    g_sfx_cache_count = 0;

    if (g_ring_mtx) {
        SDL_DestroyMutex(g_ring_mtx);
        g_ring_mtx = NULL;
    }
}

int audio_ext_music_play(int track_id, int is_overlay, int is_jingle) {
    if (is_overlay && g_mus.active && !g_mus.is_overlay) {
        g_has_saved_main = 1;
        g_saved_track_id = g_mus.track_id;
        g_saved_loop = g_mus.loop;
        g_saved_src_frame = g_mus.src_frame_pos;
    } else if (!is_overlay) {
        g_has_saved_main = 0;
    }

    int loop = !is_jingle && !is_overlay;
    if (mus_open_track_internal(track_id, is_overlay, loop, 0)) {
        return 1;
    }
    if (!is_overlay) {
        g_has_saved_main = 0;
    }
    return 0;
}

void audio_ext_music_stop(void) {
    if (g_mus.fp) {
        fclose(g_mus.fp);
        g_mus.fp = NULL;
    }
    g_mus.active = 0;
    g_has_saved_main = 0;
    ring_reset(0);
}

int audio_ext_music_end_overlay(void) {
    if (!g_has_saved_main) {
        if (g_mus.active && g_mus.is_overlay) {
            audio_ext_music_stop();
        }
        return 0;
    }
    int tid = g_saved_track_id;
    int loop = g_saved_loop;
    uint32_t frame = g_saved_src_frame;
    g_has_saved_main = 0;
    return mus_open_track_internal(tid, 0, loop, frame);
}

void audio_ext_music_refill(void) {
    if (!g_mus.active || !g_mus.fp || g_mus.eof_reached) return;

    uint32_t avail_space = 0;
    if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
    avail_space = EXT_RING_CAP - g_ring_count;
    if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);

    if (avail_space == 0) return;

    double step = (double)g_mus.wav.sample_rate / (double)g_out_rate;
    float tmp_l[512], tmp_r[512];

    while (avail_space > 0 && !g_mus.eof_reached) {
        uint32_t batch = (avail_space > 512U) ? 512U : avail_space;
        uint32_t produced = 0;

        for (uint32_t i = 0; i < batch; i++) {
            while (g_mus.resample_pos >= 1.0) {
                float nl = 0.0f, nr = 0.0f;
                if (!mus_stream_step_src(&g_mus, &nl, &nr)) {
                    break;
                }
                if (!g_mus.have_first) {
                    g_mus.prev_l = nl;
                    g_mus.prev_r = nr;
                    g_mus.cur_l = nl;
                    g_mus.cur_r = nr;
                    g_mus.have_first = 1;
                } else {
                    g_mus.prev_l = g_mus.cur_l;
                    g_mus.prev_r = g_mus.cur_r;
                    g_mus.cur_l = nl;
                    g_mus.cur_r = nr;
                }
                g_mus.resample_pos -= 1.0;
            }
            if (g_mus.eof_reached) break;

            float frac = (float)g_mus.resample_pos;
            float l = g_mus.prev_l + (g_mus.cur_l - g_mus.prev_l) * frac;
            float r = g_mus.prev_r + (g_mus.cur_r - g_mus.prev_r) * frac;
            if (g_mus.fade_in_pos < EXT_FADE_SAMPLES) {
                float env = (float)g_mus.fade_in_pos / (float)EXT_FADE_SAMPLES;
                l *= env;
                r *= env;
                g_mus.fade_in_pos++;
            }
            tmp_l[produced] = l;
            tmp_r[produced] = r;
            produced++;
            g_mus.resample_pos += step;
        }

        if (produced > 0) {
            if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
            for (uint32_t i = 0; i < produced; i++) {
                if (g_ring_count >= EXT_RING_CAP) break;
                g_ring_l[g_ring_wr] = tmp_l[i];
                g_ring_r[g_ring_wr] = tmp_r[i];
                g_ring_wr = (g_ring_wr + 1U) % EXT_RING_CAP;
                g_ring_count++;
            }
            avail_space = EXT_RING_CAP - g_ring_count;
            if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);
        }

        if (g_mus.eof_reached) {
            if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
            g_ring_eof = 1;
            if (g_ring_count == 0) {
                g_ring_active = 0;
            }
            if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);
            g_mus.active = 0;
            break;
        }
    }
}

int audio_ext_music_is_active(void) {
    int act = 0;
    if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
    act = g_ring_active;
    if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);
    return act;
}

int audio_ext_music_read(float *out_l, float *out_r, int frames) {
    int read_n = 0;
    if (g_ring_mtx) SDL_LockMutex(g_ring_mtx);
    if (g_ring_active) {
        while (read_n < frames && g_ring_count > 0) {
            out_l[read_n] = g_ring_l[g_ring_rd];
            out_r[read_n] = g_ring_r[g_ring_rd];
            g_ring_rd = (g_ring_rd + 1U) % EXT_RING_CAP;
            g_ring_count--;
            read_n++;
        }
        if (g_ring_eof && g_ring_count == 0) {
            g_ring_active = 0;
        }
    }
    if (g_ring_mtx) SDL_UnlockMutex(g_ring_mtx);

    for (int i = read_n; i < frames; i++) {
        out_l[i] = 0.0f;
        out_r[i] = 0.0f;
    }
    return read_n;
}

static int load_sfx_wav(const char *stem, ExtSfxSample *out) {
    char fname[96];
    snprintf(fname, sizeof(fname), "%s.wav", stem);
    FILE *fp = open_remaster_file("sfx", fname);
    if (!fp) {
        check_ogg_notice("sfx", stem);
        return 0;
    }

    WavInfo w;
    if (!parse_wav_header(fp, &w)) {
        fclose(fp);
        return 0;
    }

    uint32_t max_src_frames = w.sample_rate * EXT_SFX_MAX_SECS;
    uint32_t src_frames = (w.total_frames > max_src_frames) ? max_src_frames : w.total_frames;
    if (src_frames == 0) {
        fclose(fp);
        return 0;
    }

    size_t raw_bytes = (size_t)src_frames * (size_t)w.block_align;
    uint8_t *raw = (uint8_t *)malloc(raw_bytes);
    float *src_l = (float *)malloc((size_t)src_frames * sizeof(float));
    float *src_r = (float *)malloc((size_t)src_frames * sizeof(float));
    if (!raw || !src_l || !src_r) {
        free(raw);
        free(src_l);
        free(src_r);
        fclose(fp);
        return 0;
    }

    if (fseek(fp, (long)w.data_offset, SEEK_SET) != 0 ||
        fread(raw, 1, raw_bytes, fp) != raw_bytes) {
        free(raw);
        free(src_l);
        free(src_r);
        fclose(fp);
        return 0;
    }
    fclose(fp);

    for (uint32_t i = 0; i < src_frames; i++) {
        decode_wav_frame(raw + (size_t)i * w.block_align, &w, &src_l[i], &src_r[i]);
    }
    free(raw);

    uint32_t dst_frames = (uint32_t)(((double)src_frames * (double)g_out_rate) / (double)w.sample_rate + 0.5);
    if (dst_frames < 1) dst_frames = 1;
    if (dst_frames > g_out_rate * EXT_SFX_MAX_SECS) {
        dst_frames = g_out_rate * EXT_SFX_MAX_SECS;
    }

    float *dst_l = (float *)malloc((size_t)dst_frames * sizeof(float));
    float *dst_r = (float *)malloc((size_t)dst_frames * sizeof(float));
    if (!dst_l || !dst_r) {
        free(dst_l);
        free(dst_r);
        free(src_l);
        free(src_r);
        return 0;
    }

    double step = (double)w.sample_rate / (double)g_out_rate;
    for (uint32_t i = 0; i < dst_frames; i++) {
        double pos = (double)i * step;
        uint32_t i0 = (uint32_t)pos;
        if (i0 >= src_frames) i0 = src_frames - 1;
        uint32_t i1 = (i0 + 1 < src_frames) ? (i0 + 1) : i0;
        float frac = (float)(pos - (double)i0);
        dst_l[i] = src_l[i0] + (src_l[i1] - src_l[i0]) * frac;
        dst_r[i] = src_r[i0] + (src_r[i1] - src_r[i0]) * frac;
    }

    free(src_l);
    free(src_r);

    out->l = dst_l;
    out->r = dst_r;
    out->len = dst_frames;
    return 1;
}

const ExtSfxSample *audio_ext_sfx_get(const char *stem_name) {
    if (!stem_name || !stem_name[0]) return NULL;

    for (int i = 0; i < g_sfx_cache_count; i++) {
        if (strcmp(g_sfx_cache[i].name, stem_name) == 0) {
            return g_sfx_cache[i].found ? &g_sfx_cache[i].sample : NULL;
        }
    }

    ExtSfxSample loaded = { NULL, NULL, 0 };
    int found = load_sfx_wav(stem_name, &loaded);

    if (g_sfx_cache_count < EXT_SFX_MAX_CACHE) {
        ExtSfxEntry *e = &g_sfx_cache[g_sfx_cache_count++];
        snprintf(e->name, sizeof(e->name), "%s", stem_name);
        e->found = found;
        e->sample = loaded;
        return e->found ? &e->sample : NULL;
    }

    free(loaded.l);
    free(loaded.r);
    return NULL;
}
