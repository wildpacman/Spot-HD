#ifndef COOLSPOT_OPL2_H
#define COOLSPOT_OPL2_H

#include <stdint.h>

typedef struct Opl2Slot {
    uint32_t phase;
    uint32_t phase_inc;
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
    uint8_t  state; /* 0=off, 1=attack, 2=decay, 3=sustain, 4=release */
    double   env;   /* 0.0 (max) .. 1.0 (silent) in attenuation units, or linear 0..1 */
    double   env_level; /* linear amplitude 0..1 */
    int32_t  op1_out[2];
} Opl2Slot;

typedef struct Opl2Channel {
    Opl2Slot slots[2]; /* 0=modulator, 1=carrier */
    uint16_t fnum;
    uint8_t  block;
    uint8_t  fb;
    uint8_t  cnt; /* 0=FM, 1=AM */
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
    uint32_t lfo_cnt;
    uint32_t noise_lfsr;
    uint64_t reg_writes;
} Opl2Chip;

void opl2_init(Opl2Chip *chip, uint32_t sample_rate);
void opl2_write_reg(Opl2Chip *chip, uint8_t reg, uint8_t val);
void opl2_generate(Opl2Chip *chip, int16_t *out_stereo, int num_frames);

#endif
