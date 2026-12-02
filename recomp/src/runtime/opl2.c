#include "opl2.h"
#include <math.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#define OPL_CLOCK 3579545.0
#define OPL_RATE  (OPL_CLOCK / 72.0) /* ~49715.9 Hz */

enum { EG_OFF = 0, EG_ATT, EG_DEC, EG_SUS, EG_REL };

static const double g_mult_tab[16] = {
    0.5, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 12, 12, 15, 15
};

/* Slot offset (0..31) -> channel (0..8) and slot index (0=mod, 1=car), -1 if unused */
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

/* KSL table in dB (0.75 dB/step -> scaled to 0..1 attenuation) */
static const uint8_t g_ksl_tab[16] = {
    0, 32, 40, 45, 48, 51, 53, 55, 56, 58, 59, 60, 61, 62, 63, 64
};

static double g_sin_tab[4][1024];
static int g_tables_init = 0;

static void init_tables(void) {
    if (g_tables_init) return;
    for (int i = 0; i < 1024; i++) {
        double s = sin(2.0 * M_PI * i / 1024.0);
        g_sin_tab[0][i] = s;
        g_sin_tab[1][i] = (s > 0.0) ? s : 0.0;
        g_sin_tab[2][i] = fabs(s);
        g_sin_tab[3][i] = ((i & 511) < 256) ? fabs(s) : 0.0;
    }
    g_tables_init = 1;
}

static double calc_ksl_atten(const Opl2Slot *s, uint16_t fnum, uint8_t block) {
    if (s->ksl == 0) return 1.0;
    int32_t tmp = (int32_t)g_ksl_tab[fnum >> 6] - ((7 - (int32_t)block) * 8);
    if (tmp <= 0) return 1.0;
    static const double shift_tab[4] = { 0.0, 0.75, 0.375, 1.5 };
    double db = tmp * shift_tab[s->ksl] * 0.5; /* 0.75 dB base */
    return pow(10.0, -db / 20.0);
}

static double rate_to_sec(int rate_val, int is_attack) {
    if (rate_val <= 0) return 100.0;
    if (rate_val >= 15) return is_attack ? 0.001 : 0.003;
    /* Approximate OPL2 envelope time constants */
    double base = is_attack ? 2.8 : 39.0;
    return base / pow(2.0, rate_val * 0.85);
}

static void slot_update_freq(Opl2Chip *chip, Opl2Channel *ch, Opl2Slot *s) {
    double freq = (double)ch->fnum * OPL_RATE / (double)(1 << (20 - ch->block));
    double inc = (freq * g_mult_tab[s->mult] * 1024.0) / (double)chip->sample_rate;
    s->phase_inc = (uint32_t)(inc * 65536.0);
}

static void slot_keyon(Opl2Slot *s, uint8_t on) {
    if (on) {
        if (s->state == EG_OFF || s->state == EG_REL) {
            s->phase = 0;
            s->state = EG_ATT;
        }
    } else {
        if (s->state != EG_OFF) {
            s->state = EG_REL;
        }
    }
}

static double slot_step_env(Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s) {
    double dt = 1.0 / (double)chip->sample_rate;
    int ksr_add = s->ksr ? ((ch->block << 1) | ((ch->fnum >> (chip->nts ? 8 : 9)) & 1)) : (ch->block >> 1);
    (void)ksr_add;
    double sustain_lvl = pow(10.0, -(s->sl * 3.0) / 20.0);
    if (s->sl == 15) sustain_lvl = pow(10.0, -93.0 / 20.0);

    switch (s->state) {
        case EG_ATT: {
            if (s->ar == 0) break;
            if (s->ar >= 15) {
                s->env_level = 1.0;
                s->state = EG_DEC;
            } else {
                double t = rate_to_sec(s->ar, 1);
                s->env_level += dt / t;
                if (s->env_level >= 1.0) {
                    s->env_level = 1.0;
                    s->state = EG_DEC;
                }
            }
            break;
        }
        case EG_DEC: {
            if (s->dr > 0) {
                double t = rate_to_sec(s->dr, 0);
                s->env_level *= exp(-6.9 * dt / t);
            }
            if (s->env_level <= sustain_lvl) {
                s->env_level = sustain_lvl;
                s->state = s->eg_type ? EG_SUS : EG_REL;
            }
            break;
        }
        case EG_SUS:
            s->env_level = sustain_lvl;
            break;
        case EG_REL: {
            if (s->rr == 0) break;
            double t = rate_to_sec(s->rr, 0);
            s->env_level *= exp(-6.9 * dt / t);
            if (s->env_level < 0.0002) {
                s->env_level = 0.0;
                s->state = EG_OFF;
            }
            break;
        }
        default:
            s->env_level = 0.0;
            break;
    }
    double tl_gain = pow(10.0, -(s->tl * 0.75) / 20.0);
    double ksl_gain = calc_ksl_atten(s, ch->fnum, ch->block);
    return s->env_level * tl_gain * ksl_gain;
}

void opl2_init(Opl2Chip *chip, uint32_t sample_rate) {
    init_tables();
    memset(chip, 0, sizeof(*chip));
    chip->sample_rate = sample_rate ? sample_rate : 44100;
    chip->noise_lfsr = 1;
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
        if (val & 0x20) {
            /* Rhythm percussion key-ons */
            slot_keyon(&chip->ch[6].slots[0], (val & 0x10) != 0);
            slot_keyon(&chip->ch[6].slots[1], (val & 0x10) != 0);
            slot_keyon(&chip->ch[7].slots[0], (val & 0x01) != 0);
            slot_keyon(&chip->ch[7].slots[1], (val & 0x08) != 0);
            slot_keyon(&chip->ch[8].slots[0], (val & 0x04) != 0);
            slot_keyon(&chip->ch[8].slots[1], (val & 0x02) != 0);
        }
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
            slot_update_freq(chip, &chip->ch[c], s);
        }
    } else if (reg >= 0x40 && reg <= 0x55) {
        uint8_t slot_off = reg - 0x40;
        int c = g_slot_to_ch[slot_off];
        int op = g_slot_to_op[slot_off];
        if (c >= 0) {
            Opl2Slot *s = &chip->ch[c].slots[op];
            s->ksl = (val >> 6) & 3U;
            s->tl = val & 0x3FU;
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
        slot_update_freq(chip, &chip->ch[c], &chip->ch[c].slots[0]);
        slot_update_freq(chip, &chip->ch[c], &chip->ch[c].slots[1]);
    } else if (reg >= 0xB0 && reg <= 0xB8) {
        int c = reg - 0xB0;
        chip->ch[c].fnum = (chip->ch[c].fnum & 0x0FFU) | ((uint16_t)(val & 3U) << 8);
        chip->ch[c].block = (val >> 2) & 7U;
        uint8_t kon = (val >> 5) & 1U;
        if (kon != chip->ch[c].keyon) {
            chip->ch[c].keyon = kon;
            slot_keyon(&chip->ch[c].slots[0], kon);
            slot_keyon(&chip->ch[c].slots[1], kon);
        }
        slot_update_freq(chip, &chip->ch[c], &chip->ch[c].slots[0]);
        slot_update_freq(chip, &chip->ch[c], &chip->ch[c].slots[1]);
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

static double op_eval(Opl2Chip *chip, const Opl2Channel *ch, Opl2Slot *s, double pm, double am_mod, double vib_mod) {
    uint8_t wf = chip->wf_enable ? (s->wf & 3U) : 0;
    uint32_t ph_inc = s->phase_inc;
    if (s->vib) {
        ph_inc = (uint32_t)((double)ph_inc * (1.0 + vib_mod));
    }
    s->phase += ph_inc;
    uint32_t idx = ((s->phase >> 16) + (uint32_t)(pm * 512.0)) & 1023U;
    double env = slot_step_env(chip, ch, s);
    if (s->am) env *= (1.0 - am_mod);
    return g_sin_tab[wf][idx] * env;
}

void opl2_generate(Opl2Chip *chip, int16_t *out_stereo, int num_frames) {
    for (int f = 0; f < num_frames; f++) {
        chip->lfo_cnt++;
        double lfo_t = (double)chip->lfo_cnt / (double)chip->sample_rate;
        double am_mod = (0.5 + 0.5 * sin(2.0 * M_PI * 3.7 * lfo_t)) * (chip->am_depth ? 0.35 : 0.12);
        double vib_mod = sin(2.0 * M_PI * 6.4 * lfo_t) * (chip->vib_depth ? 0.008 : 0.004);

        double mix = 0.0;
        for (int c = 0; c < 9; c++) {
            Opl2Channel *ch = &chip->ch[c];
            if (ch->slots[0].state == EG_OFF && ch->slots[1].state == EG_OFF) continue;

            double fb_pm = 0.0;
            if (ch->fb > 0) {
                double avg = (ch->slots[0].op1_out[0] + ch->slots[0].op1_out[1]) / 65536.0;
                fb_pm = avg * (double)(1 << (ch->fb - 1)) * 0.25;
            }

            double mod_out = op_eval(chip, ch, &ch->slots[0], fb_pm, am_mod, vib_mod);
            ch->slots[0].op1_out[1] = ch->slots[0].op1_out[0];
            ch->slots[0].op1_out[0] = (int32_t)(mod_out * 32768.0);

            if (ch->cnt) {
                double car_out = op_eval(chip, ch, &ch->slots[1], 0.0, am_mod, vib_mod);
                mix += (mod_out + car_out) * 0.5;
            } else {
                double car_out = op_eval(chip, ch, &ch->slots[1], mod_out * 1.25, am_mod, vib_mod);
                mix += car_out;
            }
        }

        int32_t sample = (int32_t)(mix * 5500.0);
        if (sample > 32767) sample = 32767;
        if (sample < -32768) sample = -32768;
        out_stereo[f * 2 + 0] = (int16_t)sample;
        out_stereo[f * 2 + 1] = (int16_t)sample;
    }
}
