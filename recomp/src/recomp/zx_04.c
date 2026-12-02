/* Auto-generated static recompilation of ZX.BUM (chunk 04) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_04(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x36c3: goto L_36c3;
        case 0x36da: goto L_36da;
        case 0x36e2: goto L_36e2;
        case 0x36e4: goto L_36e4;
        case 0x36e9: goto L_36e9;
        case 0x36fb: goto L_36fb;
        case 0x3708: goto L_3708;
        case 0x370e: goto L_370e;
        case 0x3751: goto L_3751;
        case 0x3767: goto L_3767;
        case 0x37b2: goto L_37b2;
        case 0x37bb: goto L_37bb;
        case 0x37ca: goto L_37ca;
        case 0x37d4: goto L_37d4;
        case 0x37d9: goto L_37d9;
        case 0x37e9: goto L_37e9;
        case 0x37ee: goto L_37ee;
        case 0x37f3: goto L_37f3;
        case 0x37f8: goto L_37f8;
        case 0x37fd: goto L_37fd;
        case 0x3802: goto L_3802;
        case 0x3807: goto L_3807;
        case 0x380c: goto L_380c;
        case 0x3811: goto L_3811;
        case 0x3816: goto L_3816;
        case 0x381b: goto L_381b;
        case 0x3820: goto L_3820;
        case 0x3825: goto L_3825;
        case 0x382a: goto L_382a;
        case 0x382f: goto L_382f;
        case 0x3837: goto L_3837;
        case 0x383c: goto L_383c;
        case 0x3841: goto L_3841;
        case 0x3846: goto L_3846;
        case 0x384b: goto L_384b;
        case 0x3850: goto L_3850;
        case 0x3855: goto L_3855;
        case 0x385a: goto L_385a;
        case 0x385f: goto L_385f;
        case 0x3864: goto L_3864;
        case 0x3869: goto L_3869;
        case 0x386e: goto L_386e;
        case 0x3873: goto L_3873;
        case 0x3878: goto L_3878;
        case 0x387d: goto L_387d;
        case 0x3882: goto L_3882;
        case 0x388d: goto L_388d;
        case 0x38a9: goto L_38a9;
        case 0x38b1: goto L_38b1;
        case 0x38b3: goto L_38b3;
        case 0x38b8: goto L_38b8;
        case 0x38fa: goto L_38fa;
        case 0x390f: goto L_390f;
        case 0x3955: goto L_3955;
        case 0x3958: goto L_3958;
        case 0x395b: goto L_395b;
        case 0x3964: goto L_3964;
        case 0x3967: goto L_3967;
        case 0x396a: goto L_396a;
        case 0x3971: goto L_3971;
        case 0x3981: goto L_3981;
        case 0x39d8: goto L_39d8;
        case 0x39e3: goto L_39e3;
        case 0x39f0: goto L_39f0;
        case 0x39fb: goto L_39fb;
        case 0x3a02: goto L_3a02;
        case 0x3a09: goto L_3a09;
        case 0x3a10: goto L_3a10;
        case 0x3a17: goto L_3a17;
        case 0x3a1e: goto L_3a1e;
        case 0x3a25: goto L_3a25;
        case 0x3a2c: goto L_3a2c;
        case 0x3a33: goto L_3a33;
        case 0x3a3a: goto L_3a3a;
        case 0x3a41: goto L_3a41;
        case 0x3a48: goto L_3a48;
        case 0x3a4f: goto L_3a4f;
        case 0x3a56: goto L_3a56;
        case 0x3a5d: goto L_3a5d;
        case 0x3a65: goto L_3a65;
        case 0x3b56: goto L_3b56;
        case 0x3b66: goto L_3b66;
        case 0x3b7a: goto L_3b7a;
        case 0x3b8a: goto L_3b8a;
        case 0x3b90: goto L_3b90;
        case 0x3b9c: goto L_3b9c;
        case 0x3ba3: goto L_3ba3;
        case 0x3bf1: goto L_3bf1;
        case 0x3c00: goto L_3c00;
        case 0x3c03: goto L_3c03;
        case 0x3c11: goto L_3c11;
        case 0x3c18: goto L_3c18;
        case 0x3c96: goto L_3c96;
        case 0x3ca6: goto L_3ca6;
        case 0x3cba: goto L_3cba;
        case 0x3cca: goto L_3cca;
        case 0x3d5f: goto L_3d5f;
        case 0x3d6f: goto L_3d6f;
        case 0x3d83: goto L_3d83;
        case 0x3d93: goto L_3d93;
        case 0x3d99: goto L_3d99;
        case 0x3da5: goto L_3da5;
        case 0x3dac: goto L_3dac;
        case 0x3dfa: goto L_3dfa;
        case 0x3e0c: goto L_3e0c;
        case 0x3e1a: goto L_3e1a;
        case 0x3e21: goto L_3e21;
        case 0x3e80: goto L_3e80;
        case 0x3e9f: goto L_3e9f;
        case 0x3eaf: goto L_3eaf;
        case 0x3ec2: goto L_3ec2;
        case 0x3ed2: goto L_3ed2;
        case 0x3ed3: goto L_3ed3;
        case 0x3ed8: goto L_3ed8;
        case 0x3edf: goto L_3edf;
        case 0x3ee4: goto L_3ee4;
        case 0x3efc: goto L_3efc;
        case 0x3f08: goto L_3f08;
        case 0x3f15: goto L_3f15;
        case 0x3f1a: goto L_3f1a;
        case 0x3f21: goto L_3f21;
        case 0x3f26: goto L_3f26;
        case 0x3f3e: goto L_3f3e;
        case 0x3f48: goto L_3f48;
        case 0x3f55: goto L_3f55;
        case 0x3f5a: goto L_3f5a;
        case 0x3f61: goto L_3f61;
        case 0x3f66: goto L_3f66;
        case 0x3f71: goto L_3f71;
        case 0x3f77: goto L_3f77;
        case 0x3f8c: goto L_3f8c;
        case 0x3f90: goto L_3f90;
        case 0x3fa1: goto L_3fa1;
        case 0x3fa6: goto L_3fa6;
        case 0x3fad: goto L_3fad;
        case 0x3fb2: goto L_3fb2;
        case 0x3fbd: goto L_3fbd;
        case 0x3fc8: goto L_3fc8;
        case 0x3fd8: goto L_3fd8;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_36c3:
    if ((!c->zf && (c->sf == c->of))) { goto L_3751; }
    { uint16_t _res = alu_and16(c, c->cx, 0x1000U); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c))));
    if ((!c->zf)) { goto L_36e4; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->ax = (uint16_t)(0xeU);
L_36da:
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_36e2; }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
L_36e2:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_36da; } }
L_36e4:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
L_36e9:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_36fb; }
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_36e9; } }
    goto L_3708;
L_36fb:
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
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_36e9; } }
L_3708:
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_370e:
    { uint16_t _res = alu_add16(c, c->di, 0x10U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { return 0x366e; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    c->bp = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    c->dx = (uint16_t)(0xaU);
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)), c->ax);
    c->ax = (uint16_t)(0xfc0U);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)), c->ax);
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c))), 0x1000U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c)), _res); }
    if ((!c->zf)) { return 0x3660; }
    return pop16(c);
L_3751:
    { uint16_t _res = alu_and16(c, c->cx, 0x1000U); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c))));
    if ((!c->zf)) { goto L_37d4; }
    /* nop */
    /* nop */
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->fs = (uint16_t)(c->bx);
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
L_3767:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_37b2; }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, c->bx); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3767; } }
    c->bx = (uint16_t)(c->fs);
    goto L_37d4;
L_37b2:
    { uint16_t _res = alu_add16(c, c->si, 0x10U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3767; } }
    c->bx = (uint16_t)(c->fs);
    goto L_37d4;
L_37bb:
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    str_movs(c, c->ds, 4, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_37d9; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_37ca:
    { uint16_t _res = alu_add16(c, c->di, 0x10U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_37d9; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_37d4:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
L_37d9:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37bb; } }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3837; }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37ca; } }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_383c; }
L_37e9:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3841; }
L_37ee:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3846; }
L_37f3:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_384b; }
L_37f8:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3850; }
L_37fd:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3855; }
L_3802:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_385a; }
L_3807:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_385f; }
L_380c:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3864; }
L_3811:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3869; }
L_3816:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_386e; }
L_381b:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3873; }
L_3820:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3878; }
L_3825:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_387d; }
L_382a:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3882; }
L_382f:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37d9; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_3837:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37e9; } }
L_383c:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37ee; } }
L_3841:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37f3; } }
L_3846:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37f8; } }
L_384b:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37fd; } }
L_3850:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3802; } }
L_3855:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3807; } }
L_385a:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_380c; } }
L_385f:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3811; } }
L_3864:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3816; } }
L_3869:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_381b; } }
L_386e:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3820; } }
L_3873:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3825; } }
L_3878:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_382a; } }
L_387d:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_382f; } }
L_3882:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_37d9; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_388d:
    { uint16_t _res = alu_add16(c, c->bx, 0x10U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { goto L_3971; }
    { uint16_t _res = alu_and16(c, c->cx, 0x1000U); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c))));
    if ((!c->zf)) { goto L_38b3; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    c->ax = (uint16_t)(0xeU);
L_38a9:
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_38b1; }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
L_38b1:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_38a9; } }
L_38b3:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
L_38b8:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_38fa; }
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
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_38b8; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_38fa:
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
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_38b8; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_390f:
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
    if (--c->cx != 0) { goto L_3955; }
    goto L_3958;
L_3955:
    goto L_39e3;
L_3958:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_395b:
    { uint16_t _res = alu_add16(c, c->di, 0xfff0U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_3964; }
    goto L_3967;
L_3964:
    goto L_39e3;
L_3967:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_396a:
    { uint16_t _res = alu_add16(c, c->si, 0x10U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { goto L_3981; }
    goto L_39d8;
L_3971:
    { uint16_t _res = alu_and16(c, c->cx, 0x1000U); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6c))));
    if ((!c->zf)) { goto L_39d8; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
L_3981:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_396a; } }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3981; } }
L_39d8:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_add16(c, c->di, 0xfU); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x10U); c->bx = (uint16_t)(_res); }
L_39e3:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_390f; } }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_39f0; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_39f0:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_395b; } }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_39fb; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_39fb:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a02; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a02:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a09; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a09:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a10; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a10:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a17; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a17:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a1e; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a1e:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a25; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a25:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a2c; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a2c:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a33; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a33:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a3a; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a3a:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a41; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a41:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a48; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a48:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a4f; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a4f:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a56; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a56:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3a5d; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_3a5d:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_39e3; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3708; }
L_3a65:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { return 0x3185; }
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    c->fs = (uint16_t)(c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)), c->cx);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd68)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a)), c->cx);
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x120U);
    alu_mul16(c, c->cx);
    c->cx = (uint16_t)(0xfc0U);
    { uint16_t _res = alu_sub16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd70)), c->cx);
    { uint16_t _res = alu_add16(c, c->ax, 0xa320U); c->ax = (uint16_t)(_res); }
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
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->bp));
    push16(c, (uint16_t)(c->di));
    c->bx = (uint16_t)(0xaU);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), 0xfU);
    if ((c->zf)) { goto L_3b9c; }
    c->ax = (uint16_t)(0x3b8aU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3b90; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3b90; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bp));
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_3b66; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->di = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3b56; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4014; }
    goto L_3ee4;
L_3b56:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4101; }
    goto L_3f66;
L_3b66:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3b7a; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x3ff3; }
    goto L_3ed3;
L_3b7a:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x40e0; }
    goto L_3f55;
L_3b8a:
    c->bp = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_3b90:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x120U); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(0x9U);
L_3b9c:
    c->ax = (uint16_t)(0x3c11U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
L_3ba3:
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3c18; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3c18; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->bp));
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_3bf1; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x10e0U); c->di = (uint16_t)(_res); }
L_3bf1:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3c03; }
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4014; }
L_3c00:
    goto L_3ee4;
L_3c03:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4101; }
    goto L_3f66;
L_3c11:
    c->bp = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_3c18:
    { uint16_t _res = alu_add16(c, c->di, 0x1200U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3ba3; } }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), 0xfU);
    if ((c->zf)) { goto L_3cca; }
    c->ax = (uint16_t)(0x3ccaU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3cca; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3cca; }
    /* nop */
    /* nop */
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_3ca6; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd70)))); c->di = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3c96; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x3ff3; }
    goto L_3ed3;
L_3c96:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x40e0; }
    goto L_3f55;
L_3ca6:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3cba; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4014; }
    goto L_3ee4;
L_3cba:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x4101; }
    goto L_3f66;
L_3cca:
    c->di = (uint16_t)(pop16(c));
    c->bp = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, c->bp, 0x24U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x110U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76))));
    c->fs = (uint16_t)(c->ax);
    c->bx = (uint16_t)(0xaU);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), 0xfU);
    if ((c->zf)) { goto L_3da5; }
    c->ax = (uint16_t)(0x3d93U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3d99; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3d99; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bp));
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_3d6f; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->di = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3d5f; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x408d; }
    goto L_3f26;
L_3d5f:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x416b; }
    goto L_3fb2;
L_3d6f:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3d83; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x406c; }
    goto L_3f15;
L_3d83:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6a))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x414a; }
    goto L_3fa1;
L_3d93:
    c->bp = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_3d99:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd6e)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x120U); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(0x9U);
L_3da5:
    c->ax = (uint16_t)(0x3e1aU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
L_3dac:
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3e21; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3e21; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->bp));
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
    if ((c->zf)) { goto L_3dfa; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x10e0U); c->di = (uint16_t)(_res); }
L_3dfa:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3e0c; }
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x408d; }
    goto L_3f26;
L_3e0c:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x416b; }
    goto L_3fb2;
L_3e1a:
    c->bp = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
L_3e21:
    { uint16_t _res = alu_add16(c, c->di, 0x1200U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3dac; } }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), 0xfU);
    if ((c->zf)) { goto L_3ed2; }
    c->ax = (uint16_t)(0x3ed2U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a)), c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->gs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748)))); c->bp = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd74))), c->si);
    if ((c->zf)) { goto L_3ed2; }
    c->cx = (uint16_t)(c->si);
    { uint16_t _res = alu_and16(c, c->si, 0x3ffU); c->si = (uint16_t)(_res); }
    if ((c->zf)) { goto L_3ed2; }
    /* nop */
    /* nop */
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->di);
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
    c->bp = (uint16_t)(c->fs);
    c->bx = (uint16_t)(0x120U);
    { uint16_t _res = alu_sub16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x1000U);
L_3e80:
    if ((c->zf)) { goto L_3eaf; }
    { uint16_t _res = alu_sub16(c, c->bx, 0x240U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd70)))); c->di = (uint16_t)(_res); }
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3e9f; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x406c; }
    goto L_3f15;
L_3e9f:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x414a; }
    goto L_3fa1;
L_3eaf:
    alu_test16(c, c->cx, 0x2000U);
    if ((!c->zf)) { goto L_3ec2; }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x408d; }
    goto L_3f26;
L_3ec2:
    { uint16_t _res = alu_add16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd68))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { return 0x416b; }
    goto L_3fb2;
L_3ed2:
    return pop16(c);
L_3ed3:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
L_3ed8:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3edf; }
    { uint16_t _res = alu_add16(c, c->si, 0xeU); c->si = (uint16_t)(_res); }
L_3edf:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3ed8; } }
L_3ee4:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3efc; }
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->fs);
    str_movs(c, c->ds, 1, 1);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3ee4; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3efc:
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->fs);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3f08; }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
L_3f08:
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3ee4; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3f15:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
L_3f1a:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3f21; }
    { uint16_t _res = alu_add16(c, c->si, 0xeU); c->si = (uint16_t)(_res); }
L_3f21:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f1a; } }
L_3f26:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3f3e; }
    c->cx = (uint16_t)(c->fs);
    str_movs(c, c->ds, 1, 1);
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f26; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3f3e:
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->fs);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_3f48; }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
L_3f48:
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f26; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3f55:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
L_3f5a:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3f61; }
    { uint16_t _res = alu_add16(c, c->si, 0xeU); c->si = (uint16_t)(_res); }
L_3f61:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f5a; } }
L_3f66:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->bx = (uint16_t)(_res); }
L_3f71:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3f8c; }
    c->cx = (uint16_t)(c->fs);
L_3f77:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f77; } }
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f71; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3f8c:
    str_lods(c, c->ds, 2);
    c->df = 1;
    c->cx = (uint16_t)(c->fs);
L_3f90:
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f90; } }
    c->df = 0;
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3f71; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3fa1:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->cx, c->bp); c->cx = (uint16_t)(_res); }
L_3fa6:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3fad; }
    { uint16_t _res = alu_add16(c, c->si, 0xeU); c->si = (uint16_t)(_res); }
L_3fad:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3fa6; } }
L_3fb2:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->bx = (uint16_t)(_res); }
L_3fbd:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_3fd8; }
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->fs);
L_3fc8:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3fc8; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3fbd; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3fd8:
    str_lods(c, c->ds, 2);
    c->df = 1;
    c->cx = (uint16_t)(c->fs);
    return 0x3fdc;
}
