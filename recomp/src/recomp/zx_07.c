/* Auto-generated static recompilation of ZX.BUM (chunk 07) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/scene.h"

uint16_t zx_chunk_07(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x9303: goto L_9303;
        case 0x930d: goto L_930d;
        case 0x9310: goto L_9310;
        case 0x931b: goto L_931b;
        case 0x932e: goto L_932e;
        case 0x932f: goto L_932f;
        case 0x9347: goto L_9347;
        case 0x9349: goto L_9349;
        case 0x934e: goto L_934e;
        case 0x9351: goto L_9351;
        case 0x935b: goto L_935b;
        case 0x936e: goto L_936e;
        case 0x936f: goto L_936f;
        case 0x9372: goto L_9372;
        case 0x9375: goto L_9375;
        case 0x9380: goto L_9380;
        case 0x939d: goto L_939d;
        case 0x93ab: goto L_93ab;
        case 0x93bb: goto L_93bb;
        case 0x93c2: goto L_93c2;
        case 0x93cf: goto L_93cf;
        case 0x93db: goto L_93db;
        case 0x93e1: goto L_93e1;
        case 0x93fe: goto L_93fe;
        case 0x9418: goto L_9418;
        case 0x943e: goto L_943e;
        case 0x944b: goto L_944b;
        case 0x9483: goto L_9483;
        case 0x948a: goto L_948a;
        case 0x948b: goto L_948b;
        case 0x94aa: goto L_94aa;
        case 0x94b0: goto L_94b0;
        case 0x94c6: goto L_94c6;
        case 0x94e7: goto L_94e7;
        case 0x94e9: goto L_94e9;
        case 0x94f7: goto L_94f7;
        case 0x94f8: goto L_94f8;
        case 0x950c: goto L_950c;
        case 0x951f: goto L_951f;
        case 0x952c: goto L_952c;
        case 0x952f: goto L_952f;
        case 0x9546: goto L_9546;
        case 0x9547: goto L_9547;
        case 0x954a: goto L_954a;
        case 0x954d: goto L_954d;
        case 0x954e: goto L_954e;
        case 0x9561: goto L_9561;
        case 0x956e: goto L_956e;
        case 0x9571: goto L_9571;
        case 0x9584: goto L_9584;
        case 0x9585: goto L_9585;
        case 0x9588: goto L_9588;
        case 0x958b: goto L_958b;
        case 0x958c: goto L_958c;
        case 0x9594: goto L_9594;
        case 0x959c: goto L_959c;
        case 0x95a4: goto L_95a4;
        case 0x95ac: goto L_95ac;
        case 0x95b4: goto L_95b4;
        case 0x95bc: goto L_95bc;
        case 0x95c4: goto L_95c4;
        case 0x95cc: goto L_95cc;
        case 0x95d2: goto L_95d2;
        case 0x95d8: goto L_95d8;
        case 0x95db: goto L_95db;
        case 0x9602: goto L_9602;
        case 0x9607: goto L_9607;
        case 0x9608: goto L_9608;
        case 0x960e: goto L_960e;
        case 0x9611: goto L_9611;
        case 0x961b: goto L_961b;
        case 0x9620: goto L_9620;
        case 0x9635: goto L_9635;
        case 0x9642: goto L_9642;
        case 0x9647: goto L_9647;
        case 0x9649: goto L_9649;
        case 0x9658: goto L_9658;
        case 0x966d: goto L_966d;
        case 0x968b: goto L_968b;
        case 0x968e: goto L_968e;
        case 0x9691: goto L_9691;
        case 0x96b1: goto L_96b1;
        case 0x96c3: goto L_96c3;
        case 0x96ca: goto L_96ca;
        case 0x96ce: goto L_96ce;
        case 0x96e5: goto L_96e5;
        case 0x96ec: goto L_96ec;
        case 0x96fe: goto L_96fe;
        case 0x9715: goto L_9715;
        case 0x9718: goto L_9718;
        case 0x9733: goto L_9733;
        case 0x9739: goto L_9739;
        case 0x9740: goto L_9740;
        case 0x9742: goto L_9742;
        case 0x9757: goto L_9757;
        case 0x975d: goto L_975d;
        case 0x9760: goto L_9760;
        case 0x9772: goto L_9772;
        case 0x9782: goto L_9782;
        case 0x9783: goto L_9783;
        case 0x97a2: goto L_97a2;
        case 0x97a3: goto L_97a3;
        case 0x97b9: goto L_97b9;
        case 0x97ce: goto L_97ce;
        case 0x97cf: goto L_97cf;
        case 0x9806: goto L_9806;
        case 0x980a: goto L_980a;
        case 0x9812: goto L_9812;
        case 0x9818: goto L_9818;
        case 0x9825: goto L_9825;
        case 0x985f: goto L_985f;
        case 0x9860: goto L_9860;
        case 0x9877: goto L_9877;
        case 0x987a: goto L_987a;
        case 0x987d: goto L_987d;
        case 0x9880: goto L_9880;
        case 0x98a1: goto L_98a1;
        case 0x98ba: goto L_98ba;
        case 0x98bd: goto L_98bd;
        case 0x98c0: goto L_98c0;
        case 0x98c2: goto L_98c2;
        case 0x98c3: goto L_98c3;
        case 0x98da: goto L_98da;
        case 0x98dd: goto L_98dd;
        case 0x98e0: goto L_98e0;
        case 0x98e1: goto L_98e1;
        case 0x98f9: goto L_98f9;
        case 0x98fc: goto L_98fc;
        case 0x9901: goto L_9901;
        case 0x9903: goto L_9903;
        case 0x994f: goto L_994f;
        case 0x9952: goto L_9952;
        case 0x9965: goto L_9965;
        case 0x9972: goto L_9972;
        case 0x9987: goto L_9987;
        case 0x999a: goto L_999a;
        case 0x99bd: goto L_99bd;
        case 0x99d2: goto L_99d2;
        case 0x99d7: goto L_99d7;
        case 0x99d9: goto L_99d9;
        case 0x99e7: goto L_99e7;
        case 0x9a1a: goto L_9a1a;
        case 0x9a1d: goto L_9a1d;
        case 0x9a24: goto L_9a24;
        case 0x9a47: goto L_9a47;
        case 0x9a4a: goto L_9a4a;
        case 0x9a4d: goto L_9a4d;
        case 0x9a4e: goto L_9a4e;
        case 0x9a70: goto L_9a70;
        case 0x9a7f: goto L_9a7f;
        case 0x9ab5: goto L_9ab5;
        case 0x9ac4: goto L_9ac4;
        case 0x9afa: goto L_9afa;
        case 0x9b0f: goto L_9b0f;
        case 0x9b28: goto L_9b28;
        case 0x9b34: goto L_9b34;
        case 0x9b97: goto L_9b97;
        case 0x9bc0: goto L_9bc0;
        case 0x9bc6: goto L_9bc6;
        case 0x9bcb: goto L_9bcb;
        case 0x9bd3: goto L_9bd3;
        case 0x9c31: goto L_9c31;
        case 0x9c37: goto L_9c37;
        case 0x9c4e: goto L_9c4e;
        case 0x9c61: goto L_9c61;
        case 0x9c62: goto L_9c62;
        case 0x9c87: goto L_9c87;
        case 0x9c88: goto L_9c88;
        case 0x9c9a: goto L_9c9a;
        case 0x9ce8: goto L_9ce8;
        case 0x9cf5: goto L_9cf5;
        case 0x9d05: goto L_9d05;
        case 0x9d15: goto L_9d15;
        case 0x9d24: goto L_9d24;
        case 0x9d34: goto L_9d34;
        case 0x9d39: goto L_9d39;
        case 0x9d4f: goto L_9d4f;
        case 0x9d69: goto L_9d69;
        case 0x9d92: goto L_9d92;
        case 0x9da8: goto L_9da8;
        case 0x9dab: goto L_9dab;
        case 0x9dae: goto L_9dae;
        case 0x9db1: goto L_9db1;
        case 0x9dde: goto L_9dde;
        case 0x9df4: goto L_9df4;
        case 0x9df7: goto L_9df7;
        case 0x9e0d: goto L_9e0d;
        case 0x9e13: goto L_9e13;
        case 0x9e15: goto L_9e15;
        case 0x9e38: goto L_9e38;
        case 0x9e3e: goto L_9e3e;
        case 0x9e46: goto L_9e46;
        case 0x9e49: goto L_9e49;
        case 0x9e4c: goto L_9e4c;
        case 0x9e4f: goto L_9e4f;
        case 0x9e7c: goto L_9e7c;
        case 0x9e7f: goto L_9e7f;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_9303:
    c->si = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(0x64U);
    c->ax = (uint16_t)(0x1U);
    push16(c, 0x930d); goto L_9418;
L_930d:
    push16(c, 0x9310); return 0x761c;
L_9310:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->bx = (uint16_t)(c->dx);
    push16(c, 0x931b); return 0x767e;
L_931b:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x1bU);
    push16(c, 0x932e); return 0x249f;
L_932e:
    return pop16(c);
L_932f:
    c->bx = (uint16_t)(0x5ca2U);
    c->dx = (uint16_t)(0x77c8U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), _res); }
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    c->ax = (uint16_t)(0x1cU);
    push16(c, 0x9347); return 0x249f;
L_9347:
    goto L_9372;
L_9349:
    c->bx = (uint16_t)(0x5c48U);
    goto L_9351;
L_934e:
    c->bx = (uint16_t)(0x5c6cU);
L_9351:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x64U);
    c->ax = (uint16_t)(0x1U);
    goto L_936f;
L_935b:
    c->bx = (uint16_t)(0x5ca2U);
    c->dx = (uint16_t)(0x77c8U);
    c->cx = (uint16_t)(0xfaU);
    c->ax = (uint16_t)(0x7U);
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(0x1aU);
    push16(c, 0x936e); return 0x249f;
L_936e:
    c->ax = (uint16_t)(pop16(c));
L_936f:
    push16(c, 0x9372); goto L_9418;
L_9372:
    push16(c, 0x9375); return 0x761c;
L_9375:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->bx = (uint16_t)(c->dx);
    push16(c, 0x9380); return 0x767e;
L_9380:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_939d; }
    c->bx = (uint16_t)(c->ax);
    push16(c, c->ds);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x2)), c->ax);
    mem_w8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x1)), c->al);
    c->ds = pop16(c);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
L_939d:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    return pop16(c);
L_93ab:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), _res); }
    c->ax = (uint16_t)(0x7U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb))), c->ax);
    if ((c->cf)) { goto L_93c2; }
L_93bb:
    c->ax = (uint16_t)(0x7U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), c->ax);
L_93c2:
    c->bx = (uint16_t)(0x5ca2U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0xfaU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    push16(c, 0x93cf); return 0x761c;
L_93cf:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->bx = (uint16_t)(0x77c8U);
    push16(c, 0x93db); return 0x767e;
L_93db:
    c->ax = (uint16_t)(0x20U);
    push16(c, 0x93e1); return 0x249f;
L_93e1:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_93fe; }
    c->bx = (uint16_t)(c->ax);
    push16(c, c->ds);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x2)), c->ax);
    mem_w8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x1)), c->al);
    c->ds = pop16(c);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
L_93fe:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    return pop16(c);
L_9418:
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->dx));
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))));
    alu_cmp16(c, c->ax, 0x64U);
    if ((!c->zf)) { goto L_944b; }
    c->ax = (uint16_t)(0x7c56U);
    push16(c, 0x943e); goto L_9972;
L_943e:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0x2710U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->ax = (uint16_t)(0x27U);
    push16(c, 0x944b); return 0x249f;
L_944b:
    c->ax = (uint16_t)(0xbU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), c->ax);
    if ((!c->cf)) { goto L_94b0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x940c))));
    if ((c->cf)) { goto L_948b; }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x940c))));
    if ((!c->cf)) { goto L_948b; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb))), 0x6U);
    if ((!c->cf)) { goto L_948b; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420d)), 0xffffU);
    c->ax = (uint16_t)(0x7c5aU);
    push16(c, 0x9483); goto L_9972;
L_9483:
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(0x28U);
    push16(c, 0x948a); return 0x249f;
L_948a:
    c->ax = (uint16_t)(pop16(c));
L_948b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x9412))));
    if ((c->cf)) { goto L_94b0; }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x9412))));
    if ((!c->cf)) { goto L_94b0; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e1)), 0xffffU);
    c->ax = (uint16_t)(0x7c58U);
    push16(c, 0x94aa); goto L_9972;
L_94aa:
    c->ax = (uint16_t)(0x29U);
    push16(c, 0x94b0); return 0x249f;
L_94b0:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f3))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f5)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x53U);
    if ((c->cf)) { goto L_94c6; }
    c->cx = (uint16_t)(0xffffU);
L_94c6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f5)), c->ax);
    { uint16_t _res = alu_add16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f3)), c->cx);
    alu_cmp16(c, c->cx, 0xfU);
    if ((c->cf)) { goto L_94e9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f3)), c->ax);
    c->ax = (uint16_t)(0xfU);
    push16(c, 0x94e7); return 0x249f;
L_94e7:
    goto L_94f8;
L_94e9:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(c->cx);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x94fb))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x94f7); return 0x249f;
L_94f7:
    c->bx = (uint16_t)(pop16(c));
L_94f8:
    c->dx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    return pop16(c);
L_950c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x951f); goto L_9812;
L_951f:
    if ((c->zf)) { goto L_9546; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((c->zf)) { goto L_9547; }
    push16(c, 0x952c); return 0x72dd;
L_952c:
    push16(c, 0x952f); return 0x7512;
L_952f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0x9546); goto L_9a7f;
L_9546:
    return pop16(c);
L_9547:
    push16(c, 0x954a); return 0x213f;
L_954a:
    push16(c, 0x954d); return 0x2171;
L_954d:
    return pop16(c);
L_954e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9561); goto L_9812;
L_9561:
    if ((c->zf)) { goto L_9584; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((c->zf)) { goto L_9585; }
    push16(c, 0x956e); return 0x72dd;
L_956e:
    push16(c, 0x9571); return 0x7512;
L_9571:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0x9584); goto L_9a70;
L_9584:
    return pop16(c);
L_9585:
    push16(c, 0x9588); return 0x213f;
L_9588:
    push16(c, 0x958b); return 0x2171;
L_958b:
    return pop16(c);
L_958c:
    c->bx = (uint16_t)(0x6832U);
    c->dx = (uint16_t)(0x7a28U);
    goto L_95d2;
L_9594:
    c->bx = (uint16_t)(0x67dcU);
    c->dx = (uint16_t)(0x7a1aU);
    goto L_95d2;
L_959c:
    c->bx = (uint16_t)(0x6548U);
    c->dx = (uint16_t)(0x79b0U);
    goto L_95d2;
L_95a4:
    c->bx = (uint16_t)(0x64c6U);
    c->dx = (uint16_t)(0x7980U);
    goto L_95d2;
L_95ac:
    c->bx = (uint16_t)(0x61a8U);
    c->dx = (uint16_t)(0x7958U);
    goto L_95d2;
L_95b4:
    c->bx = (uint16_t)(0x60caU);
    c->dx = (uint16_t)(0x7928U);
    goto L_95d2;
L_95bc:
    c->bx = (uint16_t)(0x60caU);
    c->dx = (uint16_t)(0x7922U);
    goto L_95d2;
L_95c4:
    c->bx = (uint16_t)(0x60f8U);
    c->dx = (uint16_t)(0x7910U);
    goto L_95d2;
L_95cc:
    c->bx = (uint16_t)(0x5e1aU);
    c->dx = (uint16_t)(0x7906U);
L_95d2:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x95d8); return 0x20ce;
L_95d8:
    push16(c, 0x95db); return 0x220a;
L_95db:
    c->ax = (uint16_t)(0x954eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x91bfU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x7800U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    push16(c, 0x9602); return 0x761c;
L_9602:
    c->bx = (uint16_t)(c->dx);
    push16(c, 0x9607); return 0x767e;
L_9607:
    return pop16(c);
L_9608:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x960e); return 0x20ce;
L_960e:
    push16(c, 0x9611); return 0x220a;
L_9611:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    push16(c, 0x961b); return 0x761c;
L_961b:
    c->bx = (uint16_t)(c->dx);
    return 0x767e;
L_9620:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x800U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9647; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x6U);
    push16(c, 0x9635); return 0x249f;
L_9635:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5d42U);
    push16(c, 0x9642); return 0x761c;
L_9642:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, 0x9647); return 0x767e;
L_9647:
    goto L_9649;
L_9649:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420b))), c->ax);
    if ((!c->zf)) { goto L_968b; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((!c->zf)) { goto L_968e; }
L_9658:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420b))), c->ax);
    if ((!c->zf)) { goto L_968b; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))), c->ax);
    if ((!c->zf)) { goto L_968b; }
    c->bx = (uint16_t)(0x4f58U);
    push16(c, 0x966d); return 0x7651;
L_966d:
    c->ax = (uint16_t)(0xffffU);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5f)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x60)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    c->ax = (uint16_t)(0x10U);
    goto L_9691;
L_968b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_968e:
    c->ax = (uint16_t)(0xeU);
L_9691:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))), c->dx);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_968b; } }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->dl);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5d)), c->dl);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->dl);
    c->dx = (uint16_t)(0x28U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46)), c->dx);
    push16(c, 0x96b1); return 0x249f;
L_96b1:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), _res); }
    if ((c->zf)) { goto L_96c3; }
    if ((!c->sf)) { goto L_96ca; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), c->ax);
L_96c3:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff)), 0xffffU);
L_96ca:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_96ce:
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->cx));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0xe))));
    if ((c->sf != c->of)) { goto L_96e5; }
    { uint16_t _res = alu_xor16(c, c->ax, 0xffffU); c->ax = (uint16_t)(_res); }
L_96e5:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->cx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    return pop16(c);
L_96ec:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x3U);
    push16(c, 0x96fe); return 0xf56d;
L_96fe:
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4201)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x9747)))); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(pop16(c));
    alu_cmp16(c, c->ax, 0x1eU);
    if ((c->cf)) { goto L_9742; }
    push16(c, (uint16_t)(c->di));
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x9715); return 0x20ce;
L_9715:
    push16(c, 0x9718); return 0x220a;
L_9718:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x93abU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5bb6U);
    push16(c, 0x9733); return 0x761c;
L_9733:
    c->bx = (uint16_t)(0x7a5eU);
    push16(c, 0x9739); return 0x767e;
L_9739:
    c->di = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(0x1eU);
    push16(c, 0x9740); return 0x249f;
L_9740:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_9742:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4201)), c->ax);
    return pop16(c);
L_9757:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x975d); return 0x20ce;
L_975d:
    push16(c, 0x9760); return 0x220a;
L_9760:
    c->ax = (uint16_t)(0x9772U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), c->ax);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21c)), c->al);
    return pop16(c);
L_9772:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21c))), c->al);
    if ((c->zf)) { goto L_9782; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0xffffU);
L_9782:
    return pop16(c);
L_9783:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))), 0x64U);
    if ((!c->zf)) { goto L_97a2; }
    c->ax = (uint16_t)(0x1U);
    { uint8_t _res = alu_add8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30)), _res); }
    c->ax = (uint16_t)(0x1eU);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->cf)) { goto L_97a2; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fd)), 0xffffU);
L_97a2:
    return pop16(c);
L_97a3:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), 0x14U);
    if ((c->cf)) { goto L_97b9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->zf)) { goto L_97ce; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30)), c->al);
    goto L_97ce;
L_97b9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((!c->zf)) { goto L_97ce; }
    c->ax = (uint16_t)(0xffffU);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30)), c->al);
    c->ax = (uint16_t)(0x1fU);
    push16(c, 0x97ce); return 0x249f;
L_97ce:
    return pop16(c);
L_97cf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    if ((c->sf == c->of)) { goto L_9806; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1a)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    if ((c->sf != c->of)) { goto L_9806; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x18)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    if ((c->sf == c->of)) { goto L_9806; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1c)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    if ((c->sf != c->of)) { goto L_9806; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_9806:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_980a:
    c->cx = (uint16_t)(0x8cU);
    c->dx = (uint16_t)(0x50U);
    goto L_9818;
L_9812:
    c->cx = (uint16_t)(0x78U);
    c->dx = (uint16_t)(0x40U);
L_9818:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0x9825); goto L_9903;
L_9825:
    if ((!c->zf)) { goto L_985f; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x200U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9860; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x12))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x14))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(0x9880U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xc)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_985f:
    return pop16(c);
L_9860:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9877; }
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, c->es);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1)), c->al);
    c->es = pop16(c);
L_9877:
    push16(c, 0x987a); return 0x213f;
L_987a:
    push16(c, 0x987d); return 0x2171;
L_987d:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_9880:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x64U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x40U);
    push16(c, 0x98a1); goto L_9903;
L_98a1:
    if ((!c->zf)) { goto L_98c2; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_98ba; }
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, c->es);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1)), c->al);
    c->es = pop16(c);
L_98ba:
    push16(c, 0x98bd); return 0x213f;
L_98bd:
    push16(c, 0x98c0); return 0x2171;
L_98c0:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_98c2:
    return pop16(c);
L_98c3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_98da; }
    c->di = (uint16_t)(c->ax);
    push16(c, c->es);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    c->es = pop16(c);
L_98da:
    push16(c, 0x98dd); return 0x213f;
L_98dd:
    push16(c, 0x98e0); return 0x2171;
L_98e0:
    return pop16(c);
L_98e1:
    push16(c, (uint16_t)(c->di));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_98f9; }
    c->bx = (uint16_t)(c->ax);
    push16(c, c->es);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0x2)), c->ax);
    c->es = pop16(c);
L_98f9:
    push16(c, 0x98fc); return 0x2141;
L_98fc:
    c->di = (uint16_t)(pop16(c));
    push16(c, (uint16_t)(c->di));
    push16(c, 0x9901); return 0x2171;
L_9901:
    c->di = (uint16_t)(pop16(c));
    return pop16(c);
L_9903:
    scene_on_despawn_check(c);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax);
    if ((c->sf != c->of)) { goto L_994f; }
    { uint16_t _res = alu_add16(c, c->ax, 0x120U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax);
    if ((!c->zf && (c->sf == c->of))) { goto L_994f; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax);
    if ((c->sf != c->of)) { goto L_994f; }
    { uint16_t _res = alu_add16(c, c->ax, 0xa0U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax);
    if ((!c->zf && (c->sf == c->of))) { goto L_994f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_994f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_9952:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xbU);
    if ((c->sf != c->of)) { goto L_9965; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4213)), 0xffffU);
L_9965:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4209)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fd)), 0xffffU);
    return pop16(c);
L_9972:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->di));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->bp));
    c->bp = (uint16_t)(c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
L_9987:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_99d9; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x999a); return 0x20ce;
L_999a:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x99bd); return 0x220a;
L_99bd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->ax = (uint16_t)(0x99e7U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    push16(c, 0x99d2); return 0x761c;
L_99d2:
    c->bx = (uint16_t)(c->dx);
    push16(c, 0x99d7); return 0x767e;
L_99d7:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9987; }
L_99d9:
    c->bp = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    return pop16(c);
L_99e7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34))), c->ax);
    if ((c->zf)) { goto L_9a47; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((c->zf)) { goto L_9a47; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0x9a1a); return 0x72dd;
L_9a1a:
    push16(c, 0x9a1d); return 0x7512;
L_9a1d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0x9a24); goto L_9a7f;
L_9a24:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    return pop16(c);
L_9a47:
    push16(c, 0x9a4a); return 0x213f;
L_9a4a:
    push16(c, 0x9a4d); return 0x2171;
L_9a4d:
    return pop16(c);
L_9a4e:
    scene_on_sprite_clear();
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71c))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x421f)), c->di);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71e))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4225)), c->di);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    return pop16(c);
L_9a70:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_9a7f; }
    { uint16_t _res = alu_xor16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_9a7f:
    scene_on_sprite_push(c, 0);
    push16(c, c->es);
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->di));
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71c))));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x421f))));
    str_stos(c, 2, 0);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x720))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0x7ffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x421f)), c->di);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    c->di = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->es = pop16(c);
    return pop16(c);
L_9ab5:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_9ac4; }
    { uint16_t _res = alu_xor16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_9ac4:
    scene_on_sprite_push(c, 1);
    push16(c, c->es);
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->di));
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71e))));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4225))));
    str_stos(c, 2, 0);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x720))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0x7ffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4225)), c->di);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    c->di = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->es = pop16(c);
    return pop16(c);
L_9afa:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71e))));
    c->es = (uint16_t)(c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4223))));
    push16(c, 0x9b0f); goto L_9b34;
L_9b0f:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4223))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71c))));
    c->es = (uint16_t)(c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x421d))));
    push16(c, 0x9b28); goto L_9b34;
L_9b28:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x421d))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    return pop16(c);
L_9b34:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_9bcb; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_add16(c, c->bp, 0x2U); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    push16(c, c->es);
    push16(c, (uint16_t)(c->bp));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd)), c->bx);
    { uint16_t _res = alu_and16(c, c->ax, 0x1fffU); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_sub16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746)))); c->dx = (uint16_t)(_res); }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x706))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
L_9b97:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_9bc6; }
    c->bx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 2);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d9)), c->ax);
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    push16(c, c->ds);
    push16(c, (uint16_t)(c->si));
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->ax, 0x156U); c->ax = (uint16_t)(_res); }
    push16(c, 0x9bc0); return 0xdc0d;
L_9bc0:
    c->si = (uint16_t)(pop16(c));
    c->ds = pop16(c);
    c->dx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9b97; }
L_9bc6:
    c->bp = (uint16_t)(pop16(c));
    c->es = pop16(c);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9b34; }
L_9bcb:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d9)), 0x0U);
    return pop16(c);
L_9bd3:
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->ax));
    c->fs = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x706))));
    c->dx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->dx, 0x1fffU); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->fs, (uint16_t)(c->bx + 0x2))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9c37; }
    c->bx = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->fs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->dx, 0x100U);
    if ((c->zf)) { goto L_9c37; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x16)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->fs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->fs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1a)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->fs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)), c->dx);
    alu_test16(c, c->ax, 0x8000U);
    if ((c->zf)) { goto L_9c31; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x16))));
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1a)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x16)), c->dx);
L_9c31:
    c->ax = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    alu_cmp16(c, c->bp, 0xffffU);
    return pop16(c);
L_9c37:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x16)), c->dx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)), c->dx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1a)), c->dx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)), c->dx);
    c->ax = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    alu_cmp16(c, c->ax, c->ax);
    return pop16(c);
L_9c4e:
    c->cx = (uint16_t)(0x0U);
    c->dx = (uint16_t)(0xe6U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->dx);
    push16(c, 0x9c61); goto L_9c88;
L_9c61:
    return pop16(c);
L_9c62:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(0xa04eU);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di + 0x2))));
    alu_cmp16(c, c->cx, c->dx);
    if ((c->zf)) { goto L_9c87; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->dx);
    push16(c, 0x9c87); goto L_9c88;
L_9c87:
    return pop16(c);
L_9c88:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x706))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_9c9a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9d92; }
    c->bx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x100U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bx))), c->ax);
    if ((!c->zf)) { goto L_9d92; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0x2))), c->ax);
    if ((!c->zf)) { goto L_9d92; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0x4))), c->ax);
    if ((!c->zf)) { goto L_9d92; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0x6))), c->ax);
    if ((!c->zf)) { goto L_9d92; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x400U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), 0x400U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), 0xfc00U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0xfc00U);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
L_9ce8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_9d39; }
    { uint16_t _res = alu_add16(c, c->ax, 0x156U); c->ax = (uint16_t)(_res); }
    push16(c, 0x9cf5); return 0xdb98;
L_9cf5:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2))));
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    if ((c->sf == c->of)) { goto L_9d05; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->cx);
L_9d05:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9))));
    if ((c->sf == c->of)) { goto L_9d15; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), c->dx);
L_9d15:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb))));
    if ((c->zf || (c->sf != c->of))) { goto L_9d24; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), c->ax);
L_9d24:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2))));
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    if ((c->zf || (c->sf != c->of))) { goto L_9d34; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->ax);
L_9d34:
    { uint16_t _res = alu_add16(c, c->di, 0x6U); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9ce8; }
L_9d39:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0x2U); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_9d4f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_9d4f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0x2U); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_9d69; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_9d69:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->ax);
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->ax);
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->ax);
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->ax);
L_9d92:
    { uint16_t _res = alu_add16(c, c->bp, 0x4U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9c9a; } }
    return pop16(c);
L_9da8:
    push16(c, 0x9dab); return 0x1fd2;
L_9dab:
    push16(c, 0x9dae); return 0x20a1;
L_9dae:
    push16(c, 0x9db1); return 0xbe5e;
L_9db1:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(0x9fe2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x90U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x58U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0x9dde); return 0x9ef9;
L_9dde:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), 0x0U);
    if ((c->zf)) { goto L_9e15; }
    c->bx = (uint16_t)(0x4d36U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9))), 0x0U);
    if ((!c->zf)) { goto L_9df4; }
    c->bx = (uint16_t)(0x4dc0U);
L_9df4:
    push16(c, 0x9df7); return 0x7651;
L_9df7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x18U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x0U);
    c->bx = (uint16_t)(0x54b4U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x9e0d); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9608; }
L_9e0d:
    c->ax = (uint16_t)(0x8U);
    push16(c, 0x9e13); return 0x246f;
L_9e13:
    goto L_9e4c;
L_9e15:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xeU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->bx = (uint16_t)(0x589aU);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x9e38); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9608; }
L_9e38:
    c->bx = (uint16_t)(0x50f2U);
    push16(c, 0x9e3e); return 0x7651;
L_9e3e:
    c->bx = (uint16_t)(0x5956U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x9e46); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9608; }
L_9e46:
    push16(c, 0x9e49); return 0x2460;
L_9e49:
    push16(c, 0x9e4c); return 0x2460;
L_9e4c:
    push16(c, 0x9e4f); return 0x9f12;
L_9e4f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff)), c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420f))), 0x0U);
    if ((!c->zf)) { return 0x9ef8; }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), _res); }
    if ((!c->sf)) { return 0x9ef8; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211))), 0x0U);
    if ((!c->zf)) { return 0x9ef8; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0x0U);
    push16(c, 0x9e7c); return 0x20a1;
L_9e7c:
    push16(c, 0x9e7f); return 0xbe5e;
L_9e7f:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(0x9fe2U);
    return 0x9e87;
}
