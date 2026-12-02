/* Auto-generated static recompilation of ZX.BUM (chunk 13) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_13(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xe05f: goto L_e05f;
        case 0xe073: goto L_e073;
        case 0xe080: goto L_e080;
        case 0xe081: goto L_e081;
        case 0xe087: goto L_e087;
        case 0xe091: goto L_e091;
        case 0xe093: goto L_e093;
        case 0xe0bf: goto L_e0bf;
        case 0xe0cd: goto L_e0cd;
        case 0xe0d3: goto L_e0d3;
        case 0xe0dd: goto L_e0dd;
        case 0xe0e9: goto L_e0e9;
        case 0xe0f1: goto L_e0f1;
        case 0xe100: goto L_e100;
        case 0xe108: goto L_e108;
        case 0xe112: goto L_e112;
        case 0xe11d: goto L_e11d;
        case 0xe125: goto L_e125;
        case 0xe14a: goto L_e14a;
        case 0xe190: goto L_e190;
        case 0xe1b4: goto L_e1b4;
        case 0xe1da: goto L_e1da;
        case 0xe1ec: goto L_e1ec;
        case 0xe1f3: goto L_e1f3;
        case 0xe205: goto L_e205;
        case 0xe220: goto L_e220;
        case 0xe221: goto L_e221;
        case 0xe235: goto L_e235;
        case 0xe245: goto L_e245;
        case 0xe258: goto L_e258;
        case 0xe259: goto L_e259;
        case 0xe260: goto L_e260;
        case 0xe274: goto L_e274;
        case 0xe27e: goto L_e27e;
        case 0xe281: goto L_e281;
        case 0xe29c: goto L_e29c;
        case 0xe29d: goto L_e29d;
        case 0xe2ae: goto L_e2ae;
        case 0xe2d0: goto L_e2d0;
        case 0xe2f8: goto L_e2f8;
        case 0xe2fa: goto L_e2fa;
        case 0xe317: goto L_e317;
        case 0xe334: goto L_e334;
        case 0xe34f: goto L_e34f;
        case 0xe351: goto L_e351;
        case 0xe365: goto L_e365;
        case 0xe36f: goto L_e36f;
        case 0xe379: goto L_e379;
        case 0xe383: goto L_e383;
        case 0xe393: goto L_e393;
        case 0xe3bc: goto L_e3bc;
        case 0xe3e5: goto L_e3e5;
        case 0xe408: goto L_e408;
        case 0xe41a: goto L_e41a;
        case 0xe421: goto L_e421;
        case 0xe437: goto L_e437;
        case 0xe44f: goto L_e44f;
        case 0xe463: goto L_e463;
        case 0xe473: goto L_e473;
        case 0xe486: goto L_e486;
        case 0xe487: goto L_e487;
        case 0xe48e: goto L_e48e;
        case 0xe4a2: goto L_e4a2;
        case 0xe4ac: goto L_e4ac;
        case 0xe4af: goto L_e4af;
        case 0xe4ca: goto L_e4ca;
        case 0xe4cb: goto L_e4cb;
        case 0xe4dc: goto L_e4dc;
        case 0xe4fe: goto L_e4fe;
        case 0xe52e: goto L_e52e;
        case 0xe530: goto L_e530;
        case 0xe56a: goto L_e56a;
        case 0xe585: goto L_e585;
        case 0xe587: goto L_e587;
        case 0xe59b: goto L_e59b;
        case 0xe5a5: goto L_e5a5;
        case 0xe5af: goto L_e5af;
        case 0xe5b9: goto L_e5b9;
        case 0xe5c9: goto L_e5c9;
        case 0xe5e2: goto L_e5e2;
        case 0xe5fb: goto L_e5fb;
        case 0xe61d: goto L_e61d;
        case 0xe621: goto L_e621;
        case 0xe665: goto L_e665;
        case 0xe66c: goto L_e66c;
        case 0xe6be: goto L_e6be;
        case 0xe721: goto L_e721;
        case 0xe722: goto L_e722;
        case 0xe72b: goto L_e72b;
        case 0xe734: goto L_e734;
        case 0xe73c: goto L_e73c;
        case 0xe73f: goto L_e73f;
        case 0xe753: goto L_e753;
        case 0xe759: goto L_e759;
        case 0xe75c: goto L_e75c;
        case 0xe769: goto L_e769;
        case 0xe78f: goto L_e78f;
        case 0xe793: goto L_e793;
        case 0xe79e: goto L_e79e;
        case 0xe7a2: goto L_e7a2;
        case 0xe7b6: goto L_e7b6;
        case 0xe7b8: goto L_e7b8;
        case 0xe7c3: goto L_e7c3;
        case 0xe7e1: goto L_e7e1;
        case 0xe7e8: goto L_e7e8;
        case 0xe7e9: goto L_e7e9;
        case 0xe817: goto L_e817;
        case 0xe834: goto L_e834;
        case 0xe837: goto L_e837;
        case 0xe83a: goto L_e83a;
        case 0xe843: goto L_e843;
        case 0xe861: goto L_e861;
        case 0xe864: goto L_e864;
        case 0xe867: goto L_e867;
        case 0xe876: goto L_e876;
        case 0xe877: goto L_e877;
        case 0xe8b7: goto L_e8b7;
        case 0xe8d4: goto L_e8d4;
        case 0xe912: goto L_e912;
        case 0xe92f: goto L_e92f;
        case 0xe953: goto L_e953;
        case 0xe974: goto L_e974;
        case 0xe983: goto L_e983;
        case 0xe984: goto L_e984;
        case 0xe9a6: goto L_e9a6;
        case 0xe9c7: goto L_e9c7;
        case 0xe9d6: goto L_e9d6;
        case 0xe9d7: goto L_e9d7;
        case 0xe9e4: goto L_e9e4;
        case 0xe9f1: goto L_e9f1;
        case 0xe9fb: goto L_e9fb;
        case 0xea07: goto L_ea07;
        case 0xea0c: goto L_ea0c;
        case 0xea0d: goto L_ea0d;
        case 0xea16: goto L_ea16;
        case 0xea1d: goto L_ea1d;
        case 0xea22: goto L_ea22;
        case 0xea27: goto L_ea27;
        case 0xea2c: goto L_ea2c;
        case 0xea38: goto L_ea38;
        case 0xea3d: goto L_ea3d;
        case 0xea43: goto L_ea43;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_e05f:
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { goto L_e080; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_e11d; }
L_e073:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { return 0xe041; }
    return 0xe025;
L_e080:
    return pop16(c);
L_e081:
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0x7fU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_e087:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_e091; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_e091:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
L_e093:
    str_lods(c, c->ds, 1);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e093; } }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0xe025; }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)))); c->bp = (uint16_t)(_res); }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e080; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_e0e9; }
L_e0bf:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e087; } }
    return 0xe025;
L_e0cd:
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0x7fU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_e0d3:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_e0dd; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_e0dd:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { goto L_e0f1; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e0bf; }
L_e0e9:
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e0d3; } }
    goto L_e0f1;
L_e0f1:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e0cd; } }
    alu_test8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x242))), c->al);
    if ((c->zf)) { goto L_e100; }
    c->ch = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
L_e100:
    c->cl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->cx, 0x3fffU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
L_e108:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_e112; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_e112:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e0f1; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e073; }
L_e11d:
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e108; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e0f1; }
L_e125:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f4)), 0x1U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fe))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_e14a; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x300))));
L_e14a:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ee))));
    { uint16_t _res = alu_add16(c, c->dx, 0x3U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->dx, 0xfffcU); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->dx);
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd))), 0x0U);
    if ((!c->zf)) { goto L_e393; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x306))), 0x0U);
    if ((c->zf)) { goto L_e2ae; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_sub16(c, c->bp, c->cx); c->bp = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_e190; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_e190:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->bp);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x302))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_xor16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->cx);
    { uint16_t _res = alu_xor16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, 0xfffeU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_e1b4; }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
L_e1b4:
    { uint16_t _res = alu_add16(c, c->si, c->bp); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x250)), c->ax);
    c->bp = (uint16_t)(c->si);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((!c->zf)) { goto L_e235; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(c->dl);
    c->bx = (uint16_t)(0xff0U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_e1da:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x302))), 0x1U);
    if ((c->zf)) { goto L_e1ec; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bh); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
L_e1ec:
    { uint16_t _res = alu_or16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250)))); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e205; }
L_e1f3:
    str_lods(c, c->ds, 1);
    c->ah = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e1f3; } }
L_e205:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252))), 0x1U);
    if ((c->zf)) { goto L_e221; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e220; }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e220:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
L_e221:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)))); c->bp = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e1da; } }
    return pop16(c);
L_e235:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    c->dh = (uint8_t)(c->al);
    c->bx = (uint16_t)(0xff0U);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_e245:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x302))), 0x1U);
    if ((c->zf)) { goto L_e259; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bh); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e258; }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e258:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
L_e259:
    { uint16_t _res = alu_or16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250)))); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e281; }
L_e260:
    str_lods(c, c->ds, 1);
    c->ah = (uint8_t)(c->al);
    { uint8_t _res = alu_and8(c, c->ah, c->bl); c->ah = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e274; }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_e274:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->bh); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e27e; }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e27e:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e260; } }
L_e281:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252))), 0x1U);
    if ((c->zf)) { goto L_e29d; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e29c; }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e29c:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
L_e29d:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)))); c->bp = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bp);
    { uint8_t _res = alu_dec8(c, c->dh); c->dh = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e245; } }
    return pop16(c);
L_e2ae:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->cx, 0x3U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, 0xfffcU); c->cx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_sub16(c, c->bp, c->cx); c->bp = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_e2d0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_e2d0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->bp);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(0xfU);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->bp, 0x3U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((!c->zf)) { goto L_e334; }
L_e2f8:
    c->cx = (uint16_t)(c->bp);
L_e2fa:
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->dh); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->dl); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bl, c->dh); c->bl = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->bl, c->dl); c->bl = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bl);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->ah, c->dh); c->ah = (uint8_t)(_res); }
L_e317:
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bh, c->dh); c->bh = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->bh, c->dl); c->bh = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bh);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e2fa; } }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e2f8; } }
    return pop16(c);
L_e334:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(0xfU);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->bp, 0x3U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
L_e34f:
    c->cx = (uint16_t)(c->bp);
L_e351:
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->dh); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e365; }
    { uint8_t _res = alu_add8(c, c->al, c->dl); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e365:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bl, c->dh); c->bl = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e36f; }
    { uint8_t _res = alu_add8(c, c->bl, c->dl); c->bl = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bl);
L_e36f:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->ah, c->dh); c->ah = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e379; }
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_e379:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bh, c->dh); c->bh = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e383; }
    { uint8_t _res = alu_add8(c, c->bh, c->dl); c->bh = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bh);
L_e383:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e351; } }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e34f; } }
    return pop16(c);
L_e393:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x306))), 0x0U);
    if ((c->zf)) { goto L_e4dc; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x304))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_xor16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->cx);
    { uint16_t _res = alu_xor16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, 0xfffeU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_e3bc; }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
L_e3bc:
    { uint16_t _res = alu_add16(c, c->si, c->bp); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x250)), c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_add16(c, c->bp, c->cx); c->bp = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_e3e5; }
    { uint16_t _res = alu_sub16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8)))); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8)))); c->bp = (uint16_t)(_res); }
L_e3e5:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->bp);
    c->bp = (uint16_t)(c->si);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((!c->zf)) { goto L_e463; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(c->dl);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    c->bx = (uint16_t)(0xf00fU);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_e408:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x304))), 0x1U);
    if ((c->zf)) { goto L_e41a; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_e41a:
    { uint16_t _res = alu_or16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250)))); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e437; }
L_e421:
    str_lods(c, c->ds, 1);
    c->ah = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e421; } }
L_e437:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252))), 0x1U);
    if ((c->zf)) { goto L_e44f; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_e44f:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)))); c->bp = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e408; } }
    return pop16(c);
L_e463:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    c->dh = (uint8_t)(c->al);
    c->bx = (uint16_t)(0xf00fU);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_e473:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x304))), 0x1U);
    if ((c->zf)) { goto L_e487; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e486; }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e486:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_e487:
    { uint16_t _res = alu_or16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250)))); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e4af; }
L_e48e:
    str_lods(c, c->ds, 1);
    c->ah = (uint8_t)(c->al);
    { uint8_t _res = alu_and8(c, c->ah, c->bh); c->ah = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e4a2; }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_e4a2:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e4ac; }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e4ac:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e48e; } }
L_e4af:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252))), 0x1U);
    if ((c->zf)) { goto L_e4cb; }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->bh); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e4ca; }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e4ca:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_e4cb:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)))); c->bp = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bp);
    { uint8_t _res = alu_dec8(c, c->dh); c->dh = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e473; } }
    return pop16(c);
L_e4dc:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->cx, 0x3U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, 0xfffcU); c->cx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_add16(c, c->bp, c->cx); c->bp = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_e4fe; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_e4fe:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->bp);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(0xfU);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->bp, 0x3U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((!c->zf)) { goto L_e56a; }
L_e52e:
    c->cx = (uint16_t)(c->bp);
L_e530:
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->dh); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->dl); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bl, c->dh); c->bl = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->bl, c->dl); c->bl = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bl);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->ah, c->dh); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bh, c->dh); c->bh = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->bh, c->dl); c->bh = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bh);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e530; } }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e52e; } }
    return pop16(c);
L_e56a:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a))));
    c->dh = (uint8_t)(0xfU);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    { uint16_t _res = alu_add16(c, c->bp, 0x3U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
L_e585:
    c->cx = (uint16_t)(c->bp);
L_e587:
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->dh); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e59b; }
    { uint8_t _res = alu_add8(c, c->al, c->dl); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_e59b:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bl, c->dh); c->bl = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e5a5; }
    { uint8_t _res = alu_add8(c, c->bl, c->dl); c->bl = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bl);
L_e5a5:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->ah, c->dh); c->ah = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e5af; }
    { uint8_t _res = alu_add8(c, c->ah, c->dl); c->ah = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_e5af:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->bh, c->dh); c->bh = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e5b9; }
    { uint8_t _res = alu_add8(c, c->bh, c->dl); c->bh = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bh);
L_e5b9:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e587; } }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e585; } }
    return pop16(c);
L_e5c9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x322)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x324)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x318))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x320)), c->ax);
    return pop16(c);
L_e5e2:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x322))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31c)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x324))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31e)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x320))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x318)), c->ax);
    return pop16(c);
L_e5fb:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x316))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x318)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31a))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->bx, 0xfU); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31e)), c->bx);
L_e61d:
    return pop16(c);
L_e621:
    c->df = 0;
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x440))), 0x0U);
    if ((!c->zf)) { goto L_e721; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(0x4))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e66c; }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(0x4))), 0xff8fU); mem_w16(c, SEG_OFF(c->ds, (uint16_t)(0x4)), _res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(0x0))));
    { uint16_t _res = alu_and16(c, c->si, 0x7fffU); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31c)))); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31e))));
    { uint16_t _res = alu_add16(c, c->di, 0x1b80U); c->di = (uint16_t)(_res); }
    push16(c, 0xe665); goto L_e722;
L_e665:
    c->cx = (uint16_t)(c->bp);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
L_e66c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), 0x8000U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e61d; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132))));
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x318))));
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->di);
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->dx, 0x7fffU); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->dx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4))));
    { uint16_t _res = alu_add16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->ax);
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4)), c->ax);
    { uint16_t _res = alu_add16(c, c->si, 0x6U); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31c))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31e))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    c->bp = (uint16_t)(0x0U);
L_e6be:
    str_movs(c, c->ds, 2, 0);
    str_movs(c, c->ds, 2, 0);
    str_stos(c, 2, 0);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->bx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->dx);
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si)))); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si)))); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x318)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x318)), _res); }
    { uint16_t _res = alu_add16(c, c->di, 0x4U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e6be; } }
    c->dx = (uint16_t)(0x1b80U);
    c->cx = (uint16_t)(c->dx);
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, 0xfU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132)))); c->dx = (uint16_t)(_res); }
    c->es = (uint16_t)(c->dx);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31e))));
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->bx, 0xfU); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31e)), c->bx);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))), 0x10U);
    if ((!c->zf)) { goto L_e721; }
    c->cx = (uint16_t)(c->bp);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
L_e721:
    return pop16(c);
L_e722:
    push16(c, c->ds);
    push16(c, c->es);
    push16(c, (uint16_t)(c->si));
    push16(c, (uint16_t)(c->di));
    c->bp = (uint16_t)(c->di);
    push16(c, 0xe72b); return 0xd81f;
L_e72b:
    { uint16_t _res = alu_sub16(c, c->di, c->bp); c->di = (uint16_t)(_res); }
    c->bp = (uint16_t)(c->di);
    c->si = (uint16_t)(pop16(c));
    c->di = (uint16_t)(pop16(c));
    c->ds = pop16(c);
    c->es = pop16(c);
    return pop16(c);
L_e734:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x29e))));
    push16(c, 0xe73c); goto L_e769;
L_e73c:
    push16(c, 0xe73f); goto L_e759;
L_e73f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a0))));
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x29c))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x29c)), _res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x29c))), 0x0U);
    if ((!c->zf)) { goto L_e753; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
L_e753:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4)), _res); }
    return pop16(c);
L_e759:
    return 0xef6b;
L_e75c:
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    c->bl = (uint8_t)(c->al);
    c->bh = (uint8_t)(c->al);
    c->ch = (uint8_t)(c->al);
    goto L_ea0d;
L_e769:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->intf = 0;
    c->dx = (uint16_t)(0x3d4U);
    c->al = (uint8_t)(0xcU);
    io_out8(c, c->dx, c->al);
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->al = (uint8_t)(c->bh);
    io_out8(c, c->dx, c->al);
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->al = (uint8_t)(0xdU);
    io_out8(c, c->dx, c->al);
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->al = (uint8_t)(c->bl);
    io_out8(c, c->dx, c->al);
    c->intf = 1;
    return pop16(c);
L_e78f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
L_e793:
    c->ds = (uint16_t)(c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(0x0))), 0x4f46U);
    if ((!c->zf)) { goto L_e7a2; }
    return pop16(c);
L_e79e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
L_e7a2:
    c->ds = (uint16_t)(c->ax);
    c->si = (uint16_t)(0xeU);
    c->es = (uint16_t)(c->dx);
    c->di = (uint16_t)(0x0U);
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x232)), c->ax);
    str_movs(c, c->ds, 1, 1);
    return pop16(c);
L_e7b6:
    c->dx = (uint16_t)(c->bp);
L_e7b8:
    c->ax = (uint16_t)(c->cs);
    c->es = (uint16_t)(c->ax);
    c->al = (uint8_t)(0x2U);
    c->ah = (uint8_t)(0x10U);
    dos_int(c, 0x10);
    return pop16(c);
L_e7c3:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7b6; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), c->dx);
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
    push16(c, (uint16_t)(c->dx));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x3U);
    alu_div16(c, c->cx);
    c->cx = (uint16_t)(c->ax);
    c->dx = (uint16_t)(pop16(c));
L_e7e1:
    c->es = (uint16_t)(c->dx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0xe7e8); goto L_e9f1;
L_e7e8:
    return pop16(c);
L_e7e9:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), 0x0U);
    c->bp = (uint16_t)(0x360U);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7b6; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->es = (uint16_t)(c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->di = (uint16_t)(0x0U);
    c->ax = (uint16_t)(0x0U);
    str_stos(c, 2, 1);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7c3; }
L_e817:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), c->dx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
    c->cx = (uint16_t)(0x3U);
    alu_div16(c, c->cx);
    c->cx = (uint16_t)(c->ax);
    c->bx = (uint16_t)(0x0U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x234))));
    push16(c, 0xe834); goto L_e877;
L_e834:
    push16(c, 0xe837); return 0xef6b;
L_e837:
    push16(c, 0xe83a); goto L_e92f;
L_e83a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236))), 0x0U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e834; } }
    return pop16(c);
L_e843:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x234))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_e876; }
    push16(c, (uint16_t)(c->dx));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
    c->cx = (uint16_t)(0x3U);
    alu_div16(c, c->cx);
    c->cx = (uint16_t)(c->ax);
    c->dx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(0x0U);
    push16(c, 0xe861); goto L_e8d4;
L_e861:
    push16(c, 0xe864); return 0xef6b;
L_e864:
    push16(c, 0xe867); goto L_e984;
L_e867:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236))), 0x0U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e861; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), 0x0U);
L_e876:
    return pop16(c);
L_e877:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { goto L_e9d7; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), c->dx);
    c->ds = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->es = (uint16_t)(c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x23a)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x238)), c->bx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23c))));
    c->bp = (uint16_t)(c->ax);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), c->ax);
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
L_e8b7:
    c->ah = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->ax, 0x3f00U); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->al);
    c->al = (uint8_t)(c->ah);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->dx);
    alu_div16(c, c->bp);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x4U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e8b7; } }
    return pop16(c);
L_e8d4:
    c->bp = (uint16_t)(0x360U);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { goto L_e9d7; }
    c->ds = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->es = (uint16_t)(c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x23a)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x238)), c->bx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23c))));
    c->bp = (uint16_t)(c->ax);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), c->ax);
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    c->si = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
L_e912:
    c->ah = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->ax, 0x3f00U); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->ah);
    c->al = (uint8_t)(c->ah);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    alu_div16(c, c->bp);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x4U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e912; } }
    return pop16(c);
L_e92f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236))), 0x0U);
    if ((c->zf)) { goto L_e983; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { goto L_e9e4; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x238))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23a))));
    push16(c, 0xe953); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7e1; }
L_e953:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), _res); }
    if ((c->zf)) { goto L_e983; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->ds = (uint16_t)(c->ax);
    c->es = (uint16_t)(c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23a))));
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
L_e974:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), c->ax);
    mem_w8(c, SEG_OFF(c->ds, (uint16_t)(c->di)), c->ah);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, 0x4U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e974; } }
L_e983:
    return pop16(c);
L_e984:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236))), 0x0U);
    if ((c->zf)) { goto L_e9d6; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x147))), 0x0U);
    if ((c->zf)) { goto L_e9e4; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x238))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23a))));
    push16(c, 0xe9a6); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7e1; }
L_e9a6:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), _res); }
    if ((c->zf)) { goto L_e9d6; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x124))));
    c->ds = (uint16_t)(c->ax);
    c->es = (uint16_t)(c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23a))));
    c->ax = (uint16_t)(c->cx);
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x232))));
L_e9c7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), c->ax);
    mem_w8(c, SEG_OFF(c->ds, (uint16_t)(c->di)), c->ah);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, 0x4U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e9c7; } }
L_e9d6:
    return pop16(c);
L_e9d7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), c->bp);
    return pop16(c);
L_e9e4:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x236)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x236)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x234))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e7b8; }
L_e9f1:
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_ea0c; }
    c->di = (uint16_t)(c->dx);
    c->ah = (uint8_t)(c->cl);
    c->cx = (uint16_t)(c->bx);
L_e9fb:
    c->ch = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    push16(c, 0xea07); goto L_ea0d;
L_ea07:
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint8_t _res = alu_dec8(c, c->ah); c->ah = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e9fb; } }
L_ea0c:
    return pop16(c);
L_ea0d:
    c->intf = 0;
    c->dx = (uint16_t)(0x3c8U);
    c->al = (uint8_t)(c->cl);
    io_out8(c, c->dx, c->al);
    goto L_ea16;
L_ea16:
    { uint8_t _res = alu_inc8(c, c->dl); c->dl = (uint8_t)(_res); }
    c->al = (uint8_t)(c->ch);
    io_out8(c, c->dx, c->al);
    goto L_ea1d;
L_ea1d:
    c->al = (uint8_t)(c->bl);
    io_out8(c, c->dx, c->al);
    goto L_ea22;
L_ea22:
    c->al = (uint8_t)(c->bh);
    io_out8(c, c->dx, c->al);
    c->intf = 1;
    return pop16(c);
L_ea27:
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->ax));
    push16(c, 0xea2c); return 0xef6b;
L_ea2c:
    c->ax = (uint16_t)(pop16(c));
    c->intf = 1;
    c->dx = (uint16_t)(0x3c0U);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->al = (uint8_t)(0x11U);
    io_out8(c, c->dx, c->al);
    goto L_ea38;
L_ea38:
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    io_out8(c, c->dx, c->al);
    goto L_ea3d;
L_ea3d:
    c->al = (uint8_t)(0x20U);
    io_out8(c, c->dx, c->al);
    c->intf = 0;
    c->dx = (uint16_t)(pop16(c));
    return pop16(c);
L_ea43:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2bc))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    return 0xea53;
}
