/* Auto-generated static recompilation of ZX.BUM (chunk 15) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_15(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xf4f9: goto L_f4f9;
        case 0xf507: goto L_f507;
        case 0xf513: goto L_f513;
        case 0xf514: goto L_f514;
        case 0xf518: goto L_f518;
        case 0xf51c: goto L_f51c;
        case 0xf51f: goto L_f51f;
        case 0xf522: goto L_f522;
        case 0xf523: goto L_f523;
        case 0xf53d: goto L_f53d;
        case 0xf540: goto L_f540;
        case 0xf543: goto L_f543;
        case 0xf547: goto L_f547;
        case 0xf54b: goto L_f54b;
        case 0xf55d: goto L_f55d;
        case 0xf55f: goto L_f55f;
        case 0xf562: goto L_f562;
        case 0xf565: goto L_f565;
        case 0xf569: goto L_f569;
        case 0xf56d: goto L_f56d;
        case 0xf5a6: goto L_f5a6;
        case 0xf5a8: goto L_f5a8;
        case 0xf5ed: goto L_f5ed;
        case 0xf5f1: goto L_f5f1;
        case 0xf5f2: goto L_f5f2;
        case 0xf5f3: goto L_f5f3;
        case 0xf612: goto L_f612;
        case 0xf617: goto L_f617;
        case 0xf619: goto L_f619;
        case 0xf639: goto L_f639;
        case 0xf648: goto L_f648;
        case 0xf66f: goto L_f66f;
        case 0xf671: goto L_f671;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_f4f9:
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x182))));
    if ((c->sf == c->of)) { goto L_f507; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x182))));
    goto L_f513;
L_f507:
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x188))));
    if ((c->zf || (c->sf != c->of))) { goto L_f513; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x188))));
L_f513:
    return pop16(c);
L_f514:
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_f522; }
L_f518:
    push16(c, (uint16_t)(c->cx));
    push16(c, 0xf51c); return 0xef6b;
L_f51c:
    push16(c, 0xf51f); return 0xef7a;
L_f51f:
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f518; } }
L_f522:
    return pop16(c);
L_f523:
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23e))));
    { uint16_t _res = alu_add16(c, c->ax, 0xdU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x23e)), c->ax);
    c->bh = (uint8_t)(c->al);
    c->ax = (uint16_t)(0x1001U);
    dos_int(c, 0x10);
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_f53d:
    push16(c, 0xf540); return 0xe734;
L_f540:
    c->cx = (uint16_t)(0x28U);
L_f543:
    push16(c, (uint16_t)(c->cx));
    push16(c, 0xf547); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f523; }
L_f547:
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f543; } }
    return pop16(c);
L_f54b:
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x23e))));
    { uint16_t _res = alu_add16(c, c->ax, 0xdU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x23e)), c->ax);
    push16(c, 0xf55d); return 0xea27;
L_f55d:
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_f55f:
    push16(c, 0xf562); return 0xe734;
L_f562:
    c->cx = (uint16_t)(0x28U);
L_f565:
    push16(c, (uint16_t)(c->cx));
    push16(c, 0xf569); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f54b; }
L_f569:
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f565; } }
    return pop16(c);
L_f56d:
    push16(c, (uint16_t)(c->dx));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x22e))));
    { uint8_t _a = c->dh; uint8_t _b = c->dl; c->dh = (uint8_t)(_b); c->dl = (uint8_t)(_a); }
    { uint16_t _res = alu_adc16(c, c->dx, 0x593fU); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x230))), 0x4621U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x230)), _res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x230)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22e)), c->dx);
    c->ax = (uint16_t)(c->dx);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x176)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x178)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x22c))), 0x0U);
    if ((c->zf)) { goto L_f5a6; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x22c))));
    alu_mul16(c, c->dx);
    { uint16_t _a = c->dx; uint16_t _b = c->ax; c->dx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
L_f5a6:
    c->dx = (uint16_t)(pop16(c));
    return pop16(c);
L_f5a8:
    c->ax = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->ax);
    c->dx = (uint16_t)(0x421U);
    c->ah = (uint8_t)(0x3dU);
    c->al = (uint8_t)(0x0U);
    dos_int(c, 0x21);
    if ((c->cf)) { goto L_f5f1; }
    c->bx = (uint16_t)(c->ax);
    c->ah = (uint8_t)(0x44U);
    c->al = (uint8_t)(0x7U);
    dos_int(c, 0x21);
    if ((c->cf)) { goto L_f5ed; }
    alu_cmp8(c, c->al, 0xffU);
    if ((!c->zf)) { goto L_f5ed; }
    c->ah = (uint8_t)(0x3eU);
    dos_int(c, 0x21);
    c->ah = (uint8_t)(0x41U);
    dos_int(c, 0x67);
    alu_cmp8(c, c->ah, 0x0U);
    if ((!c->zf)) { goto L_f5f1; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x42c)), c->bx);
    c->ah = (uint8_t)(0x42U);
    dos_int(c, 0x67);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x42e)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x430)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x432)), c->bx);
    c->cf = 0;
    if ((!c->cf)) { goto L_f5f2; }
L_f5ed:
    c->ah = (uint8_t)(0x3eU);
    dos_int(c, 0x21);
L_f5f1:
    c->cf = 1;
L_f5f2:
    return pop16(c);
L_f5f3:
    c->ah = (uint8_t)(0x43U);
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->sf)) { goto L_f617; }
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x432))));
    if ((!c->zf && (c->sf == c->of))) { goto L_f617; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x432))), c->bx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x432)), _res); }
    dos_int(c, 0x67);
    { uint8_t _res = alu_and8(c, c->ah, c->ah); c->ah = (uint8_t)(_res); }
    if ((!c->zf)) { goto L_f612; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x42a)), c->dx);
    c->cf = 0;
    return pop16(c);
L_f612:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x432))), c->bx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x432)), _res); }
L_f617:
    c->cf = 1;
    return pop16(c);
L_f619:
    push16(c, (uint16_t)(c->dx));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42a))));
    c->ax = (uint16_t)(0x4400U);
    dos_int(c, 0x67);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x4401U);
    dos_int(c, 0x67);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x4402U);
    dos_int(c, 0x67);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x4403U);
    dos_int(c, 0x67);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->dx = (uint16_t)(pop16(c));
    return pop16(c);
L_f639:
    push16(c, (uint16_t)(c->dx));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42a))));
    { uint16_t _res = alu_and16(c, c->ax, 0x3U); c->ax = (uint16_t)(_res); }
    c->ah = (uint8_t)(0x44U);
    dos_int(c, 0x67);
    c->dx = (uint16_t)(pop16(c));
    return pop16(c);
L_f648:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x432))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x430))));
    if ((c->zf)) { goto L_f66f; }
    c->ah = (uint8_t)(0x45U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42a))));
    dos_int(c, 0x67);
    { uint8_t _res = alu_and8(c, c->ah, c->ah); c->ah = (uint8_t)(_res); }
    if ((!c->zf)) { goto L_f671; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x430))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x432)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x42c)), 0x0U);
L_f66f:
    c->cf = 0;
    return pop16(c);
L_f671:
    c->cf = 1;
    return pop16(c);
}
