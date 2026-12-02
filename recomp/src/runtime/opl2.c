#include "opl2.h"
#include <math.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#define OPL_CLOCK 3579545.0
#define OPL_RATE  (OPL_CLOCK / 72.0) /* ~49715.909 Hz */

enum { EG_OFF = 0, EG_ATT, EG_DEC, EG_SUS, EG_REL };

/* 2x frequency multiplier table */
static const uint8_t g_mult_2x[16] = {
    1, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 20, 24, 24, 30, 30
};

/* Slot offset (0..31) -> channel (0..8) and operator (0=mod, 1=car), -1 if unused */
static const int8_t g_slot_to_ch[32] = {
    0, 1, 2, 0, 1, 2, -1, -1,
    3, 4, 5, 3, 4, 5, -1, -1,
    6, 7, 8, 6, 7, 8, -1, -1,
   -1,-1,-1,-1,-1,-1,-1,-1
};
static const int8_t g_slot_to_op[32] = {
    0, 0, 0, 1, 1, 1, -1, -1,
    0, 0, 0, 1, 1, 1, -1, -1,
    0, 0, 0, 1, 1, 1, -1, -1,
   -1,-1,-1,-1,-1,-1,-1,-1
};

/* YM3812 Key Scale Level ROM table and hardware bit shifts (00=0, 01=3.0, 10=1.5, 11=6.0 dB/oct) */
static const uint8_t g_ksl_rom[16] = {
    0, 32, 40, 45, 48, 51, 53, 55, 56, 58, 59, 60, 61, 62, 63, 64
};
static const uint8_t g_ksl_shift[4] = { 8, 1, 2, 0 };

/* YM3812 Envelope Generator increment tables: 4 rate_lo rows x 8 steps for rate_hi 1..11, 12, 13, 14, 15 */
static const uint8_t g_eg_inc_1_11[4][8] = {
    { 0, 1, 0, 1, 0, 1, 0, 1 },
    { 0, 1, 0, 1, 1, 1, 0, 1 },
    { 0, 1, 1, 1, 0, 1, 1, 1 },
    { 0, 1, 1, 1, 1, 1, 1, 1 }
};
static const uint8_t g_eg_inc_12[4][8] = {
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 2, 1, 1, 1, 2 },
    { 1, 2, 1, 2, 1, 2, 1, 2 },
    { 1, 2, 2, 2, 1, 2, 2, 2 }
};
static const uint8_t g_eg_inc_13[4][8] = {
    { 2, 2, 2, 2, 2, 2, 2, 2 },
    { 2, 2, 2, 4, 2, 2, 2, 4 },
    { 2, 4, 2, 4, 2, 4, 2, 4 },
    { 2, 4, 4, 4, 2, 4, 4, 4 }
};
static const uint8_t g_eg_inc_14[4][8] = {
    { 4, 4, 4, 4, 4, 4, 4, 4 },
    { 4, 4, 4, 8, 4, 4, 4, 8 },
    { 4, 8, 4, 8, 4, 8, 4, 8 },
    { 4, 8, 8, 8, 4, 8, 8, 8 }
};

/* Vibrato 8-step LFO waveform */
static const int8_t g_vib_wave[8] = { 0, 1, 2, 1, 0, -1, -2, -1 };

/* Gentle stereo pan positions (-1..+1) */
static const float g_mel_pan[9] = {
    0.00f, -0.35f, 0.35f, -0.22f, 0.22f, 0.00f, -0.15f, 0.15f, 0.00f
};
static const float g_rhy_pan[5] = {
    0.00f, /* BD */
   -0.08f, /* SD */
    0.32f, /* HH */
   -0.28f, /* TOM */
   -0.35f  /* TC */
};

static uint16_t g_logsin_tab[256];
static uint16_t g_exp_tab[256];
static int g_tables_init = 0;

static void init_tables(void) {
    if (g_tables_init) return;
    for (int i = 0; i < 256; i++) {
        double s = sin(((double)i + 0.5) * M_PI / 512.0);
        g_logsin_tab[i] = (uint16_t)lround(-log2(s) * 256.0);
        g_exp_tab[i] = (uint16_t)lround((pow(2.0, (double)(255 - i) / 256.0) - 1.0) * 1024.0);
    }
    g_tables_init = 1;
}

static inline int32_t rshift_signed(int32_t v, int shift) {
    return (v >= 0) ? (v >> shift) : -((-v) >> shift);
}

static void slot_update_ksl(const Opl2Channel *ch, Opl2Slot *s) {
    if (s->ksl == 0) {
        s->ksl_eg = 0;
        return;
    }
    int32_t tmp = (int32_t)g_ksl_rom[ch->fnum >> 6] - ((7 - (int32_t)ch->block) << 3);
    s->ksl_eg = (tmp > 0) ? ((tmp << 2) >> g_ksl_shift[s->ksl]) : 0;
}

static uint32_t calc_eg_inc(uint32_t eg_timer, int raw_rate, int ksr_val) {
    if (raw_rate <= 0) return 0;
    int r = raw_rate * 4 + ksr_val;
    if (r > 63) r = 63;
    int rate_hi = r >> 2;
    int rate_lo = r & 3;
    if (rate_hi == 0) return 0;
    if (rate_hi < 12) {
        int shift = 12 - rate_hi;
        uint32_t mask = (1U << shift) - 1U;
        if ((eg_timer & mask) != 0) return 0;
        uint32_t step = (eg_timer >> shift) & 7U;
        return g_eg_inc_1_11[rate_lo][step];
    }
    uint32_t step = eg_timer & 7U;
    if (rate_hi == 12) return g_eg_inc_12[rate_lo][step];
    if (rate_hi == 13) return g_eg_inc_13[rate_lo][step];
    if (rate_hi == 14) return g_eg_inc_14[rate_lo][step];
    return 8U;
}

static int calc_rate_hi(const Opl2Chip *chip, const Opl2Channel *ch, const Opl2Slot *s, int raw_rate) {
    if (raw_rate <= 0) return 0;
    int kcode = ((int)ch->block << 1) | (((int)ch->fnum >> (chip->nts ? 8 : 9)) & 1);
    int ksr_val = s->ksr ? kcode : (kcode >> 2);
    int r = raw_rate * 4 + ksr_val;
    if (r > 63) r = 63;
    return r >> 2;
}

static void slot_update_key(const Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s,
                            uint8_t is_rhy, uint8_t on) {
    uint8_t prev = s->key_mel | s->key_rhy;
    if (is_rhy) {
        s->key_rhy = on ? 1U : 0U;
    } else {
        s->key_mel = on ? 1U : 0U;
    }
    uint8_t now = s->key_mel | s->key_rhy;

    if (!prev && now) {
        s->pg_phase = 0;
        if (calc_rate_hi(chip, ch, s, s->ar) == 15) {
            s->eg_out = 0;
            int32_t sustain_eg = (s->sl == 15) ? 496 : ((int32_t)s->sl << 4);
            if (s->eg_out >= sustain_eg) {
                s->eg_out = sustain_eg;
                s->state = s->eg_type ? EG_SUS : EG_REL;
            } else {
                s->state = EG_DEC;
            }
        } else {
            s->state = EG_ATT;
        }
    } else if (prev && !now) {
        if (s->state != EG_OFF) {
            s->state = EG_REL;
        }
    }
}

static int32_t slot_step_env(const Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s, int32_t am_val) {
    int kcode = ((int)ch->block << 1) | (((int)ch->fnum >> (chip->nts ? 8 : 9)) & 1);
    int ksr_val = s->ksr ? kcode : (kcode >> 2);
    int32_t sustain_eg = (s->sl == 15) ? 496 : ((int32_t)s->sl << 4);

    switch (s->state) {
        case EG_ATT: {
            uint32_t inc = calc_eg_inc(chip->eg_timer, s->ar, ksr_val);
            if (inc > 0) {
                s->eg_out -= ((s->eg_out * (int32_t)inc) >> 3) + 1;
                if (s->eg_out <= 0) {
                    s->eg_out = 0;
                    if (s->eg_out >= sustain_eg) {
                        s->state = s->eg_type ? EG_SUS : EG_REL;
                    } else {
                        s->state = EG_DEC;
                    }
                }
            }
            break;
        }
        case EG_DEC: {
            if (s->eg_out >= sustain_eg) {
                s->eg_out = sustain_eg;
                s->state = s->eg_type ? EG_SUS : EG_REL;
            } else {
                uint32_t inc = calc_eg_inc(chip->eg_timer, s->dr, ksr_val);
                if (inc > 0) {
                    s->eg_out += (int32_t)inc;
                    if (s->eg_out >= sustain_eg) {
                        s->eg_out = sustain_eg;
                        s->state = s->eg_type ? EG_SUS : EG_REL;
                    }
                }
            }
            break;
        }
        case EG_SUS:
            s->eg_out = sustain_eg;
            break;
        case EG_REL: {
            uint32_t inc = calc_eg_inc(chip->eg_timer, s->rr, ksr_val);
            if (inc > 0) {
                s->eg_out += (int32_t)inc;
                if (s->eg_out >= 511) {
                    s->eg_out = 511;
                    s->state = EG_OFF;
                }
            }
            break;
        }
        default:
            s->eg_out = 511;
            break;
    }

    int32_t atten = s->eg_out + ((int32_t)s->tl << 2) + s->ksl_eg + (s->am ? am_val : 0);
    if (atten > 511) atten = 511;
    if (atten < 0) atten = 0;
    return atten;
}

static void slot_step_pg(const Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s) {
    int32_t fnum = (int32_t)ch->fnum;
    if (s->vib) {
        uint32_t step = (chip->lfo_vib_cnt >> 10) & 7U;
        int32_t df = rshift_signed((int32_t)(ch->fnum >> 7) * (int32_t)g_vib_wave[step],
                                   chip->vib_depth ? 1 : 2);
        fnum += df;
        if (fnum < 0) fnum = 0;
    }
    uint32_t inc = (((uint32_t)fnum << ch->block) * (uint32_t)g_mult_2x[s->mult]) >> 2;
    s->pg_phase = (s->pg_phase + inc) & 0x7FFFFU;
}

static int32_t opl2_calc_op(uint32_t phase_10, int32_t env_atten, uint8_t wf) {
    uint32_t p = phase_10 & 1023U;
    int neg = 0;

    switch (wf & 3U) {
        case 0:
            neg = (p & 512U) != 0;
            break;
        case 1:
            if (p & 512U) return 0;
            break;
        case 2:
            break;
        case 3:
            if (p & 256U) return 0;
            break;
    }

    uint32_t idx = p & 255U;
    if (p & 256U) idx = 255U - idx;

    uint32_t v = (uint32_t)g_logsin_tab[idx] + ((uint32_t)env_atten << 3);
    uint32_t shift = v >> 8;
    if (shift >= 13U) return 0;

    int32_t out = (int32_t)(((1024U + (uint32_t)g_exp_tab[v & 0xFFU]) << 1) >> shift);
    return neg ? -out : out;
}

static int32_t op_eval_mel(const Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s,
                           int32_t pm_phase, int32_t am_val) {
    slot_step_pg(chip, ch, s);
    int32_t env_atten = slot_step_env(chip, ch, s, am_val);
    if (s->state == EG_OFF || env_atten >= 511) return 0;
    uint8_t wf = chip->wf_enable ? (s->wf & 3U) : 0U;
    uint32_t ph = (uint32_t)((int32_t)(s->pg_phase >> 9) + pm_phase) & 1023U;
    return opl2_calc_op(ph, env_atten, wf);
}

static int32_t op_eval_rhy(const Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s,
                           uint32_t fixed_phase, int32_t am_val) {
    int32_t env_atten = slot_step_env(chip, ch, s, am_val);
    if (s->state == EG_OFF || env_atten >= 511) return 0;
    uint8_t wf = chip->wf_enable ? (s->wf & 3U) : 0U;
    return opl2_calc_op(fixed_phase & 1023U, env_atten, wf);
}

static void pan_gains(float pan, float *gl, float *gr) {
    float angle = (pan + 1.0f) * (float)(M_PI * 0.25);
    *gl = cosf(angle);
    *gr = sinf(angle);
}

void opl2_init(Opl2Chip *chip, uint32_t sample_rate) {
    init_tables();
    memset(chip, 0, sizeof(*chip));
    chip->sample_rate = sample_rate ? sample_rate : 44100;
    chip->noise_lfsr = 1;
    for (int c = 0; c < 9; c++) {
        chip->ch[c].slots[0].eg_out = 511;
        chip->ch[c].slots[1].eg_out = 511;
    }
}

void opl2_write_reg(Opl2Chip *chip, uint8_t reg, uint8_t val) {
    chip->regs[reg] = val;
    chip->reg_writes++;

    if (reg == 0x01) {
        chip->wf_enable = (val >> 5) & 1U;
    } else if (reg == 0x08) {
        chip->nts = (val >> 6) & 1U;
    } else if (reg == 0xBD) {
        chip->am_depth = (val >> 7) & 1U;
        chip->vib_depth = (val >> 6) & 1U;
        chip->rythm = val & 0x3FU;
        uint8_t rhy_on = (val & 0x20U) != 0;
        slot_update_key(chip, &chip->ch[6], &chip->ch[6].slots[0], 1, rhy_on && (val & 0x10U));
        slot_update_key(chip, &chip->ch[6], &chip->ch[6].slots[1], 1, rhy_on && (val & 0x10U));
        slot_update_key(chip, &chip->ch[7], &chip->ch[7].slots[0], 1, rhy_on && (val & 0x01U));
        slot_update_key(chip, &chip->ch[7], &chip->ch[7].slots[1], 1, rhy_on && (val & 0x08U));
        slot_update_key(chip, &chip->ch[8], &chip->ch[8].slots[0], 1, rhy_on && (val & 0x04U));
        slot_update_key(chip, &chip->ch[8], &chip->ch[8].slots[1], 1, rhy_on && (val & 0x02U));
    } else if (reg >= 0x20 && reg <= 0x35) {
        uint8_t slot_off = reg - 0x20;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            Opl2Slot *s = &chip->ch[c].slots[op];
            s->am = (val >> 7) & 1U;
            s->vib = (val >> 6) & 1U;
            s->eg_type = (val >> 5) & 1U;
            s->ksr = (val >> 4) & 1U;
            s->mult = val & 0x0FU;
        }
    } else if (reg >= 0x40 && reg <= 0x55) {
        uint8_t slot_off = reg - 0x40;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            Opl2Slot *s = &chip->ch[c].slots[op];
            s->ksl = (val >> 6) & 3U;
            s->tl = val & 0x3FU;
            slot_update_ksl(&chip->ch[c], s);
        }
    } else if (reg >= 0x60 && reg <= 0x75) {
        uint8_t slot_off = reg - 0x60;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            Opl2Slot *s = &chip->ch[c].slots[op];
            s->ar = (val >> 4) & 0x0FU;
            s->dr = val & 0x0FU;
        }
    } else if (reg >= 0x80 && reg <= 0x95) {
        uint8_t slot_off = reg - 0x80;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            Opl2Slot *s = &chip->ch[c].slots[op];
            s->sl = (val >> 4) & 0x0FU;
            s->rr = val & 0x0FU;
        }
    } else if (reg >= 0xA0 && reg <= 0xA8) {
        int c = reg - 0xA0;
        chip->ch[c].fnum = (chip->ch[c].fnum & 0x300U) | val;
        slot_update_ksl(&chip->ch[c], &chip->ch[c].slots[0]);
        slot_update_ksl(&chip->ch[c], &chip->ch[c].slots[1]);
    } else if (reg >= 0xB0 && reg <= 0xB8) {
        int c = reg - 0xB0;
        chip->ch[c].fnum = (chip->ch[c].fnum & 0x0FFU) | ((uint16_t)(val & 3U) << 8);
        chip->ch[c].block = (val >> 2) & 7U;
        uint8_t kon = (val >> 5) & 1U;
        if (kon != chip->ch[c].keyon) {
            chip->ch[c].keyon = kon;
            slot_update_key(chip, &chip->ch[c], &chip->ch[c].slots[0], 0, kon);
            slot_update_key(chip, &chip->ch[c], &chip->ch[c].slots[1], 0, kon);
        }
        slot_update_ksl(&chip->ch[c], &chip->ch[c].slots[0]);
        slot_update_ksl(&chip->ch[c], &chip->ch[c].slots[1]);
    } else if (reg >= 0xC0 && reg <= 0xC8) {
        int c = reg - 0xC0;
        chip->ch[c].fb = (val >> 1) & 7U;
        chip->ch[c].cnt = val & 1U;
    } else if (reg >= 0xE0 && reg <= 0xF5) {
        uint8_t slot_off = reg - 0xE0;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            chip->ch[c].slots[op].wf = val & 3U;
        }
    }
}

static void opl2_step_native_sample(Opl2Chip *chip, float *out_l, float *out_r,
                                    int stereo_mode, int mute_music, int ch0_is_sfx) {
    chip->eg_timer++;
    chip->lfo_vib_cnt++;
    chip->lfo_am_cnt++;
    if (chip->lfo_am_cnt >= 210U * 64U) {
        chip->lfo_am_cnt = 0;
    }

    uint32_t am_step = chip->lfo_am_cnt >> 6;
    uint32_t am_tri = (am_step < 105U) ? am_step : (209U - am_step);
    int32_t am_val = (int32_t)(chip->am_depth ? (am_tri >> 2) : (am_tri >> 4));

    uint32_t noise_bit = chip->noise_lfsr & 1U;
    uint32_t fb_lfsr = ((chip->noise_lfsr >> 14) ^ chip->noise_lfsr) & 1U;
    chip->noise_lfsr = (chip->noise_lfsr >> 1) | (fb_lfsr << 22);

    float sum_l = 0.0f;
    float sum_r = 0.0f;

    int rhy_mode = (chip->rythm & 0x20U) != 0;
    int mel_limit = rhy_mode ? 6 : 9;

    for (int c = 0; c < mel_limit; c++) {
        Opl2Channel *ch = &chip->ch[c];
        if (ch->slots[0].state == EG_OFF && ch->slots[1].state == EG_OFF) continue;

        int32_t fb_pm = 0;
        if (ch->fb > 0) {
            fb_pm = rshift_signed(ch->slots[0].op1_out[0] + ch->slots[0].op1_out[1], 10 - (int)ch->fb);
        }

        int32_t mod_out = op_eval_mel(chip, ch, &ch->slots[0], fb_pm, am_val);
        ch->slots[0].op1_out[1] = ch->slots[0].op1_out[0];
        ch->slots[0].op1_out[0] = mod_out;

        int32_t ch_out = 0;
        if (ch->cnt) {
            int32_t car_out = op_eval_mel(chip, ch, &ch->slots[1], 0, am_val);
            ch_out = mod_out + car_out;
        } else {
            int32_t car_out = op_eval_mel(chip, ch, &ch->slots[1], rshift_signed(mod_out, 1), am_val);
            ch_out = car_out;
        }

        if (mute_music && !(c == 0 && ch0_is_sfx)) continue;

        float val = (float)ch_out;
        if (stereo_mode) {
            float gl, gr;
            pan_gains(g_mel_pan[c], &gl, &gr);
            sum_l += val * gl;
            sum_r += val * gr;
        } else {
            sum_l += val;
            sum_r += val;
        }
    }

    if (rhy_mode) {
        /* Bass Drum: channel 6 */
        Opl2Channel *bd = &chip->ch[6];
        if (bd->slots[0].state != EG_OFF || bd->slots[1].state != EG_OFF) {
            int32_t fb_pm = 0;
            if (bd->fb > 0) {
                fb_pm = rshift_signed(bd->slots[0].op1_out[0] + bd->slots[0].op1_out[1], 10 - (int)bd->fb);
            }
            int32_t mod_out = op_eval_mel(chip, bd, &bd->slots[0], fb_pm, am_val);
            bd->slots[0].op1_out[1] = bd->slots[0].op1_out[0];
            bd->slots[0].op1_out[0] = mod_out;

            int32_t car_out = op_eval_mel(chip, bd, &bd->slots[1],
                                          bd->cnt ? 0 : rshift_signed(mod_out, 1), am_val);
            if (!mute_music) {
                float val = (float)(car_out * 2);
                if (stereo_mode) {
                    float gl, gr;
                    pan_gains(g_rhy_pan[0], &gl, &gr);
                    sum_l += val * gl;
                    sum_r += val * gr;
                } else {
                    sum_l += val;
                    sum_r += val;
                }
            }
        }

        /* Advance PG for Hi-Hat (ch7 op0), Snare (ch7 op1), Tom (ch8 op0), Top Cymbal (ch8 op1) */
        slot_step_pg(chip, &chip->ch[7], &chip->ch[7].slots[0]);
        slot_step_pg(chip, &chip->ch[7], &chip->ch[7].slots[1]);
        slot_step_pg(chip, &chip->ch[8], &chip->ch[8].slots[0]);
        slot_step_pg(chip, &chip->ch[8], &chip->ch[8].slots[1]);

        uint32_t hh_phase = chip->ch[7].slots[0].pg_phase >> 9;
        uint32_t tc_phase = chip->ch[8].slots[1].pg_phase >> 9;
        uint32_t rm_xor = (((hh_phase >> 2) ^ (hh_phase >> 7)) & 1U) |
                          (((hh_phase >> 3) ^ (tc_phase >> 5)) & 1U) |
                          (((tc_phase >> 3) ^ (tc_phase >> 5)) & 1U);

        /* Hi-Hat (ch7 slot 0) */
        uint32_t hh_ph = rm_xor ? (noise_bit ? 0x2D0U : 0x234U) : (noise_bit ? 0x034U : 0x0D0U);
        int32_t hh_out = op_eval_rhy(chip, &chip->ch[7], &chip->ch[7].slots[0], hh_ph, am_val) * 2;

        /* Snare Drum (ch7 slot 1) */
        uint32_t b8 = (hh_phase >> 8) & 1U;
        uint32_t sd_ph = (b8 ? 0x200U : 0x000U) | ((b8 ^ noise_bit) ? 0x100U : 0x000U);
        int32_t sd_out = op_eval_rhy(chip, &chip->ch[7], &chip->ch[7].slots[1], sd_ph, am_val) * 2;

        /* Tom-Tom (ch8 slot 0) */
        uint32_t tom_ph = chip->ch[8].slots[0].pg_phase >> 9;
        int32_t tom_out = op_eval_rhy(chip, &chip->ch[8], &chip->ch[8].slots[0], tom_ph, am_val) * 2;

        /* Top Cymbal (ch8 slot 1) */
        uint32_t tc_ph = rm_xor ? 0x300U : 0x100U;
        int32_t tc_out = op_eval_rhy(chip, &chip->ch[8], &chip->ch[8].slots[1], tc_ph, am_val) * 2;

        if (!mute_music) {
            const int32_t rhy_vals[4] = { sd_out, hh_out, tom_out, tc_out };
            for (int i = 0; i < 4; i++) {
                if (rhy_vals[i] == 0) continue;
                float val = (float)rhy_vals[i];
                if (stereo_mode) {
                    float gl, gr;
                    pan_gains(g_rhy_pan[i + 1], &gl, &gr);
                    sum_l += val * gl;
                    sum_r += val * gr;
                } else {
                    sum_l += val;
                    sum_r += val;
                }
            }
        }
    }

    *out_l = sum_l * (1.0f / 16384.0f);
    *out_r = sum_r * (1.0f / 16384.0f);
}

void opl2_generate_float(Opl2Chip *chip, float *out_l, float *out_r, int num_frames,
                         int stereo_mode, int mute_music, int ch0_is_sfx) {
    double step = OPL_RATE / (double)(chip->sample_rate ? chip->sample_rate : 44100);
    for (int f = 0; f < num_frames; f++) {
        while (chip->resample_pos >= 1.0) {
            chip->prev_l = chip->cur_l;
            chip->prev_r = chip->cur_r;
            opl2_step_native_sample(chip, &chip->cur_l, &chip->cur_r,
                                    stereo_mode, mute_music, ch0_is_sfx);
            chip->resample_pos -= 1.0;
        }
        float frac = (float)chip->resample_pos;
        out_l[f] = chip->prev_l + (chip->cur_l - chip->prev_l) * frac;
        out_r[f] = chip->prev_r + (chip->cur_r - chip->prev_r) * frac;
        chip->resample_pos += step;
    }
}

void opl2_generate(Opl2Chip *chip, int16_t *out_stereo, int num_frames) {
    float buf_l[256], buf_r[256];
    int offset = 0;
    while (offset < num_frames) {
        int chunk = num_frames - offset;
        if (chunk > 256) chunk = 256;
        opl2_generate_float(chip, buf_l, buf_r, chunk, 0, 0, 0);
        for (int i = 0; i < chunk; i++) {
            int32_t l = (int32_t)(buf_l[i] * 32767.0f);
            int32_t r = (int32_t)(buf_r[i] * 32767.0f);
            if (l > 32767) l = 32767; else if (l < -32768) l = -32768;
            if (r > 32767) r = 32767; else if (r < -32768) r = -32768;
            out_stereo[(offset + i) * 2 + 0] = (int16_t)l;
            out_stereo[(offset + i) * 2 + 1] = (int16_t)r;
        }
        offset += chunk;
    }
}
