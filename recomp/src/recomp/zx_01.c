/* Auto-generated static recompilation of ZX.BUM (chunk 01) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/scene.h"

uint16_t zx_chunk_01(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x17f0: goto L_17f0;
        case 0x17f1: goto L_17f1;
        case 0x181f: goto L_181f;
        case 0x1823: goto L_1823;
        case 0x185f: goto L_185f;
        case 0x187f: goto L_187f;
        case 0x18c0: goto L_18c0;
        case 0x18c5: goto L_18c5;
        case 0x18c6: goto L_18c6;
        case 0x18d1: goto L_18d1;
        case 0x18d4: goto L_18d4;
        case 0x18d5: goto L_18d5;
        case 0x18e0: goto L_18e0;
        case 0x18e9: goto L_18e9;
        case 0x18f4: goto L_18f4;
        case 0x18f9: goto L_18f9;
        case 0x18fa: goto L_18fa;
        case 0x1940: goto L_1940;
        case 0x195d: goto L_195d;
        case 0x1972: goto L_1972;
        case 0x1974: goto L_1974;
        case 0x1982: goto L_1982;
        case 0x19c8: goto L_19c8;
        case 0x19dc: goto L_19dc;
        case 0x19df: goto L_19df;
        case 0x19ef: goto L_19ef;
        case 0x19f0: goto L_19f0;
        case 0x1a05: goto L_1a05;
        case 0x1a0e: goto L_1a0e;
        case 0x1a2a: goto L_1a2a;
        case 0x1a32: goto L_1a32;
        case 0x1a38: goto L_1a38;
        case 0x1a6a: goto L_1a6a;
        case 0x1a72: goto L_1a72;
        case 0x1a92: goto L_1a92;
        case 0x1a93: goto L_1a93;
        case 0x1ab2: goto L_1ab2;
        case 0x1acf: goto L_1acf;
        case 0x1adf: goto L_1adf;
        case 0x1ae2: goto L_1ae2;
        case 0x1aef: goto L_1aef;
        case 0x1b0d: goto L_1b0d;
        case 0x1b2b: goto L_1b2b;
        case 0x1b4f: goto L_1b4f;
        case 0x1b60: goto L_1b60;
        case 0x1b6b: goto L_1b6b;
        case 0x1b6d: goto L_1b6d;
        case 0x1b78: goto L_1b78;
        case 0x1b92: goto L_1b92;
        case 0x1b97: goto L_1b97;
        case 0x1b9c: goto L_1b9c;
        case 0x1ba4: goto L_1ba4;
        case 0x1ba6: goto L_1ba6;
        case 0x1bb0: goto L_1bb0;
        case 0x1bb2: goto L_1bb2;
        case 0x1bb7: goto L_1bb7;
        case 0x1bbd: goto L_1bbd;
        case 0x1bda: goto L_1bda;
        case 0x1bdd: goto L_1bdd;
        case 0x1bde: goto L_1bde;
        case 0x1bf9: goto L_1bf9;
        case 0x1bfc: goto L_1bfc;
        case 0x1bfd: goto L_1bfd;
        case 0x1c10: goto L_1c10;
        case 0x1c13: goto L_1c13;
        case 0x1c29: goto L_1c29;
        case 0x1c48: goto L_1c48;
        case 0x1c57: goto L_1c57;
        case 0x1c83: goto L_1c83;
        case 0x1c90: goto L_1c90;
        case 0x1ca4: goto L_1ca4;
        case 0x1cae: goto L_1cae;
        case 0x1cba: goto L_1cba;
        case 0x1cc4: goto L_1cc4;
        case 0x1cdb: goto L_1cdb;
        case 0x1ce5: goto L_1ce5;
        case 0x1cf1: goto L_1cf1;
        case 0x1d12: goto L_1d12;
        case 0x1d13: goto L_1d13;
        case 0x1d3e: goto L_1d3e;
        case 0x1d51: goto L_1d51;
        case 0x1d85: goto L_1d85;
        case 0x1d98: goto L_1d98;
        case 0x1db0: goto L_1db0;
        case 0x1de3: goto L_1de3;
        case 0x1de4: goto L_1de4;
        case 0x1de8: goto L_1de8;
        case 0x1ded: goto L_1ded;
        case 0x1e11: goto L_1e11;
        case 0x1e31: goto L_1e31;
        case 0x1e60: goto L_1e60;
        case 0x1e79: goto L_1e79;
        case 0x1ecc: goto L_1ecc;
        case 0x1ed6: goto L_1ed6;
        case 0x1eea: goto L_1eea;
        case 0x1ef5: goto L_1ef5;
        case 0x1ef6: goto L_1ef6;
        case 0x1f0a: goto L_1f0a;
        case 0x1f0c: goto L_1f0c;
        case 0x1f38: goto L_1f38;
        case 0x1fce: goto L_1fce;
        case 0x1fd1: goto L_1fd1;
        case 0x1fd2: goto L_1fd2;
        case 0x1fe0: goto L_1fe0;
        case 0x2006: goto L_2006;
        case 0x2009: goto L_2009;
        case 0x200c: goto L_200c;
        case 0x2014: goto L_2014;
        case 0x201c: goto L_201c;
        case 0x2055: goto L_2055;
        case 0x2059: goto L_2059;
        case 0x205f: goto L_205f;
        case 0x2075: goto L_2075;
        case 0x207a: goto L_207a;
        case 0x207b: goto L_207b;
        case 0x2084: goto L_2084;
        case 0x2087: goto L_2087;
        case 0x20a1: goto L_20a1;
        case 0x20b4: goto L_20b4;
        case 0x20c1: goto L_20c1;
        case 0x20ce: goto L_20ce;
        case 0x20e5: goto L_20e5;
        case 0x20f8: goto L_20f8;
        case 0x2108: goto L_2108;
        case 0x2110: goto L_2110;
        case 0x2112: goto L_2112;
        case 0x2125: goto L_2125;
        case 0x212e: goto L_212e;
        case 0x213f: goto L_213f;
        case 0x2141: goto L_2141;
        case 0x2160: goto L_2160;
        case 0x2161: goto L_2161;
        case 0x216b: goto L_216b;
        case 0x216e: goto L_216e;
        case 0x2171: goto L_2171;
        case 0x2172: goto L_2172;
        case 0x2191: goto L_2191;
        case 0x2192: goto L_2192;
        case 0x219e: goto L_219e;
        case 0x21ac: goto L_21ac;
        case 0x21cc: goto L_21cc;
        case 0x21cd: goto L_21cd;
        case 0x21d9: goto L_21d9;
        case 0x21e9: goto L_21e9;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_17f0:
    return pop16(c);
L_17f1:
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->di, 0xffU); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->dx, 0xfU); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->dl = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_181f; }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_181f:
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    c->es = pop16(c);
    return pop16(c);
L_1823:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x20U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x282)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x16U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27c)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x20U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27e)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0xeU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x280)), c->ax);
L_185f:
    scene_on_spawn_window(c);
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_18c5; }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x282))));
    if ((c->sf != c->of)) { goto L_18c6; }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27c))));
    if ((c->sf == c->of)) { goto L_18c5; }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
L_187f:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_185f; } }
    c->bx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0x132U);
    if ((c->sf == c->of)) { goto L_18d1; }
    alu_test16(c, c->bx, 0xff00U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_187f; } }
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27e))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_187f; } }
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x280))));
    if ((!c->zf && (c->sf == c->of))) { goto L_18c6; }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->bx);
    { uint16_t _res = alu_sub16(c, c->si, 0x4U); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(0xff00U);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), c->cx); mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), _res); }
    c->bx = (uint16_t)(0xa1c8U);
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x18c0); return _t; }
L_18c0:
    { uint16_t _res = alu_add16(c, c->si, 0x4U); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_187f; }
L_18c5:
    return pop16(c);
L_18c6:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_185f; } }
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_18c6; }
L_18d1:
    push16(c, 0x18d4); return 0xf523;
L_18d4:
    return pop16(c);
L_18d5:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->bx = (uint16_t)(0xffU);
L_18e0:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_18f9; }
    c->ax = (uint16_t)(0xffffU);
L_18e9:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), c->ax);
    if ((c->zf)) { goto L_18f4; }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), c->bx); mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), _res); }
    { uint16_t _res = alu_add16(c, c->si, 0x4U); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_18e9; }
L_18f4:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_18e0; }
L_18f9:
    return pop16(c);
L_18fa:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x716))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_1974; }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    if ((c->sf == c->of)) { goto L_1974; }
    c->si = (uint16_t)(c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_1974; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0xcU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x256)), c->ax);
L_1940:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_1974; }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x256))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1940; } }
    if ((c->zf)) { goto L_195d; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x256))));
    if ((c->zf)) { goto L_1972; }
    return pop16(c);
L_195d:
    c->cl = (uint8_t)(c->bh);
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_1974; }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x256))));
    if ((!c->zf)) { goto L_1974; }
L_1972:
    c->dl = (uint8_t)(c->bh);
L_1974:
    c->bx = (uint16_t)(c->cx);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x72e))));
    c->cl = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    c->bx = (uint16_t)(c->dx);
    c->dl = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    return pop16(c);
L_1982:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x716))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_19dc; }
    c->si = (uint16_t)(c->ax);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    if ((c->sf == c->of)) { goto L_19dc; }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_19dc; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0x28U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->ax);
L_19c8:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_19dc; }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_19c8; } }
    if ((c->zf)) { goto L_19df; }
L_19dc:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_19df:
    { uint8_t _a = c->bh; uint8_t _b = c->bl; c->bh = (uint8_t)(_b); c->bl = (uint8_t)(_a); }
    { uint16_t _res = alu_and16(c, c->bx, 0xffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x72e))));
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    return pop16(c);
L_19ef:
    return pop16(c);
L_19f0:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0xf000U);
    c->cx = (uint16_t)(0x280U);
    { uint32_t _res = alu_xor32(c, c->eax, c->eax); c->eax = (uint32_t)(_res); }
    { uint32_t _res = alu_dec32(c, c->eax); c->eax = (uint32_t)(_res); }
    str_stos(c, 4, 1);
    return pop16(c);
L_1a05:
    c->cx = (uint16_t)(0x5U);
    c->bp = (uint16_t)(0x1U);
    c->bx = (uint16_t)(0x768U);
L_1a0e:
    c->ax = (uint16_t)(c->dx);
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx)))); c->al = (uint8_t)(_res); }
    alu_cmp8(c, c->al, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    if ((c->zf)) { goto L_1a32; }
    alu_cmp8(c, c->al, 0xaU);
    if ((c->sf != c->of)) { goto L_1a2a; }
    { uint8_t _res = alu_sub8(c, c->al, 0xaU); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
L_1a2a:
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), c->bp); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->bx)), c->al);
L_1a32:
    { uint16_t _res = alu_add16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1a0e; } }
    return pop16(c);
L_1a38:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_1a72; }
    c->dx = (uint16_t)(0x1000U);
    c->cx = (uint16_t)(0x2710U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_1a6a; }
    alu_cmp16(c, c->ax, c->cx);
    if ((!c->zf && (c->sf == c->of))) { goto L_1a6a; }
    c->dx = (uint16_t)(0x100U);
    c->cx = (uint16_t)(0x3e8U);
    alu_cmp16(c, c->ax, 0x7d0U);
    if ((!c->zf && (c->sf == c->of))) { goto L_1a6a; }
    c->dx = (uint16_t)(0x10U);
    c->cx = (uint16_t)(0x64U);
    alu_cmp16(c, c->ax, 0x12cU);
    if ((!c->zf && (c->sf == c->of))) { goto L_1a6a; }
    c->dx = (uint16_t)(0x1U);
    c->cx = (uint16_t)(0xaU);
L_1a6a:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    push16(c, 0x1a72); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1a05; }
L_1a72:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), 0x0U);
    if ((c->zf)) { goto L_1a92; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b2))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x772))));
    alu_cmp16(c, c->ax, c->bx);
    if ((c->zf)) { goto L_1a92; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x772)), c->ax);
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41db)), _res); }
L_1a92:
    return pop16(c);
L_1a93:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x140U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), 0x0U);
    push16(c, 0x1ab2); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1a38; }
L_1ab2:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U);
    if ((c->zf)) { goto L_1aef; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    c->dx = (uint16_t)(0xa10U);
    push16(c, 0x1acf); goto L_1c57;
L_1acf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9))));
    alu_cmp16(c, c->ax, 0x9U);
    if ((c->zf || (c->sf != c->of))) { goto L_1adf; }
    c->ax = (uint16_t)(0x9U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), c->ax);
L_1adf:
    push16(c, 0x1ae2); return 0xf36c;
L_1ae2:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
L_1aef:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb))));
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x76a))));
    if ((c->zf)) { goto L_1b2b; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x0U);
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_1b0d; }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), c->bx);
L_1b0d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76a)), c->bx);
    c->ax = (uint16_t)(0x7U);
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x0U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x28U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x4U);
    push16(c, 0x1b2b); return 0xdc0d;
L_1b2b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x1U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x1fU);
    if ((c->zf)) { goto L_1b78; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x70U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x8U);
    c->bp = (uint16_t)(0x10U);
    c->bx = (uint16_t)(0x764U);
L_1b4f:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), c->bp);
    if ((c->zf)) { goto L_1b6d; }
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), c->bp); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    push16(c, (uint16_t)(c->bp));
    push16(c, (uint16_t)(c->bx));
    push16(c, 0x1b60); goto L_1c29;
L_1b60:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->ax, 0x170U); c->ax = (uint16_t)(_res); }
    push16(c, 0x1b6b); return 0xdc0d;
L_1b6b:
    c->bx = (uint16_t)(pop16(c));
    c->bp = (uint16_t)(pop16(c));
L_1b6d:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1b4f; } }
L_1b78:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x20U);
    if ((c->zf)) { goto L_1bbd; }
    c->dx = (uint16_t)(0x1c10U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))));
    push16(c, 0x1b92); goto L_1c57;
L_1b92:
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
    push16(c, 0x1b97); goto L_1c57;
L_1b97:
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
    push16(c, 0x1b9c); goto L_1c57;
L_1b9c:
    alu_cmp16(c, c->ax, 0xaU);
    if ((c->sf == c->of)) { goto L_1ba6; }
    push16(c, 0x1ba4); return 0xf36c;
L_1ba4:
    goto L_1bb7;
L_1ba6:
    { uint8_t _res = alu_dec8(c, c->dh); c->dh = (uint8_t)(_res); }
    alu_cmp16(c, c->ax, 0x64U);
    if ((c->sf == c->of)) { goto L_1bb2; }
    push16(c, 0x1bb0); return 0xf33f;
L_1bb0:
    goto L_1bb7;
L_1bb2:
    { uint8_t _res = alu_dec8(c, c->dh); c->dh = (uint8_t)(_res); }
    push16(c, 0x1bb7); return 0xf339;
L_1bb7:
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
L_1bbd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x3cU);
    alu_div16(c, c->cx);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x76c))));
    if ((c->zf)) { goto L_1bde; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76c)), c->ax);
    push16(c, (uint16_t)(c->dx));
    c->dx = (uint16_t)(0x2110U);
    push16(c, 0x1bda); goto L_1c57;
L_1bda:
    push16(c, 0x1bdd); return 0xf36c;
L_1bdd:
    c->dx = (uint16_t)(pop16(c));
L_1bde:
    c->ax = (uint16_t)(c->dx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0xaU);
    alu_div16(c, c->cx);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x76e))));
    if ((c->zf)) { goto L_1bfd; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76e)), c->ax);
    push16(c, (uint16_t)(c->dx));
    c->dx = (uint16_t)(0x2310U);
    push16(c, 0x1bf9); goto L_1c57;
L_1bf9:
    push16(c, 0x1bfc); return 0xf36c;
L_1bfc:
    c->dx = (uint16_t)(pop16(c));
L_1bfd:
    c->ax = (uint16_t)(c->dx);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x770))));
    if ((c->zf)) { goto L_1c13; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x770)), c->ax);
    c->dx = (uint16_t)(0x2410U);
    push16(c, 0x1c10); goto L_1c57;
L_1c10:
    push16(c, 0x1c13); return 0xf36c;
L_1c13:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    c->ax = (uint16_t)(0x120U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), c->ax);
    return pop16(c);
L_1c29:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    c->dx = (uint16_t)(0x140U);
    alu_mul16(c, c->dx);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->eax = (uint32_t)(0x5050505U);
    c->cx = (uint16_t)(0x10U);
L_1c48:
    str_stos(c, 4, 0);
    str_stos(c, 4, 0);
    str_stos(c, 4, 0);
    str_stos(c, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, 0x130U); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1c48; } }
    return pop16(c);
L_1c57:
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(c->dx);
    { uint16_t _res = alu_and16(c, c->dx, 0xffU); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x140U);
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_and16(c, c->di, 0xff00U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->di, 0x1U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->di, 0x1U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->di, 0x1U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->di, 0x1U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->di, 0x1U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->eax = (uint32_t)(0x5050505U);
    c->cx = (uint16_t)(0x8U);
L_1c83:
    str_stos(c, 4, 0);
    str_stos(c, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, 0x138U); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1c83; } }
    c->ax = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
    return pop16(c);
L_1c90:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((!c->zf)) { goto L_1cf1; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21c))), c->ah);
    if ((c->zf)) { goto L_1ca4; }
    { uint16_t _res = alu_or16(c, c->ax, 0x80U); c->ax = (uint16_t)(_res); }
L_1ca4:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21e))), c->ah);
    if ((c->zf)) { goto L_1cae; }
    { uint16_t _res = alu_or16(c, c->ax, 0x40U); c->ax = (uint16_t)(_res); }
L_1cae:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x216))), c->ah);
    if ((c->zf)) { goto L_1cba; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    goto L_1cc4;
L_1cba:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x214))), c->ah);
    if ((c->zf)) { goto L_1cc4; }
    { uint16_t _res = alu_or16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
L_1cc4:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x218))), c->ah);
    if ((c->zf)) { goto L_1cdb; }
    { uint16_t _res = alu_or16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4239))), 0x0U);
    if ((!c->zf)) { goto L_1ce5; }
    { uint16_t _res = alu_or16(c, c->ax, 0x40U); c->ax = (uint16_t)(_res); }
    goto L_1ce5;
L_1cdb:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21a))), c->ah);
    if ((c->zf)) { goto L_1ce5; }
    { uint16_t _res = alu_or16(c, c->ax, 0x2U); c->ax = (uint16_t)(_res); }
L_1ce5:
    { uint16_t _res = alu_xor16(c, c->ax, 0xffffU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x423b)), c->ax);
    return pop16(c);
L_1cf1:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x5U);
    if ((c->zf)) { goto L_1d12; }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x73a))));
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba))));
    str_lods(c, c->ds, 1);
    c->ah = (uint8_t)(c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd82)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x423b)), c->ax);
L_1d12:
    return pop16(c);
L_1d13:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    c->cx = (uint16_t)(0x90U);
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->ax));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4217))));
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_1d51; }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x50))));
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { goto L_1d3e; }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5e))));
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_1d51; }
L_1d3e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7f8U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x48U);
    if ((c->zf)) { goto L_1d51; }
    c->dx = (uint16_t)(0x2U);
    if ((!c->zf && (c->sf == c->of))) { goto L_1d51; }
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
L_1d51:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4217)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xda6)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda6)), c->cx);
    { uint16_t _res = alu_sub16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    c->bp = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa)))); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x20U);
    alu_cmp16(c, c->ax, c->cx);
    if ((c->sf == c->of)) { goto L_1d85; }
    { uint16_t _res = alu_and16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->sf == c->of)) { goto L_1d85; }
    c->bx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->bx); c->dx = (uint16_t)(_res); }
    goto L_1d98;
L_1d85:
    c->cx = (uint16_t)(0x60U);
    alu_cmp16(c, c->ax, c->cx);
    if ((c->sf != c->of)) { goto L_1d98; }
    { uint16_t _res = alu_and16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->zf || (c->sf != c->of))) { goto L_1d98; }
    c->bx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_sub16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->bx); c->dx = (uint16_t)(_res); }
L_1d98:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->dx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->bx);
    { uint16_t _res = alu_sub16(c, c->bx, c->dx); c->bx = (uint16_t)(_res); }
    push16(c, 0x1db0); return 0xf4dd;
L_1db0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->bx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    { uint16_t _res = alu_sub16(c, c->dx, c->bx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa)), _res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x1dd3))));
    return (uint16_t)(c->bx);
L_1de3:
    return pop16(c);
L_1de4:
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    goto L_1ded;
L_1de8:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba))));
L_1ded:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x754)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x752)), c->ax);
L_1e11:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74e))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    c->bp = (uint16_t)(0xaU);
    { uint16_t _res = alu_sub16(c, c->dx, c->bp); c->dx = (uint16_t)(_res); }
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74a))));
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    alu_div16(c, c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    return pop16(c);
L_1e31:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74e))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    return pop16(c);
L_1e60:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x750))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1e11; }
L_1e79:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    c->bp = (uint16_t)(0x12U);
    { uint16_t _res = alu_sub16(c, c->dx, c->bp); c->dx = (uint16_t)(_res); }
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    alu_div16(c, c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74e))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->dx, 0x2U); c->dx = (uint16_t)(_res); }
    c->bp = (uint16_t)(0xaU);
    { uint16_t _res = alu_sub16(c, c->dx, c->bp); c->dx = (uint16_t)(_res); }
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74a))));
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    alu_div16(c, c->cx);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba))));
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->bx, 0x1fU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xdba)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    return pop16(c);
L_1ecc:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), 0x7U);
    if ((!c->zf)) { goto L_1eea; }
    goto L_1eea;
L_1ed6:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1b3))), 0x0U);
    if ((c->zf)) { goto L_1eea; }
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd66))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd66)), _res); }
    c->cx = (uint16_t)(0xaU);
    push16(c, 0x1eea); return 0xf514;
L_1eea:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd66))), 0x0U);
    if ((c->zf)) { goto L_1ef5; }
    push16(c, 0x1ef5); return 0xe734;
L_1ef5:
    return pop16(c);
L_1ef6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_1f0a; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd86))), c->ax);
    if ((c->zf)) { goto L_1f0a; }
    goto L_2009;
L_1f0a:
    goto L_1f0c;
L_1f0c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x782))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->di); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x780))));
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint32_t _res = alu_xor32(c, c->ecx, c->ecx); c->ecx = (uint32_t)(_res); }
    c->ax = (uint16_t)(0x20U);
    c->cx = (uint16_t)(0xa0U);
L_1f38:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_1fce; }
    goto L_1fd1;
L_1fce:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1f38; }
L_1fd1:
    return pop16(c);
L_1fd2:
    c->bp = (uint16_t)(0xeaeU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), c->ax);
    push16(c, 0x1fe0); return 0xf56d;
L_1fe0:
    push16(c, (uint16_t)(c->ax));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd88)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd86)), c->dx);
    c->ax = (uint16_t)(0x40U);
    alu_div8(c, c->dl);
    { uint8_t _res = alu_xor8(c, c->ah, c->ah); c->ah = (uint8_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd8a)), c->ax);
    return pop16(c);
L_2006:
    push16(c, 0x2009); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1fd2; }
L_2009:
    push16(c, 0x200c); goto L_201c;
L_200c:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8a))));
    push16(c, 0x2014); return 0xf514;
L_2014:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd86))), c->cx);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2009; } }
    return pop16(c);
L_201c:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd86))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_207a; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd88))));
    c->gs = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x730))));
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x782))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->di); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x780))));
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
    c->cx = (uint16_t)(0x8U);
L_2055:
    push16(c, (uint16_t)(c->cx));
    c->cx = (uint16_t)(0x8U);
L_2059:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->gs, (uint16_t)(c->bp))), c->dh);
    if ((c->zf)) { goto L_207b; }
L_205f:
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2059; } }
    { uint16_t _res = alu_add16(c, c->si, 0x118U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x138U); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2055; } }
    alu_cmp8(c, c->dh, c->dl);
    if ((!c->zf)) { goto L_2075; }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
L_2075:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd86)), c->dx);
L_207a:
    return pop16(c);
L_207b:
    push16(c, (uint16_t)(c->di));
    push16(c, (uint16_t)(c->si));
    push16(c, (uint16_t)(c->cx));
    c->ax = (uint16_t)(0x7U);
    c->bx = (uint16_t)(0x14U);
L_2084:
    c->cx = (uint16_t)(0x24U);
L_2087:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2087; } }
    { uint16_t _res = alu_add16(c, c->si, 0x7e0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x8c0U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x20U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2084; } }
    c->cx = (uint16_t)(pop16(c));
    c->si = (uint16_t)(pop16(c));
    c->di = (uint16_t)(pop16(c));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_205f; }
L_20a1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x758)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x1000U);
    str_stos(c, 2, 0);
    return pop16(c);
L_20b4:
    { uint16_t _res = alu_sub16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x4000U);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), _res); }
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    return pop16(c);
L_20c1:
    { uint16_t _res = alu_sub16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0xbfffU);
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), _res); }
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    return pop16(c);
L_20ce:
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->bp));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_2112; }
    c->bp = (uint16_t)(0xffffU);
L_20e5:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_20f8; }
    c->bp = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_20e5; } }
    goto L_2112;
L_20f8:
    alu_cmp16(c, c->ax, c->cx);
    if ((c->zf)) { goto L_212e; }
    if ((!c->zf && (c->sf == c->of))) { goto L_2125; }
    { uint16_t _res = alu_and16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_2108; }
    c->bp = (uint16_t)(c->di);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_20e5; }
L_2108:
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), _res); }
    c->bp = (uint16_t)(0xffffU);
L_2110:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_20e5; }
L_2112:
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x1000U);
    { uint16_t _res = alu_sub16(c, c->ax, c->di); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x75a)), c->di);
    { uint16_t _res = alu_sub16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    goto L_212e;
L_2125:
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_sub16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
L_212e:
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x758)), _res); }
    c->bp = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_213f:
    c->di = (uint16_t)(c->bp);
L_2141:
    push16(c, (uint16_t)(c->ax));
    push16(c, c->es);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_2160; }
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_2161; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x758)), _res); }
    c->es = pop16(c);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_2160:
    /* nop */
L_2161:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    push16(c, 0x216b); return 0xea43;
L_216b:
    push16(c, 0x216e); return 0xf523;
L_216e:
    c->es = pop16(c);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_2171:
    return pop16(c);
L_2172:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { return 0x2209; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { return 0x21f9; }
L_2191:
    push16(c, (uint16_t)(c->cx));
L_2192:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_219e; }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2192; }
L_219e:
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(0x1000U);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x21ac); return _t; }
L_21ac:
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2191; } }
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { return 0x2209; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { return 0x21f9; }
L_21cc:
    push16(c, (uint16_t)(c->cx));
L_21cd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_21d9; }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_21cd; }
L_21d9:
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(0x1000U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))), c->ax);
    if ((!c->zf)) { goto L_21e9; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x21e9); return _t; }
L_21e9:
    c->ax = (uint16_t)(0xefffU);
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp)), _res); }
    return 0x21f0;
}
