#ifndef COOLSPOT_OPL2_H
#define COOLSPOT_OPL2_H

#include <stdint.h>

typedef struct Opl2Slot {
    uint32_t pg_phase; /* 19-bit phase accumulator (top 10 bits = 0..1023) */
    uint16_t fnum;
    uint8_t  block;
    uint8_t  mult;
    uint8_t  tl;
    uint8_t  ksl;
    uint8_t  ksr;
    uint8_t  ar, dr, sl, rr;
    uint8_t  eg_type;
    uint8_t  am, vib;
    uint8_t  wf;
    uint8_t  key_mel;
    uint8_t  key_rhy;
    uint8_t  state;    /* 0=off, 1=attack, 2=decay, 3=sustain, 4=release */
    int32_t  eg_out;   /* 0 (max) .. 511 (silence) */
    int32_t  ksl_eg;   /* precomputed KSL attenuation in EG steps */
    int32_t  op1_out[2];
} Opl2Slot;

typedef struct Opl2Channel {
    Opl2Slot slots[2]; /* 0=modulator, 1=carrier */
    uint16_t fnum;
    uint8_t  block;
    uint8_t  fb;
    uint8_t  cnt;      /* 0=FM, 1=AM */
    uint8_t  keyon;
} Opl2Channel;

typedef struct Opl2Chip {
    Opl2Channel ch[9];
    uint8_t  regs[256];
    uint8_t  wf_enable;
    uint8_t  rythm;
    uint8_t  nts;
    uint8_t  am_depth;
    uint8_t  vib_depth;
    uint32_t sample_rate;
    uint32_t eg_timer;
    uint32_t lfo_am_cnt;
    uint32_t lfo_vib_cnt;
    uint32_t noise_lfsr;
    double   resample_pos;
    float    prev_l;
    float    prev_r;
    float    cur_l;
    float    cur_r;
    uint64_t reg_writes;
} Opl2Chip;

void opl2_init(Opl2Chip *chip, uint32_t sample_rate);
void opl2_write_reg(Opl2Chip *chip, uint8_t reg, uint8_t val);
void opl2_generate_float(Opl2Chip *chip, float *out_l, float *out_r, int num_frames,
                         int stereo_mode, int mute_music, int ch0_is_sfx);
void opl2_generate(Opl2Chip *chip, int16_t *out_stereo, int num_frames);

#endif
