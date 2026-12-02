#ifndef COOLSPOT_CPU_H
#define COOLSPOT_CPU_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define MUS_SEG 0x0120U
#define PSP_SEG 0x0600U
#define ZX_SEG  0x0610U
#define CT_SEG  (ZX_SEG + 0x0F68U)
#define HEAP_START_SEG 0x1640U
#define HEAP_END_SEG   0x9FFFU
#define EMS_SEG 0xD000U

#define MEM_SIZE (1024U * 1024U + 65536U)
#define SEG_OFF(seg, off) (((uint32_t)(uint16_t)(seg) << 4) + (uint16_t)(off))

typedef struct CpuState {
    union { uint32_t eax; struct { uint16_t ax, _axh; }; struct { uint8_t al, ah, _al2, _al3; }; };
    union { uint32_t ecx; struct { uint16_t cx, _cxh; }; struct { uint8_t cl, ch, _cl2, _cl3; }; };
    union { uint32_t edx; struct { uint16_t dx, _dxh; }; struct { uint8_t dl, dh, _dl2, _dl3; }; };
    union { uint32_t ebx; struct { uint16_t bx, _bxh; }; struct { uint8_t bl, bh, _bl2, _bl3; }; };
    union { uint32_t esp; struct { uint16_t sp, _sph; }; };
    union { uint32_t ebp; struct { uint16_t bp, _bph; }; };
    union { uint32_t esi; struct { uint16_t si, _sih; }; };
    union { uint32_t edi; struct { uint16_t di, _dih; }; };

    uint16_t es, cs, ss, ds, fs, gs;

    uint8_t cf, zf, sf, of, pf, df, intf;

    uint8_t running;
    uint8_t in_irq;
    uint16_t fault_ip;
    uint16_t last_ip;
    uint32_t loop_ticks;
    int exit_code;

    uint8_t *mem;
} CpuState;

static inline uint8_t mem_r8(const CpuState *c, uint32_t addr) {
    return c->mem[addr & 0xFFFFFU];
}

static inline uint16_t mem_r16(const CpuState *c, uint32_t addr) {
    uint32_t a = addr & 0xFFFFFU;
    return (uint16_t)c->mem[a] | ((uint16_t)c->mem[(a + 1) & 0xFFFFFU] << 8);
}

static inline uint32_t mem_r32(const CpuState *c, uint32_t addr) {
    uint32_t a = addr & 0xFFFFFU;
    return (uint32_t)c->mem[a] |
           ((uint32_t)c->mem[(a + 1) & 0xFFFFFU] << 8) |
           ((uint32_t)c->mem[(a + 2) & 0xFFFFFU] << 16) |
           ((uint32_t)c->mem[(a + 3) & 0xFFFFFU] << 24);
}

static inline void mem_w8(CpuState *c, uint32_t addr, uint8_t v) {
    c->mem[addr & 0xFFFFFU] = v;
}

static inline void mem_w16(CpuState *c, uint32_t addr, uint16_t v) {
    uint32_t a = addr & 0xFFFFFU;
    c->mem[a] = (uint8_t)v;
    c->mem[(a + 1) & 0xFFFFFU] = (uint8_t)(v >> 8);
}

static inline void mem_w32(CpuState *c, uint32_t addr, uint32_t v) {
    uint32_t a = addr & 0xFFFFFU;
    c->mem[a] = (uint8_t)v;
    c->mem[(a + 1) & 0xFFFFFU] = (uint8_t)(v >> 8);
    c->mem[(a + 2) & 0xFFFFFU] = (uint8_t)(v >> 16);
    c->mem[(a + 3) & 0xFFFFFU] = (uint8_t)(v >> 24);
}

static inline void push16(CpuState *c, uint16_t v) {
    c->sp = (uint16_t)(c->sp - 2);
    mem_w16(c, SEG_OFF(c->ss, c->sp), v);
}

static inline uint16_t pop16(CpuState *c) {
    uint16_t v = mem_r16(c, SEG_OFF(c->ss, c->sp));
    c->sp = (uint16_t)(c->sp + 2);
    return v;
}

static inline void push32(CpuState *c, uint32_t v) {
    c->sp = (uint16_t)(c->sp - 4);
    mem_w32(c, SEG_OFF(c->ss, c->sp), v);
}

static inline uint32_t pop32(CpuState *c) {
    uint32_t v = mem_r32(c, SEG_OFF(c->ss, c->sp));
    c->sp = (uint16_t)(c->sp + 4);
    return v;
}

static inline uint16_t cpu_get_flags(const CpuState *c) {
    uint16_t f = 0x0002U;
    if (c->cf)   f |= 0x0001U;
    if (c->pf)   f |= 0x0004U;
    if (c->zf)   f |= 0x0040U;
    if (c->sf)   f |= 0x0080U;
    if (c->intf) f |= 0x0200U;
    if (c->df)   f |= 0x0400U;
    if (c->of)   f |= 0x0800U;
    return f;
}

static inline void cpu_set_flags(CpuState *c, uint16_t f) {
    c->cf   = (f >> 0) & 1U;
    c->pf   = (f >> 2) & 1U;
    c->zf   = (f >> 6) & 1U;
    c->sf   = (f >> 7) & 1U;
    c->intf = (f >> 9) & 1U;
    c->df   = (f >> 10) & 1U;
    c->of   = (f >> 11) & 1U;
}

static inline uint8_t parity8(uint8_t v) {
    v ^= v >> 4;
    v ^= v >> 2;
    v ^= v >> 1;
    return (~v) & 1U;
}

#define DEF_ALU_BIN(BITS, TYPE, WTYPE, SIGNBIT) \
static inline TYPE alu_add##BITS(CpuState *c, TYPE a, TYPE b) { \
    WTYPE r = (WTYPE)a + (WTYPE)b; \
    TYPE res = (TYPE)r; \
    c->cf = (r >> BITS) & 1U; \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (((a ^ res) & (b ^ res)) >> (BITS - 1)) & 1U; \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_adc##BITS(CpuState *c, TYPE a, TYPE b) { \
    WTYPE cin = c->cf ? 1U : 0U; \
    WTYPE r = (WTYPE)a + (WTYPE)b + cin; \
    TYPE res = (TYPE)r; \
    c->cf = (r >> BITS) & 1U; \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (((a ^ res) & (b ^ res)) >> (BITS - 1)) & 1U; \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_sub##BITS(CpuState *c, TYPE a, TYPE b) { \
    WTYPE r = (WTYPE)a - (WTYPE)b; \
    TYPE res = (TYPE)r; \
    c->cf = (a < b); \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (((a ^ b) & (a ^ res)) >> (BITS - 1)) & 1U; \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_sbb##BITS(CpuState *c, TYPE a, TYPE b) { \
    WTYPE cin = c->cf ? 1U : 0U; \
    WTYPE r = (WTYPE)a - (WTYPE)b - cin; \
    TYPE res = (TYPE)r; \
    c->cf = ((WTYPE)a < (WTYPE)b + cin); \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (((a ^ b) & (a ^ res)) >> (BITS - 1)) & 1U; \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline void alu_cmp##BITS(CpuState *c, TYPE a, TYPE b) { \
    (void)alu_sub##BITS(c, a, b); \
} \
static inline TYPE alu_and##BITS(CpuState *c, TYPE a, TYPE b) { \
    TYPE res = a & b; \
    c->cf = 0; c->of = 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_or##BITS(CpuState *c, TYPE a, TYPE b) { \
    TYPE res = a | b; \
    c->cf = 0; c->of = 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_xor##BITS(CpuState *c, TYPE a, TYPE b) { \
    TYPE res = a ^ b; \
    c->cf = 0; c->of = 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline void alu_test##BITS(CpuState *c, TYPE a, TYPE b) { \
    (void)alu_and##BITS(c, a, b); \
} \
static inline TYPE alu_inc##BITS(CpuState *c, TYPE a) { \
    TYPE res = (TYPE)(a + 1U); \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (res == SIGNBIT); \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_dec##BITS(CpuState *c, TYPE a) { \
    TYPE res = (TYPE)(a - 1U); \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (a == SIGNBIT); \
    c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_neg##BITS(CpuState *c, TYPE a) { \
    TYPE res = (TYPE)(0U - a); \
    c->cf = (a != 0); \
    c->zf = (res == 0); \
    c->sf = (res >> (BITS - 1)) & 1U; \
    c->of = (a == SIGNBIT); \
    c->pf = parity8((uint8_t)res); \
    return res; \
}

DEF_ALU_BIN(8,  uint8_t,  uint16_t, 0x80U)
DEF_ALU_BIN(16, uint16_t, uint32_t, 0x8000U)
DEF_ALU_BIN(32, uint32_t, uint64_t, 0x80000000U)

#define DEF_SHIFT(BITS, TYPE, STYPE) \
static inline TYPE alu_shl##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt &= 0x1FU; \
    if (!cnt) return a; \
    TYPE res = (cnt < BITS) ? (TYPE)(a << cnt) : 0; \
    c->cf = (cnt <= BITS) ? ((a >> (BITS - cnt)) & 1U) : 0; \
    c->of = (cnt == 1) ? (((res >> (BITS - 1)) ^ c->cf) & 1U) : 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_shr##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt &= 0x1FU; \
    if (!cnt) return a; \
    TYPE res = (cnt < BITS) ? (TYPE)(a >> cnt) : 0; \
    c->cf = (cnt <= BITS) ? ((a >> (cnt - 1)) & 1U) : 0; \
    c->of = (cnt == 1) ? ((a >> (BITS - 1)) & 1U) : 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_sar##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt &= 0x1FU; \
    if (!cnt) return a; \
    STYPE sa = (STYPE)a; \
    TYPE res = (cnt < BITS) ? (TYPE)(sa >> cnt) : (TYPE)(sa >> (BITS - 1)); \
    c->cf = (cnt <= BITS) ? ((sa >> (cnt - 1)) & 1U) : ((a >> (BITS - 1)) & 1U); \
    c->of = 0; \
    c->zf = (res == 0); c->sf = (res >> (BITS - 1)) & 1U; c->pf = parity8((uint8_t)res); \
    return res; \
} \
static inline TYPE alu_rol##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt &= 0x1FU; \
    if (!cnt) return a; \
    uint8_t k = cnt % BITS; \
    TYPE res = k ? (TYPE)((a << k) | (a >> (BITS - k))) : a; \
    c->cf = res & 1U; \
    c->of = (cnt == 1) ? (((res >> (BITS - 1)) ^ c->cf) & 1U) : 0; \
    return res; \
} \
static inline TYPE alu_ror##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt &= 0x1FU; \
    if (!cnt) return a; \
    uint8_t k = cnt % BITS; \
    TYPE res = k ? (TYPE)((a >> k) | (a << (BITS - k))) : a; \
    c->cf = (res >> (BITS - 1)) & 1U; \
    c->of = (cnt == 1) ? (((res >> (BITS - 1)) ^ (res >> (BITS - 2))) & 1U) : 0; \
    return res; \
} \
static inline TYPE alu_rcl##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt = (cnt & 0x1FU) % (BITS + 1); \
    TYPE res = a; \
    for (uint8_t i = 0; i < cnt; i++) { \
        uint8_t ncf = (res >> (BITS - 1)) & 1U; \
        res = (TYPE)((res << 1) | c->cf); \
        c->cf = ncf; \
    } \
    if (cnt == 1) c->of = ((res >> (BITS - 1)) ^ c->cf) & 1U; \
    return res; \
} \
static inline TYPE alu_rcr##BITS(CpuState *c, TYPE a, uint8_t cnt) { \
    cnt = (cnt & 0x1FU) % (BITS + 1); \
    TYPE res = a; \
    for (uint8_t i = 0; i < cnt; i++) { \
        uint8_t ncf = res & 1U; \
        res = (TYPE)((res >> 1) | ((TYPE)c->cf << (BITS - 1))); \
        c->cf = ncf; \
    } \
    if (cnt == 1) c->of = ((res >> (BITS - 1)) ^ (res >> (BITS - 2))) & 1U; \
    return res; \
}

DEF_SHIFT(8,  uint8_t,  int8_t)
DEF_SHIFT(16, uint16_t, int16_t)
DEF_SHIFT(32, uint32_t, int32_t)

static inline void alu_mul8(CpuState *c, uint8_t b) {
    uint16_t r = (uint16_t)c->al * (uint16_t)b;
    c->ax = r;
    c->cf = c->of = (c->ah != 0);
}

static inline void alu_mul16(CpuState *c, uint16_t b) {
    uint32_t r = (uint32_t)c->ax * (uint32_t)b;
    c->ax = (uint16_t)r;
    c->dx = (uint16_t)(r >> 16);
    c->cf = c->of = (c->dx != 0);
}

static inline void alu_imul8(CpuState *c, uint8_t b) {
    int16_t r = (int16_t)(int8_t)c->al * (int16_t)(int8_t)b;
    c->ax = (uint16_t)r;
    c->cf = c->of = (r != (int16_t)(int8_t)c->al);
}

static inline void alu_imul16(CpuState *c, uint16_t b) {
    int32_t r = (int32_t)(int16_t)c->ax * (int32_t)(int16_t)b;
    c->ax = (uint16_t)r;
    c->dx = (uint16_t)((uint32_t)r >> 16);
    c->cf = c->of = (r != (int32_t)(int16_t)c->ax);
}

static inline void alu_div8(CpuState *c, uint8_t b) {
    if (b == 0) return;
    uint16_t q = c->ax / b;
    uint16_t r = c->ax % b;
    c->al = (uint8_t)q;
    c->ah = (uint8_t)r;
}

static inline void alu_div16(CpuState *c, uint16_t b) {
    if (b == 0) return;
    uint32_t num = ((uint32_t)c->dx << 16) | c->ax;
    c->ax = (uint16_t)(num / b);
    c->dx = (uint16_t)(num % b);
}

static inline void alu_idiv8(CpuState *c, uint8_t b) {
    int8_t sb = (int8_t)b;
    if (sb == 0) return;
    int16_t num = (int16_t)c->ax;
    c->al = (uint8_t)(int8_t)(num / sb);
    c->ah = (uint8_t)(int8_t)(num % sb);
}

static inline void alu_idiv16(CpuState *c, uint16_t b) {
    int16_t sb = (int16_t)b;
    if (sb == 0) return;
    int32_t num = (int32_t)(((uint32_t)c->dx << 16) | c->ax);
    c->ax = (uint16_t)(int16_t)(num / sb);
    c->dx = (uint16_t)(int16_t)(num % sb);
}

static inline void str_movs(CpuState *c, uint16_t sseg, uint16_t sz, int rep) {
    int32_t step = c->df ? -(int32_t)sz : (int32_t)sz;
    uint16_t cnt = rep ? c->cx : 1;
    while (cnt--) {
        uint32_t sa = SEG_OFF(sseg, c->si);
        uint32_t da = SEG_OFF(c->es, c->di);
        if (sz == 1)      mem_w8(c, da, mem_r8(c, sa));
        else if (sz == 2) mem_w16(c, da, mem_r16(c, sa));
        else              mem_w32(c, da, mem_r32(c, sa));
        c->si = (uint16_t)(c->si + step);
        c->di = (uint16_t)(c->di + step);
    }
    if (rep) c->cx = 0;
}

static inline void str_stos(CpuState *c, uint16_t sz, int rep) {
    int32_t step = c->df ? -(int32_t)sz : (int32_t)sz;
    uint16_t cnt = rep ? c->cx : 1;
    while (cnt--) {
        uint32_t da = SEG_OFF(c->es, c->di);
        if (sz == 1)      mem_w8(c, da, c->al);
        else if (sz == 2) mem_w16(c, da, c->ax);
        else              mem_w32(c, da, c->eax);
        c->di = (uint16_t)(c->di + step);
    }
    if (rep) c->cx = 0;
}

static inline void str_lods(CpuState *c, uint16_t sseg, uint16_t sz) {
    int32_t step = c->df ? -(int32_t)sz : (int32_t)sz;
    uint32_t sa = SEG_OFF(sseg, c->si);
    if (sz == 1)      c->al = mem_r8(c, sa);
    else if (sz == 2) c->ax = mem_r16(c, sa);
    else              c->eax = mem_r32(c, sa);
    c->si = (uint16_t)(c->si + step);
}

#endif
