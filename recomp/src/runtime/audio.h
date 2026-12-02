#ifndef COOLSPOT_AUDIO_H
#define COOLSPOT_AUDIO_H

#include "cpu.h"

void audio_init(int mute, int headless);
void audio_shutdown(void);

void audio_opl_out(uint16_t port, uint8_t val);
void audio_pit_out(uint16_t port, uint8_t val);
void audio_speaker_out61(uint8_t val);
uint8_t audio_speaker_in61(void);

void audio_ctvoice_call(CpuState *c);
void audio_tick_sync(CpuState *c);

uint64_t audio_get_opl_writes(void);
uint64_t audio_get_voc_plays(void);

#endif
