/* Auto-generated static recompilation of ZX.BUM (chunk 03) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_03(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x2de3: goto L_2de3;
        case 0x2df5: goto L_2df5;
        case 0x2e26: goto L_2e26;
        case 0x2e2c: goto L_2e2c;
        case 0x2e2f: goto L_2e2f;
        case 0x2e3a: goto L_2e3a;
        case 0x2e57: goto L_2e57;
        case 0x2e62: goto L_2e62;
        case 0x2e73: goto L_2e73;
        case 0x2e7e: goto L_2e7e;
        case 0x2e84: goto L_2e84;
        case 0x2e93: goto L_2e93;
        case 0x2ea0: goto L_2ea0;
        case 0x2ea5: goto L_2ea5;
        case 0x2ead: goto L_2ead;
        case 0x2eae: goto L_2eae;
        case 0x2eba: goto L_2eba;
        case 0x2ec6: goto L_2ec6;
        case 0x2ece: goto L_2ece;
        case 0x2ed1: goto L_2ed1;
        case 0x2ed5: goto L_2ed5;
        case 0x2ed8: goto L_2ed8;
        case 0x2ee6: goto L_2ee6;
        case 0x2eee: goto L_2eee;
        case 0x2ef4: goto L_2ef4;
        case 0x2ef7: goto L_2ef7;
        case 0x2efa: goto L_2efa;
        case 0x2efc: goto L_2efc;
        case 0x2eff: goto L_2eff;
        case 0x2f14: goto L_2f14;
        case 0x2f29: goto L_2f29;
        case 0x2f31: goto L_2f31;
        case 0x2f38: goto L_2f38;
        case 0x2f3b: goto L_2f3b;
        case 0x2f3e: goto L_2f3e;
        case 0x2f41: goto L_2f41;
        case 0x2f6d: goto L_2f6d;
        case 0x2f71: goto L_2f71;
        case 0x2f74: goto L_2f74;
        case 0x2f80: goto L_2f80;
        case 0x2f86: goto L_2f86;
        case 0x2f9a: goto L_2f9a;
        case 0x2f9d: goto L_2f9d;
        case 0x2fac: goto L_2fac;
        case 0x2fd0: goto L_2fd0;
        case 0x2fd8: goto L_2fd8;
        case 0x2ff0: goto L_2ff0;
        case 0x2ff4: goto L_2ff4;
        case 0x3030: goto L_3030;
        case 0x3031: goto L_3031;
        case 0x3047: goto L_3047;
        case 0x304c: goto L_304c;
        case 0x304d: goto L_304d;
        case 0x3057: goto L_3057;
        case 0x30bc: goto L_30bc;
        case 0x30ca: goto L_30ca;
        case 0x30fa: goto L_30fa;
        case 0x3109: goto L_3109;
        case 0x311c: goto L_311c;
        case 0x3145: goto L_3145;
        case 0x3151: goto L_3151;
        case 0x3185: goto L_3185;
        case 0x3186: goto L_3186;
        case 0x31c8: goto L_31c8;
        case 0x31ca: goto L_31ca;
        case 0x31cb: goto L_31cb;
        case 0x31cc: goto L_31cc;
        case 0x31cd: goto L_31cd;
        case 0x31ce: goto L_31ce;
        case 0x31cf: goto L_31cf;
        case 0x31d0: goto L_31d0;
        case 0x31d1: goto L_31d1;
        case 0x31d2: goto L_31d2;
        case 0x31dd: goto L_31dd;
        case 0x31e1: goto L_31e1;
        case 0x31e3: goto L_31e3;
        case 0x31e4: goto L_31e4;
        case 0x31e5: goto L_31e5;
        case 0x31e6: goto L_31e6;
        case 0x31e7: goto L_31e7;
        case 0x31e8: goto L_31e8;
        case 0x31e9: goto L_31e9;
        case 0x31ea: goto L_31ea;
        case 0x31eb: goto L_31eb;
        case 0x31f4: goto L_31f4;
        case 0x31f7: goto L_31f7;
        case 0x3221: goto L_3221;
        case 0x3223: goto L_3223;
        case 0x3224: goto L_3224;
        case 0x3225: goto L_3225;
        case 0x3226: goto L_3226;
        case 0x3227: goto L_3227;
        case 0x3228: goto L_3228;
        case 0x3229: goto L_3229;
        case 0x322a: goto L_322a;
        case 0x322b: goto L_322b;
        case 0x3239: goto L_3239;
        case 0x323d: goto L_323d;
        case 0x323f: goto L_323f;
        case 0x3240: goto L_3240;
        case 0x3241: goto L_3241;
        case 0x3242: goto L_3242;
        case 0x3243: goto L_3243;
        case 0x3244: goto L_3244;
        case 0x3245: goto L_3245;
        case 0x3246: goto L_3246;
        case 0x3247: goto L_3247;
        case 0x3253: goto L_3253;
        case 0x3284: goto L_3284;
        case 0x3286: goto L_3286;
        case 0x3287: goto L_3287;
        case 0x3288: goto L_3288;
        case 0x3289: goto L_3289;
        case 0x328a: goto L_328a;
        case 0x328b: goto L_328b;
        case 0x328c: goto L_328c;
        case 0x328d: goto L_328d;
        case 0x328e: goto L_328e;
        case 0x3299: goto L_3299;
        case 0x329d: goto L_329d;
        case 0x329f: goto L_329f;
        case 0x32a0: goto L_32a0;
        case 0x32a1: goto L_32a1;
        case 0x32a2: goto L_32a2;
        case 0x32a3: goto L_32a3;
        case 0x32a4: goto L_32a4;
        case 0x32a5: goto L_32a5;
        case 0x32a6: goto L_32a6;
        case 0x32a7: goto L_32a7;
        case 0x32b0: goto L_32b0;
        case 0x32b1: goto L_32b1;
        case 0x32ba: goto L_32ba;
        case 0x32c3: goto L_32c3;
        case 0x32ca: goto L_32ca;
        case 0x32e9: goto L_32e9;
        case 0x32ec: goto L_32ec;
        case 0x3340: goto L_3340;
        case 0x3358: goto L_3358;
        case 0x33a1: goto L_33a1;
        case 0x33b0: goto L_33b0;
        case 0x33c0: goto L_33c0;
        case 0x33c6: goto L_33c6;
        case 0x33e4: goto L_33e4;
        case 0x33f3: goto L_33f3;
        case 0x3401: goto L_3401;
        case 0x340a: goto L_340a;
        case 0x340d: goto L_340d;
        case 0x341d: goto L_341d;
        case 0x3422: goto L_3422;
        case 0x3427: goto L_3427;
        case 0x342c: goto L_342c;
        case 0x3431: goto L_3431;
        case 0x3436: goto L_3436;
        case 0x343b: goto L_343b;
        case 0x3440: goto L_3440;
        case 0x3445: goto L_3445;
        case 0x344a: goto L_344a;
        case 0x344f: goto L_344f;
        case 0x3454: goto L_3454;
        case 0x3459: goto L_3459;
        case 0x345e: goto L_345e;
        case 0x3463: goto L_3463;
        case 0x346b: goto L_346b;
        case 0x3470: goto L_3470;
        case 0x3475: goto L_3475;
        case 0x347a: goto L_347a;
        case 0x347f: goto L_347f;
        case 0x3484: goto L_3484;
        case 0x3489: goto L_3489;
        case 0x348e: goto L_348e;
        case 0x3493: goto L_3493;
        case 0x3498: goto L_3498;
        case 0x349d: goto L_349d;
        case 0x34a2: goto L_34a2;
        case 0x34a7: goto L_34a7;
        case 0x34ac: goto L_34ac;
        case 0x34b1: goto L_34b1;
        case 0x34b6: goto L_34b6;
        case 0x34c1: goto L_34c1;
        case 0x34cd: goto L_34cd;
        case 0x350f: goto L_350f;
        case 0x3524: goto L_3524;
        case 0x356b: goto L_356b;
        case 0x3575: goto L_3575;
        case 0x357b: goto L_357b;
        case 0x3586: goto L_3586;
        case 0x358f: goto L_358f;
        case 0x3596: goto L_3596;
        case 0x359d: goto L_359d;
        case 0x35a4: goto L_35a4;
        case 0x35ab: goto L_35ab;
        case 0x35b2: goto L_35b2;
        case 0x35b9: goto L_35b9;
        case 0x35c0: goto L_35c0;
        case 0x35c7: goto L_35c7;
        case 0x35ce: goto L_35ce;
        case 0x35d5: goto L_35d5;
        case 0x35dc: goto L_35dc;
        case 0x35e3: goto L_35e3;
        case 0x35ea: goto L_35ea;
        case 0x35f1: goto L_35f1;
        case 0x35f9: goto L_35f9;
        case 0x3660: goto L_3660;
        case 0x366d: goto L_366d;
        case 0x366e: goto L_366e;
        case 0x36b9: goto L_36b9;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_2de3:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27c)), c->ax);
    c->gs = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x734))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))));
    push16(c, 0x2df5); goto L_2e93;
L_2df5:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27c))));
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27c)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27c)), _res); }
    { uint16_t _res = alu_and16(c, c->bx, 0xfU); c->bx = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x2e63))));
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->gs, (uint16_t)(c->si))));
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf != c->of)) { goto L_2e3a; }
    if ((c->zf)) { goto L_2e2f; }
    alu_cmp8(c, c->al, 0x39U);
    if ((!c->zf && (c->sf == c->of))) { goto L_2e26; }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    goto L_2e2c;
L_2e26:
    { uint16_t _res = alu_and16(c, c->ax, 0x1fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0xaU); c->ax = (uint16_t)(_res); }
L_2e2c:
    push16(c, 0x2e2f); return 0x9a7f;
L_2e2f:
    c->ax = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2df5; }
L_2e3a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0xffecU);
    if ((!c->zf && (c->sf == c->of))) { goto L_2e62; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x77c))));
    if ((!c->zf)) { goto L_2e57; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), c->ax);
L_2e57:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30)), c->al);
    c->ax = (uint16_t)(0x8ad0U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
L_2e62:
    return pop16(c);
L_2e73:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x734))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_2e7e:
    str_lods(c, c->ds, 1);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2e7e; } }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_2e84:
    str_lods(c, c->ds, 1);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2e7e; } }
    alu_cmp8(c, c->al, 0x1aU);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2e84; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77c)), c->cx);
    return pop16(c);
L_2e93:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x734))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_2ead; }
    c->cx = (uint16_t)(c->ax);
L_2ea0:
    str_lods(c, c->ds, 1);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2ea0; } }
L_2ea5:
    str_lods(c, c->ds, 1);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2ea5; } }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2ea0; } }
    { uint16_t _res = alu_dec16(c, c->si); c->si = (uint16_t)(_res); }
L_2ead:
    return pop16(c);
L_2eae:
    if (video_should_skip_intro()) { return pop16(c); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x736))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    push16(c, 0x2eba); return 0xd67e;
L_2eba:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x736))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x128))));
    push16(c, 0x2ec6); return 0xe793;
L_2ec6:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x128))));
    push16(c, 0x2ece); return 0xe817;
L_2ece:
    c->cx = (uint16_t)(0xc8U);
L_2ed1:
    push16(c, (uint16_t)(c->cx));
    push16(c, 0x2ed5); return 0xef6b;
L_2ed5:
    push16(c, 0x2ed8); return 0xf3b1;
L_2ed8:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21c))), 0x0U);
    if ((!c->zf)) { goto L_2ef4; }
    c->ax = (uint16_t)(0x39U);
    push16(c, 0x2ee6); return 0xf233;
L_2ee6:
    if ((!c->zf)) { goto L_2ef4; }
    c->ax = (uint16_t)(0x1cU);
    push16(c, 0x2eee); return 0xf233;
L_2eee:
    if ((!c->zf)) { goto L_2ef4; }
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2ed1; } }
    push16(c, (uint16_t)(c->cx));
L_2ef4:
    push16(c, 0x2ef7); return 0xe843;
L_2ef7:
    push16(c, 0x2efa); return 0xea43;
L_2efa:
    c->cx = (uint16_t)(pop16(c));
    return pop16(c);
L_2efc:
    push16(c, 0x2eff); return 0xebe6;
L_2eff:
    if (video_should_skip_intro()) { return pop16(c); }
    c->dx = (uint16_t)(0xc6bU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x2f14); return 0xf0fd;
L_2f14:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x232)), 0x300U);
    c->dx = (uint16_t)(0x8e5U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    push16(c, 0x2f29); return 0xf0fd;
L_2f29:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x2f31); return 0xebf4;
L_2f31:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x734)), c->ax);
    push16(c, 0x2f38); return 0xec10;
L_2f38:
    push16(c, 0x2f3b); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2e73; }
L_2f3b:
    push16(c, 0x2f3e); return 0xe7e9;
L_2f3e:
    push16(c, 0x2f41); return 0xea43;
L_2f41:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), 0x0U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x77c))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(0xc8U);
    { uint16_t _res = alu_sub16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_2f6d:
    push16(c, (uint16_t)(c->ax));
    push16(c, 0x2f71); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2e93; }
L_2f71:
    push16(c, 0x2f74); goto L_2f9a;
L_2f74:
    str_lods(c, c->ds, 1);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf != c->of)) { goto L_2f86; }
    c->ah = (uint8_t)(c->al);
    push16(c, c->ds);
    push16(c, (uint16_t)(c->si));
    push16(c, 0x2f80); return 0xda8e;
L_2f80:
    c->si = (uint16_t)(pop16(c));
    c->ds = pop16(c);
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2f74; }
L_2f86:
    { uint16_t _res = alu_add16(c, c->dx, 0xaU); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x77c))));
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2f6d; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    return 0xe817;
L_2f9a:
    push16(c, (uint16_t)(c->si));
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
L_2f9d:
    str_lods(c, c->ds, 1);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2f9d; } }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->dh = (uint8_t)(0x28U);
    { uint8_t _res = alu_sub8(c, c->dh, c->bl); c->dh = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->dh, 0x1U); c->dh = (uint8_t)(_res); }
    c->si = (uint16_t)(pop16(c));
    return pop16(c);
L_2fac:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd98))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3030; }
    /* nop */
    /* nop */
    c->bx = (uint16_t)(0xa0U);
    { uint16_t _res = alu_sub16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    if ((c->zf || (c->sf != c->of))) { goto L_3030; }
    c->dx = (uint16_t)(0x120U);
    alu_mul16(c, c->dx);
    c->bp = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd9a))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x240U);
    if ((c->sf != c->of)) { goto L_2fd0; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_2fd0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd9a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
L_2fd8:
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->bx, 0x7U);
    if ((!c->zf)) { goto L_2ff4; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd9a)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x240U);
    if ((c->sf != c->of)) { goto L_2ff0; }
    { uint16_t _res = alu_sub16(c, c->ax, 0x240U); c->ax = (uint16_t)(_res); }
L_2ff0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
L_2ff4:
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x738))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bp);
    c->cx = (uint16_t)(0x48U);
    str_movs(c, c->ds, 4, 1);
    c->si = (uint16_t)(c->bp);
    c->cx = (uint16_t)(0x48U);
    str_movs(c, c->ds, 4, 1);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x738))));
    c->di = (uint16_t)(c->bp);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    { uint16_t _res = alu_shr16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x90U);
    str_movs(c, c->ds, 2, 1);
    { uint16_t _res = alu_add16(c, c->bp, 0x120U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2fd8; } }
L_3030:
    return pop16(c);
L_3031:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xda0))), 0x0U);
    if ((!c->zf)) { goto L_304c; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), 0x14U);
    if ((!c->zf)) { goto L_304c; }
    c->ax = (uint16_t)(0x84U);
    push16(c, 0x3047); return 0x2477;
L_3047:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xda0)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda0)), _res); }
L_304c:
    return pop16(c);
L_304d:
    { uint32_t _res = alu_xor32(c, c->eax, c->eax); c->eax = (uint32_t)(_res); }
    c->cx = (uint16_t)(0x2d00U);
    str_stos(c, 4, 1);
    return pop16(c);
L_3057:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x70e))));
    c->ds = (uint16_t)(c->ax);
    { uint32_t _res = alu_xor32(c, c->edi, c->edi); c->edi = (uint32_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x70c))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_304d; } }
    c->gs = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x750))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bp);
    c->dx = (uint16_t)(0x12U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x750))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_30ca; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd72)), c->ax);
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)), c->ax);
    push16(c, 0x30bc); goto L_3186;
L_30bc:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    c->dx = (uint16_t)(0x11U);
L_30ca:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    c->bx = (uint16_t)(0xaU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3109; }
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x110U);
L_30fa:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_30fa; } }
    c->bx = (uint16_t)(0x9U);
L_3109:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->si = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x110U);
    c->cx = (uint16_t)(0x10U);
L_311c:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_311c; } }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3109; } }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))));
    { uint16_t _res = alu_and16(c, c->cx, 0xfU); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3151; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->si = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x110U);
L_3145:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3145; } }
L_3151:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    { uint16_t _res = alu_sub16(c, c->di, 0xb3f0U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_30ca; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x750))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3185; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)), c->ax);
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd72)), 0x0U);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    push16(c, 0x3185); goto L_3186;
L_3185:
    return pop16(c);
L_3186:
    c->bx = (uint16_t)(0xaU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_31f7; }
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd72)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->ax = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_31dd; }
    { uint16_t _res = alu_add16(c, c->dx, 0x31caU); c->dx = (uint16_t)(_res); }
L_31c8:
    return (uint16_t)(c->dx);
L_31ca:
    str_movs(c, c->ds, 2, 0);
L_31cb:
    str_movs(c, c->ds, 2, 0);
L_31cc:
    str_movs(c, c->ds, 2, 0);
L_31cd:
    str_movs(c, c->ds, 2, 0);
L_31ce:
    str_movs(c, c->ds, 2, 0);
L_31cf:
    str_movs(c, c->ds, 2, 0);
L_31d0:
    str_movs(c, c->ds, 2, 0);
L_31d1:
    str_movs(c, c->ds, 1, 0);
L_31d2:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_31c8; } }
    goto L_31f4;
L_31dd:
    { uint16_t _res = alu_add16(c, c->dx, 0x31e3U); c->dx = (uint16_t)(_res); }
L_31e1:
    return (uint16_t)(c->dx);
L_31e3:
    str_movs(c, c->ds, 2, 0);
L_31e4:
    str_movs(c, c->ds, 2, 0);
L_31e5:
    str_movs(c, c->ds, 2, 0);
L_31e6:
    str_movs(c, c->ds, 2, 0);
L_31e7:
    str_movs(c, c->ds, 2, 0);
L_31e8:
    str_movs(c, c->ds, 2, 0);
L_31e9:
    str_movs(c, c->ds, 2, 0);
L_31ea:
    str_movs(c, c->ds, 2, 0);
L_31eb:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_31e1; } }
L_31f4:
    c->bx = (uint16_t)(0x9U);
L_31f7:
    c->cx = (uint16_t)(0x10U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd72)))); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->ax = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3239; }
    { uint16_t _res = alu_add16(c, c->dx, 0x3223U); c->dx = (uint16_t)(_res); }
L_3221:
    return (uint16_t)(c->dx);
L_3223:
    str_movs(c, c->ds, 2, 0);
L_3224:
    str_movs(c, c->ds, 2, 0);
L_3225:
    str_movs(c, c->ds, 2, 0);
L_3226:
    str_movs(c, c->ds, 2, 0);
L_3227:
    str_movs(c, c->ds, 2, 0);
L_3228:
    str_movs(c, c->ds, 2, 0);
L_3229:
    str_movs(c, c->ds, 2, 0);
L_322a:
    str_movs(c, c->ds, 1, 0);
L_322b:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3221; } }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_31f7; } }
    goto L_3253;
L_3239:
    { uint16_t _res = alu_add16(c, c->dx, 0x323fU); c->dx = (uint16_t)(_res); }
L_323d:
    return (uint16_t)(c->dx);
L_323f:
    str_movs(c, c->ds, 2, 0);
L_3240:
    str_movs(c, c->ds, 2, 0);
L_3241:
    str_movs(c, c->ds, 2, 0);
L_3242:
    str_movs(c, c->ds, 2, 0);
L_3243:
    str_movs(c, c->ds, 2, 0);
L_3244:
    str_movs(c, c->ds, 2, 0);
L_3245:
    str_movs(c, c->ds, 2, 0);
L_3246:
    str_movs(c, c->ds, 2, 0);
L_3247:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_323d; } }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_31f7; } }
L_3253:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))));
    { uint16_t _res = alu_and16(c, c->cx, 0xfU); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_32b0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)))); c->bp = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd72)))); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->ax = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3299; }
    { uint16_t _res = alu_add16(c, c->dx, 0x3286U); c->dx = (uint16_t)(_res); }
L_3284:
    return (uint16_t)(c->dx);
L_3286:
    str_movs(c, c->ds, 2, 0);
L_3287:
    str_movs(c, c->ds, 2, 0);
L_3288:
    str_movs(c, c->ds, 2, 0);
L_3289:
    str_movs(c, c->ds, 2, 0);
L_328a:
    str_movs(c, c->ds, 2, 0);
L_328b:
    str_movs(c, c->ds, 2, 0);
L_328c:
    str_movs(c, c->ds, 2, 0);
L_328d:
    str_movs(c, c->ds, 1, 0);
L_328e:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3284; } }
    goto L_32b0;
L_3299:
    { uint16_t _res = alu_add16(c, c->dx, 0x329fU); c->dx = (uint16_t)(_res); }
L_329d:
    return (uint16_t)(c->dx);
L_329f:
    str_movs(c, c->ds, 2, 0);
L_32a0:
    str_movs(c, c->ds, 2, 0);
L_32a1:
    str_movs(c, c->ds, 2, 0);
L_32a2:
    str_movs(c, c->ds, 2, 0);
L_32a3:
    str_movs(c, c->ds, 2, 0);
L_32a4:
    str_movs(c, c->ds, 2, 0);
L_32a5:
    str_movs(c, c->ds, 2, 0);
L_32a6:
    str_movs(c, c->ds, 2, 0);
L_32a7:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_329d; } }
L_32b0:
    return pop16(c);
L_32b1:
    c->ax = (uint16_t)(0xc000U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd74)), c->ax);
    goto L_32ca;
L_32ba:
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd74)), c->ax);
    goto L_32ca;
L_32c3:
    c->ax = (uint16_t)(0x8000U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd74)), c->ax);
L_32ca:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x70a))));
    c->ds = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x708))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3185; } }
    c->gs = (uint16_t)(c->ax);
    push16(c, 0x32e9); return 0x3a65;
L_32e9:
    push16(c, 0x32ec); goto L_35f9;
L_32ec:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(0x120U);
    alu_mul16(c, c->dx);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_neg16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->di, 0xfU); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_add16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_add16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(0x12U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))), 0xfU);
    if ((c->zf)) { goto L_3340; }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
L_3340:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->di);
    push16(c, (uint16_t)(c->dx));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->bp);
    c->bx = (uint16_t)(0xaU);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), 0xfU);
    if ((c->zf)) { goto L_3358; }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
L_3358:
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_33c6; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_33c6; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x70a))));
    c->ds = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x6))));
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4)))); c->bx = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2))));
    c->ds = (uint16_t)(c->bx);
    c->bx = (uint16_t)(0x110U);
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_33a1; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x10e0U); c->di = (uint16_t)(_res); }
L_33a1:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_34c1; }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { goto L_340a; }
    c->cx = (uint16_t)(0x10U);
L_33b0:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_33e4; }
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33b0; } }
L_33c0:
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_33c6:
    { uint16_t _res = alu_add16(c, c->di, 0x1200U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3358; } }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    { uint16_t _res = alu_add16(c, c->di, 0x10U); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(pop16(c));
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3340; } }
    return pop16(c);
L_33e4:
    str_lods(c, c->ds, 2);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33b0; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_33f3:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_340d; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_3401:
    { uint16_t _res = alu_add16(c, c->di, 0x10U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_340d; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_340a:
    c->cx = (uint16_t)(0x10U);
L_340d:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33f3; } }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_346b; }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3401; } }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3470; }
L_341d:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3475; }
L_3422:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_347a; }
L_3427:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_347f; }
L_342c:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3484; }
L_3431:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3489; }
L_3436:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_348e; }
L_343b:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3493; }
L_3440:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3498; }
L_3445:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_349d; }
L_344a:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_34a2; }
L_344f:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_34a7; }
L_3454:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_34ac; }
L_3459:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_34b1; }
L_345e:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_34b6; }
L_3463:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_340d; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_346b:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_341d; } }
L_3470:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3422; } }
L_3475:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3427; } }
L_347a:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_342c; } }
L_347f:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3431; } }
L_3484:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3436; } }
L_3489:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_343b; } }
L_348e:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3440; } }
L_3493:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3445; } }
L_3498:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_344a; } }
L_349d:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_344f; } }
L_34a2:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3454; } }
L_34a7:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3459; } }
L_34ac:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_345e; } }
L_34b1:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3463; } }
L_34b6:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_340d; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_34c1:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, c->bx, 0x10U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { goto L_3575; }
L_34cd:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_350f; }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_34cd; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_350f:
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    str_stos(c, 2, 0);
    { uint16_t _res = alu_sub16(c, c->di, 0x10U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_34cd; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_3524:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_357b; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_356b:
    { uint16_t _res = alu_add16(c, c->di, 0xfff0U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_357b; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_3575:
    { uint16_t _res = alu_add16(c, c->di, 0xfU); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x10U); c->bx = (uint16_t)(_res); }
L_357b:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3524; } }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3586; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3586:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_356b; } }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_358f; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_358f:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3596; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3596:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_359d; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_359d:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35a4; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35a4:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35ab; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35ab:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35b2; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35b2:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35b9; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35b9:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35c0; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35c0:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35c7; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35c7:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35ce; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35ce:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35d5; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35d5:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35dc; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35dc:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35e3; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35e3:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35ea; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35ea:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_35f1; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_35f1:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_357b; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_33c0; }
L_35f9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3185; } }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_neg16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->di, 0xfU); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)), c->cx);
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x120U);
    alu_mul16(c, c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0xa320U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->di); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->ax);
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_add16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c)), 0x0U);
L_3660:
    c->bx = (uint16_t)(0x12U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_366d; }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
L_366d:
    push16(c, (uint16_t)(c->bp));
L_366e:
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { return 0x370e; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { return 0x370e; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x70a))));
    c->ds = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x6))));
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4)))); c->bx = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2))));
    c->ds = (uint16_t)(c->bx);
    c->bx = (uint16_t)(0x110U);
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_36b9; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->di = (uint16_t)(_res); }
L_36b9:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { return 0x388d; }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return 0x36c3;
}
