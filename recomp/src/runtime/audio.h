#ifndef COOLSPOT_AUDIO_H
#define COOLSPOT_AUDIO_H

#include "cpu.h"
#include "config.h"
#include "opl2.h"

typedef struct AudioSaveState {
    Opl2Chip opl;
    uint8_t  opl_index;
    uint8_t  port61;
    uint16_t pit2_reload;
    uint8_t  pit2_latch;
    uint8_t  pit2_flip;
    double   spk_phase;
    uint16_t ct_status_seg;
    uint16_t ct_status_off;
    int      opl_ch0_is_sfx;
    int      mus_in_overlay;
    int      cur_track_id;
    int      cur_track_overlay;
    int      cur_track_jingle;
} AudioSaveState;

void audio_init(RemasterConfig *cfg, const char *data_dir, int headless);
void audio_shutdown(void);
void audio_apply_config(void);
void audio_set_paused(int paused);

void audio_opl_out(uint16_t port, uint8_t val);
void audio_pit_out(uint16_t port, uint8_t val);
void audio_speaker_out61(uint8_t val);
uint8_t audio_speaker_in61(void);

void audio_ctvoice_call(CpuState *c);
void audio_tick_sync(CpuState *c);

void audio_mus_int88_pre(CpuState *c);
void audio_mus_int88_post(CpuState *c);

void audio_save_state(AudioSaveState *out);
void audio_load_state(CpuState *c, const AudioSaveState *in);

const char *audio_mode_name(const RemasterConfig *cfg);
int audio_selftest(void);

uint64_t audio_get_opl_writes(void);
uint64_t audio_get_voc_plays(void);

#endif
