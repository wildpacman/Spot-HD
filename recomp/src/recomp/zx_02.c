/* Auto-generated static recompilation of ZX.BUM (chunk 02) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/savestate.h"

uint16_t zx_chunk_02(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x21f0: goto L_21f0;
        case 0x21f9: goto L_21f9;
        case 0x2209: goto L_2209;
        case 0x220a: goto L_220a;
        case 0x224e: goto L_224e;
        case 0x2265: goto L_2265;
        case 0x2268: goto L_2268;
        case 0x2269: goto L_2269;
        case 0x226a: goto L_226a;
        case 0x226b: goto L_226b;
        case 0x2291: goto L_2291;
        case 0x22a6: goto L_22a6;
        case 0x22bf: goto L_22bf;
        case 0x2302: goto L_2302;
        case 0x2310: goto L_2310;
        case 0x2311: goto L_2311;
        case 0x2312: goto L_2312;
        case 0x233d: goto L_233d;
        case 0x2347: goto L_2347;
        case 0x235a: goto L_235a;
        case 0x2368: goto L_2368;
        case 0x2372: goto L_2372;
        case 0x2375: goto L_2375;
        case 0x2383: goto L_2383;
        case 0x2384: goto L_2384;
        case 0x23a0: goto L_23a0;
        case 0x23a1: goto L_23a1;
        case 0x23bd: goto L_23bd;
        case 0x23d9: goto L_23d9;
        case 0x23e4: goto L_23e4;
        case 0x23f8: goto L_23f8;
        case 0x2404: goto L_2404;
        case 0x240c: goto L_240c;
        case 0x2421: goto L_2421;
        case 0x2422: goto L_2422;
        case 0x242b: goto L_242b;
        case 0x2443: goto L_2443;
        case 0x244b: goto L_244b;
        case 0x244e: goto L_244e;
        case 0x2454: goto L_2454;
        case 0x245f: goto L_245f;
        case 0x2460: goto L_2460;
        case 0x246e: goto L_246e;
        case 0x246f: goto L_246f;
        case 0x2477: goto L_2477;
        case 0x247f: goto L_247f;
        case 0x248d: goto L_248d;
        case 0x248e: goto L_248e;
        case 0x249e: goto L_249e;
        case 0x249f: goto L_249f;
        case 0x24c3: goto L_24c3;
        case 0x24d5: goto L_24d5;
        case 0x24dd: goto L_24dd;
        case 0x24ef: goto L_24ef;
        case 0x24f1: goto L_24f1;
        case 0x2500: goto L_2500;
        case 0x2504: goto L_2504;
        case 0x2509: goto L_2509;
        case 0x250f: goto L_250f;
        case 0x2528: goto L_2528;
        case 0x2529: goto L_2529;
        case 0x2536: goto L_2536;
        case 0x2537: goto L_2537;
        case 0x253d: goto L_253d;
        case 0x2554: goto L_2554;
        case 0x255f: goto L_255f;
        case 0x2567: goto L_2567;
        case 0x256f: goto L_256f;
        case 0x2570: goto L_2570;
        case 0x2592: goto L_2592;
        case 0x25a0: goto L_25a0;
        case 0x25a3: goto L_25a3;
        case 0x25a6: goto L_25a6;
        case 0x25a9: goto L_25a9;
        case 0x25ac: goto L_25ac;
        case 0x25af: goto L_25af;
        case 0x25d0: goto L_25d0;
        case 0x25e4: goto L_25e4;
        case 0x25e7: goto L_25e7;
        case 0x25e9: goto L_25e9;
        case 0x25ec: goto L_25ec;
        case 0x2624: goto L_2624;
        case 0x2627: goto L_2627;
        case 0x2638: goto L_2638;
        case 0x264b: goto L_264b;
        case 0x2654: goto L_2654;
        case 0x2657: goto L_2657;
        case 0x2659: goto L_2659;
        case 0x265c: goto L_265c;
        case 0x2670: goto L_2670;
        case 0x267d: goto L_267d;
        case 0x2680: goto L_2680;
        case 0x2690: goto L_2690;
        case 0x2693: goto L_2693;
        case 0x2696: goto L_2696;
        case 0x2699: goto L_2699;
        case 0x26aa: goto L_26aa;
        case 0x26c2: goto L_26c2;
        case 0x26cd: goto L_26cd;
        case 0x26d9: goto L_26d9;
        case 0x26dc: goto L_26dc;
        case 0x26ec: goto L_26ec;
        case 0x26fd: goto L_26fd;
        case 0x2700: goto L_2700;
        case 0x2703: goto L_2703;
        case 0x2712: goto L_2712;
        case 0x271f: goto L_271f;
        case 0x273a: goto L_273a;
        case 0x2741: goto L_2741;
        case 0x2751: goto L_2751;
        case 0x2765: goto L_2765;
        case 0x276b: goto L_276b;
        case 0x276e: goto L_276e;
        case 0x2771: goto L_2771;
        case 0x2787: goto L_2787;
        case 0x2797: goto L_2797;
        case 0x279f: goto L_279f;
        case 0x27a6: goto L_27a6;
        case 0x27a7: goto L_27a7;
        case 0x27aa: goto L_27aa;
        case 0x27c4: goto L_27c4;
        case 0x27c7: goto L_27c7;
        case 0x27cf: goto L_27cf;
        case 0x27d7: goto L_27d7;
        case 0x27e3: goto L_27e3;
        case 0x27f4: goto L_27f4;
        case 0x27f7: goto L_27f7;
        case 0x27fa: goto L_27fa;
        case 0x281a: goto L_281a;
        case 0x282f: goto L_282f;
        case 0x2832: goto L_2832;
        case 0x2841: goto L_2841;
        case 0x284d: goto L_284d;
        case 0x2852: goto L_2852;
        case 0x2865: goto L_2865;
        case 0x2866: goto L_2866;
        case 0x2869: goto L_2869;
        case 0x286a: goto L_286a;
        case 0x2876: goto L_2876;
        case 0x288e: goto L_288e;
        case 0x289b: goto L_289b;
        case 0x28a4: goto L_28a4;
        case 0x28b3: goto L_28b3;
        case 0x28c4: goto L_28c4;
        case 0x28ea: goto L_28ea;
        case 0x28f4: goto L_28f4;
        case 0x28fc: goto L_28fc;
        case 0x2919: goto L_2919;
        case 0x292b: goto L_292b;
        case 0x293d: goto L_293d;
        case 0x294f: goto L_294f;
        case 0x2957: goto L_2957;
        case 0x2982: goto L_2982;
        case 0x29a0: goto L_29a0;
        case 0x29a8: goto L_29a8;
        case 0x29ab: goto L_29ab;
        case 0x29ae: goto L_29ae;
        case 0x29b1: goto L_29b1;
        case 0x29e4: goto L_29e4;
        case 0x29e7: goto L_29e7;
        case 0x29f4: goto L_29f4;
        case 0x29f7: goto L_29f7;
        case 0x2a04: goto L_2a04;
        case 0x2a07: goto L_2a07;
        case 0x2a25: goto L_2a25;
        case 0x2a30: goto L_2a30;
        case 0x2a33: goto L_2a33;
        case 0x2a35: goto L_2a35;
        case 0x2a36: goto L_2a36;
        case 0x2a4c: goto L_2a4c;
        case 0x2a62: goto L_2a62;
        case 0x2a79: goto L_2a79;
        case 0x2a8f: goto L_2a8f;
        case 0x2aa6: goto L_2aa6;
        case 0x2abc: goto L_2abc;
        case 0x2ad2: goto L_2ad2;
        case 0x2ada: goto L_2ada;
        case 0x2adb: goto L_2adb;
        case 0x2ade: goto L_2ade;
        case 0x2aea: goto L_2aea;
        case 0x2af0: goto L_2af0;
        case 0x2b02: goto L_2b02;
        case 0x2b13: goto L_2b13;
        case 0x2b42: goto L_2b42;
        case 0x2b4e: goto L_2b4e;
        case 0x2b5f: goto L_2b5f;
        case 0x2b62: goto L_2b62;
        case 0x2b7b: goto L_2b7b;
        case 0x2b80: goto L_2b80;
        case 0x2b83: goto L_2b83;
        case 0x2b8a: goto L_2b8a;
        case 0x2ba1: goto L_2ba1;
        case 0x2ba4: goto L_2ba4;
        case 0x2ba7: goto L_2ba7;
        case 0x2bbb: goto L_2bbb;
        case 0x2bbe: goto L_2bbe;
        case 0x2bc7: goto L_2bc7;
        case 0x2bd0: goto L_2bd0;
        case 0x2bd6: goto L_2bd6;
        case 0x2be7: goto L_2be7;
        case 0x2bed: goto L_2bed;
        case 0x2bf3: goto L_2bf3;
        case 0x2bfb: goto L_2bfb;
        case 0x2c0e: goto L_2c0e;
        case 0x2c11: goto L_2c11;
        case 0x2c20: goto L_2c20;
        case 0x2c3c: goto L_2c3c;
        case 0x2c3f: goto L_2c3f;
        case 0x2c5a: goto L_2c5a;
        case 0x2c5b: goto L_2c5b;
        case 0x2c93: goto L_2c93;
        case 0x2c9c: goto L_2c9c;
        case 0x2ca2: goto L_2ca2;
        case 0x2cb0: goto L_2cb0;
        case 0x2cb6: goto L_2cb6;
        case 0x2cbc: goto L_2cbc;
        case 0x2ccf: goto L_2ccf;
        case 0x2ce0: goto L_2ce0;
        case 0x2ceb: goto L_2ceb;
        case 0x2cf1: goto L_2cf1;
        case 0x2cf9: goto L_2cf9;
        case 0x2d0c: goto L_2d0c;
        case 0x2d0f: goto L_2d0f;
        case 0x2d25: goto L_2d25;
        case 0x2d38: goto L_2d38;
        case 0x2d56: goto L_2d56;
        case 0x2d6f: goto L_2d6f;
        case 0x2d92: goto L_2d92;
        case 0x2da3: goto L_2da3;
        case 0x2db5: goto L_2db5;
        case 0x2db8: goto L_2db8;
        case 0x2dbb: goto L_2dbb;
        case 0x2dce: goto L_2dce;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_21f0:
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { return 0x21cc; }
L_21f9:
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_2209; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x2209); return _t; }
L_2209:
    return pop16(c);
L_220a:
    push16(c, (uint16_t)(c->ax));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x34)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1e)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->ax = (uint16_t)(0x2268U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x2265U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_224e:
    push16(c, (uint16_t)(c->ax));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->si);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_2265:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
L_2268:
    return pop16(c);
L_2269:
    return pop16(c);
L_226a:
    return pop16(c);
L_226b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    goto L_22bf;
L_2291:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_22a6; }
    return pop16(c);
L_22a6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
L_22bf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4233))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd)), c->bx);
    { uint16_t _res = alu_and16(c, c->ax, 0x1fffU); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x71a))));
    c->ds = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d9)), c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2))));
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x9U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x1U);
    push16(c, 0x2302); return 0xdc0d;
L_2302:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d9)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd)), 0x0U);
L_2310:
    return pop16(c);
L_2311:
    return pop16(c);
L_2312:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd80))), 0x0U);
    if ((!c->zf)) { goto L_2347; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((!c->zf)) { goto L_2383; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1a3))), 0x0U);
    if ((c->zf)) { goto L_2383; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x241)), 0x1U);
    c->bx = (uint16_t)(0x884U);
    push16(c, 0x233d); return 0xf388;
L_233d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda0)), 0x0U);
    push16(c, 0x2347); goto L_2460;
L_2347:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x1a3)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x198)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14c)), c->ax);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd80)), c->ax);
L_235a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x198))), c->al);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1a3))), c->al);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; if (savestate_has_pending()) return 0x235a; } goto L_235a; } }
L_2368:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1a3))), c->al);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; if (savestate_has_pending()) return 0x2368; } goto L_2368; } }
    push16(c, 0x2372); return 0x19f0;
L_2372:
    push16(c, 0x2375); return 0xa01c;
L_2375:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14c)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd80)), 0x0U);
L_2383:
    return pop16(c);
L_2384:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))), 0x0U);
    if ((!c->zf)) { goto L_23a0; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), 0xbU);
    if ((c->sf == c->of)) { goto L_23a0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x7c50U); c->ax = (uint16_t)(_res); }
    push16(c, 0x23a0); return 0x9972;
L_23a0:
    return pop16(c);
L_23a1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->ax);
    c->si = (uint16_t)(0x220U);
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_or16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_2422; }
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0x3939U);
    if ((!c->zf)) { goto L_23bd; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4251)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4251)), _res); }
L_23bd:
    c->si = (uint16_t)(c->bx);
    c->ds = (uint16_t)(c->cx);
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(0x2429U);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    if ((!c->zf)) { goto L_2422; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdae))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e)), c->ax);
    alu_cmp16(c, c->ax, 0x1U);
    if ((c->zf)) { goto L_23d9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_23d9:
    c->bx = (uint16_t)(0x0U);
    mus_int88(c);
    c->ax = (uint16_t)(0xdU);
    push16(c, 0x23e4); goto L_247f;
L_23e4:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x3U);
    if ((!c->zf)) { goto L_2421; }
    c->bx = (uint16_t)(0x1U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdb4))));
    ctvoice_call(c);
L_23f8:
    c->bx = (uint16_t)(0x2U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdb8))));
    ctvoice_call(c);
L_2404:
    c->bx = (uint16_t)(0x3U);
    ctvoice_call(c);
L_240c:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { return 0x06e9; }
    c->ax = (uint16_t)(c->cs);
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0xdacU);
    c->bx = (uint16_t)(0x5U);
    ctvoice_call(c);
L_2421:
    return pop16(c);
L_2422:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e)), c->ax);
    return pop16(c);
L_242b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x0U);
    if ((c->zf)) { goto L_245f; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x3U);
    if ((!c->zf)) { goto L_244b; }
    c->bx = (uint16_t)(0x8U);
    ctvoice_call(c);
L_2443:
    c->bx = (uint16_t)(0x9U);
    ctvoice_call(c);
L_244b:
    push16(c, 0x244e); goto L_2460;
L_244e:
    c->cx = (uint16_t)(0xaU);
    push16(c, 0x2454); return 0xf514;
L_2454:
    c->bx = (uint16_t)(0x4U);
    mus_int88(c);
    c->cx = (uint16_t)(0xaU);
    push16(c, 0x245f); return 0xf514;
L_245f:
    return pop16(c);
L_2460:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x0U);
    if ((c->zf)) { goto L_246e; }
    c->ax = (uint16_t)(0xdU);
    push16(c, 0x246e); goto L_2477;
L_246e:
    return pop16(c);
L_246f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd90))), 0x0U);
    if ((c->zf)) { goto L_248d; }
L_2477:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x2U);
    if ((c->sf != c->of)) { goto L_248d; }
L_247f:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(0x1U);
    mus_int88(c);
    c->bx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x152)), 0x1U);
L_248d:
    return pop16(c);
L_248e:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdac))), 0x0U);
    if ((c->zf)) { goto L_249e; }
    c->bx = (uint16_t)(0x8U);
    ctvoice_call(c);
L_249e:
    return pop16(c);
L_249f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd92))), 0x0U);
    if ((c->zf)) { goto L_2528; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x1U);
    if ((c->sf != c->of)) { goto L_2528; }
    /* nop */
    /* nop */
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd9c))), 0x0U);
    if ((c->zf)) { goto L_2504; }
    alu_cmp16(c, c->ax, 0x2dU);
    if ((c->sf != c->of)) { goto L_24c3; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    goto L_250f;
L_24c3:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xe54))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_2509; }
    push16(c, (uint16_t)(c->ax));
    push16(c, 0x24d5); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_248e; }
L_24d5:
    c->bx = (uint16_t)(pop16(c));
    push16(c, c->es);
    push16(c, (uint16_t)(c->di));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x24dd); return 0xf639;
L_24dd:
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42c))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    alu_cmp16(c, c->ax, 0x7243U);
    if ((c->zf)) { goto L_24f1; }
    push16(c, 0x24ef); return 0xf523;
L_24ef:
    goto L_2500;
L_24f1:
    { uint16_t _res = alu_add16(c, c->di, 0x1aU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42c))));
    c->bx = (uint16_t)(0x6U);
    ctvoice_call(c);
L_2500:
    c->di = (uint16_t)(pop16(c));
    c->es = pop16(c);
    c->bx = (uint16_t)(pop16(c));
    return pop16(c);
L_2504:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
L_2509:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xdfa))));
    c->bx = (uint16_t)(pop16(c));
L_250f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xda0))), 0x0U);
    if ((!c->zf)) { goto L_2528; }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_2528; }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2477; } }
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(0x2U);
    mus_int88(c);
    c->bx = (uint16_t)(pop16(c));
L_2528:
    return pop16(c);
L_2529:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8e))), 0x0U);
    if ((c->zf)) { goto L_2536; }
    c->bx = (uint16_t)(0x3U);
    mus_int88(c);
L_2536:
    return pop16(c);
L_2537:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), c->ax);
L_253d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp8(c, c->al, 0x24U);
    if ((c->zf)) { goto L_256f; }
    alu_cmp8(c, c->al, 0x20U);
    if ((c->zf)) { goto L_2567; }
    push16(c, (uint16_t)(c->bx));
    { uint16_t _res = alu_and16(c, c->ax, 0x1fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x155U); c->ax = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->ax));
    push16(c, 0x2554); return 0xdc0d;
L_2554:
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xa0U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0x255f); return 0xdc0d;
L_255f:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xa0U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->bx = (uint16_t)(pop16(c));
L_2567:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x12U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_253d; }
L_256f:
    return pop16(c);
L_2570:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x140U);
    c->bx = (uint16_t)(0x784U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x2cU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0xaU);
    push16(c, 0x2592); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2537; }
L_2592:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27a)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x25a0); return 0xe817;
L_25a0:
    c->bx = (uint16_t)(0x792U);
L_25a3:
    push16(c, 0x25a6); return 0xf388;
L_25a6:
    push16(c, (uint16_t)(c->bx));
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
L_25a9:
    push16(c, 0x25ac); return 0xf224;
L_25ac:
    push16(c, 0x25af); return 0xf257;
L_25af:
    if ((!c->zf)) { goto L_25e9; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x3ca))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25ac; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x3cb))));
    alu_cmp16(c, c->bx, 0x1U);
    if ((c->zf || (c->sf != c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25ac; } }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x3cf))));
    push16(c, 0x25d0); goto L_2638;
L_25d0:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25a9; } }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a))));
    c->ax = (uint16_t)(c->di);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->bp + 0x32e)), c->al);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x3e1U); c->bx = (uint16_t)(_res); }
L_25e4:
    push16(c, 0x25e7); return 0xf388;
L_25e7:
    goto L_2627;
L_25e9:
    push16(c, 0x25ec); goto L_2638;
L_25ec:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25a9; } }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a))));
    c->bx = (uint16_t)(c->di);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->bp + 0x32e)), c->bl);
    c->bx = (uint16_t)(0x409U);
    alu_cmp8(c, c->al, 0xdU);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25e4; } }
    c->bx = (uint16_t)(0x416U);
    alu_cmp8(c, c->al, 0x9U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25e4; } }
    c->bx = (uint16_t)(0x410U);
    alu_cmp8(c, c->al, 0x20U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25e4; } }
    c->bx = (uint16_t)(0x41aU);
    alu_cmp8(c, c->al, 0x8U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25e4; } }
    alu_cmp8(c, c->al, 0x20U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25a9; } }
    c->ah = (uint8_t)(c->al);
    alu_cmp8(c, c->al, 0x61U);
    if ((c->sf != c->of)) { goto L_2624; }
    alu_cmp8(c, c->al, 0x7aU);
    if ((!c->zf && (c->sf == c->of))) { goto L_2624; }
L_2624:
    push16(c, 0x2627); return 0xda8e;
L_2627:
    c->bx = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27a)), _res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a))), 0x6U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_25a3; } }
    return pop16(c);
L_2638:
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(c->di);
    alu_cmp8(c, c->al, 0x19U);
    if ((c->zf)) { goto L_2657; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x27a))));
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_2654; }
    c->bp = (uint16_t)(0x32eU);
L_264b:
    alu_cmp8(c, c->al, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    if ((c->zf)) { goto L_2657; }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_264b; } }
L_2654:
    alu_cmp16(c, c->ax, 0xffffU);
L_2657:
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_2659:
    push16(c, 0x265c); return 0x1017;
L_265c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6)), 0x120U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2df)), 0xa0U);
    c->ax = (uint16_t)(0xeU);
    push16(c, 0x2670); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_246f; }
L_2670:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x234)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424f)), c->ax);
    push16(c, 0x267d); return 0xe843;
L_267d:
    push16(c, 0x2680); return 0x2eae;
L_2680:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x774)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x776)), 0x3U);
    push16(c, 0x2690); return 0xe7e9;
L_2690:
    push16(c, 0x2693); return 0xf224;
L_2693:
    push16(c, 0x2696); goto L_2c5b;
L_2696:
    push16(c, 0x2699); goto L_2c93;
L_2699:
    c->ax = (uint16_t)(0x2712U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x778)), c->ax);
    c->ax = (uint16_t)(0x27a7U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77a)), c->ax);
    push16(c, 0x26aa); return 0x9f59;
L_26aa:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), 0x1U);
    if ((c->sf == c->of)) { goto L_26cd; }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xda2))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda2)), _res); }
    c->ax = (uint16_t)(0x5U);
    if ((c->zf)) { goto L_26c2; }
    c->ax = (uint16_t)(0x3U);
L_26c2:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424f)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x774)), 0x0U);
L_26cd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))));
    alu_cmp16(c, c->ax, 0x1U);
    if ((c->zf)) { goto L_26d9; }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_26d9:
    push16(c, 0x26dc); return 0xe843;
L_26dc:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x774)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x776)), 0x6U);
    push16(c, 0x26ec); goto L_2c5b;
L_26ec:
    c->ax = (uint16_t)(0x2751U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x778)), c->ax);
    c->ax = (uint16_t)(0x276eU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77a)), c->ax);
    push16(c, 0x26fd); goto L_2bc7;
L_26fd:
    push16(c, 0x2700); return 0x9f59;
L_2700:
    push16(c, 0x2703); return 0xe843;
L_2703:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2680; }
L_2712:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    c->bx = (uint16_t)(0x7c1U);
    c->cx = (uint16_t)(0x3U);
L_271f:
    push16(c, (uint16_t)(c->cx));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))), 0x4U);
    if ((c->zf)) { goto L_273a; }
    c->dx = (uint16_t)(0x3U);
    { uint16_t _res = alu_sub16(c, c->dx, c->cx); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))), c->dx);
    if ((!c->zf)) { goto L_273a; }
    c->ax = (uint16_t)(0x8U);
L_273a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), c->ax);
    push16(c, 0x2741); goto L_28ea;
L_2741:
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_271f; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    return pop16(c);
L_2751:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x52U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x2U);
    c->bx = (uint16_t)(0x7d1U);
    push16(c, 0x2765); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2537; }
L_2765:
    c->bx = (uint16_t)(0x7e7U);
    push16(c, 0x276b); goto L_28ea;
L_276b:
    goto L_28fc;
L_276e:
    push16(c, 0x2771); goto L_27a7;
L_2771:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0x0U);
    alu_cmp16(c, c->ax, 0x1U);
    if ((c->zf || (c->sf != c->of))) { goto L_27a6; }
    c->ax = (uint16_t)(0x3U);
    push16(c, 0x2787); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_249f; }
L_2787:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x2706U); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _t = (uint16_t)(c->bx); push16(c, 0x2797); return _t; }
L_2797:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))), 0x0U);
    if ((!c->zf)) { goto L_27a6; }
L_279f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), c->ax);
L_27a6:
    return pop16(c);
L_27a7:
    push16(c, 0x27aa); return 0xf257;
L_27aa:
    if ((c->zf)) { goto L_27c4; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((!c->zf)) { goto L_27c7; }
    alu_cmp8(c, c->al, 0x20U);
    if ((c->zf)) { goto L_27cf; }
    alu_cmp8(c, c->al, 0xdU);
    if ((c->zf)) { goto L_27cf; }
    alu_cmp8(c, c->al, 0x38U);
    if ((c->zf)) { goto L_27d7; }
    alu_cmp8(c, c->al, 0x32U);
    if ((c->zf)) { goto L_27e3; }
L_27c4:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_27c7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0x1U);
    return pop16(c);
L_27cf:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0x2U);
    return pop16(c);
L_27d7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))));
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_27c4; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x774)), c->ax);
    return pop16(c);
L_27e3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x776))));
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_27c4; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x774)), c->ax);
    return pop16(c);
L_27f4:
    push16(c, 0x27f7); return 0xe843;
L_27f7:
    push16(c, 0x27fa); return 0xea43;
L_27fa:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2df)), 0xc8U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x312)), 0x5U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x314)), 0x2U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    c->cx = (uint16_t)(0x40U);
    push16(c, 0x281a); return 0xd8b7;
L_281a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x312)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x314)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    push16(c, 0x282f); goto L_28b3;
L_282f:
    push16(c, 0x2832); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2570; }
L_2832:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2df)), 0xa0U);
    return pop16(c);
L_2841:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x3U);
    if ((c->sf != c->of)) { goto L_284d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_284d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7)), c->ax);
    return pop16(c);
L_2852:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd90))));
    { uint16_t _res = alu_xor16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd90)), c->ax);
    if ((c->zf)) { goto L_2866; }
    c->ax = (uint16_t)(0xeU);
    push16(c, 0x2865); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_246f; }
L_2865:
    return pop16(c);
L_2866:
    push16(c, 0x2869); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2460; }
L_2869:
    return pop16(c);
L_286a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd92))));
    { uint16_t _res = alu_xor16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd92)), c->ax);
    return pop16(c);
L_2876:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x75c))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->ax, 0x3U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x2U);
    if ((!c->zf)) { goto L_289b; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20e))), 0x0U);
    if ((!c->zf)) { goto L_289b; }
    push16(c, 0x288e); return 0xf004;
L_288e:
    c->ax = (uint16_t)(0x2U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20e))), 0x0U);
    if ((!c->zf)) { goto L_289b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_289b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x75c)), c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    push16(c, 0x28a4); return 0xf42a;
L_28a4:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x75c))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4239)), c->ax);
    return pop16(c);
L_28b3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, 0x28U); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(0x40U);
    c->ax = (uint16_t)(0xc0c0U);
L_28c4:
    c->cx = (uint16_t)(0x78U);
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->di, 0x50U); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x78U);
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->di, 0x50U); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x78U);
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->di, 0x50U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x101U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_28c4; } }
    c->cx = (uint16_t)(0x500U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 1);
    return pop16(c);
L_28ea:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    push16(c, 0x28f4); return 0xf388;
L_28f4:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    return pop16(c);
L_28fc:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x75c))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x83aU); c->bx = (uint16_t)(_res); }
    push16(c, 0x2919); return 0xf388;
L_2919:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x823U); c->bx = (uint16_t)(_res); }
    push16(c, 0x292b); return 0xf388;
L_292b:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd90))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x86aU); c->bx = (uint16_t)(_res); }
    push16(c, 0x293d); return 0xf388;
L_293d:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd92))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x877U); c->bx = (uint16_t)(_res); }
    push16(c, 0x294f); return 0xf388;
L_294f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    return pop16(c);
L_2957:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->di, 0x7fU); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->di, 0x2U); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(0x8U);
L_2982:
    push16(c, (uint16_t)(c->di));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_add16(c, c->di, 0x2U); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x20U);
    str_stos(c, 2, 1);
    c->di = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, c->di, 0x140U); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2982; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x1U);
    push16(c, 0x29a0); return 0xf388;
L_29a0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    return pop16(c);
L_29a8:
    push16(c, 0x29ab); return 0xe843;
L_29ab:
    push16(c, 0x29ae); return 0x0ff8;
L_29ae:
    push16(c, 0x29b1); return 0xea43;
L_29b1:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x120U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x726))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x708)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x72c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70a)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    push16(c, 0x29e4); return 0x20a1;
L_29e4:
    push16(c, 0x29e7); return 0xbe5e;
L_29e7:
    c->ax = (uint16_t)(0x9fe2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x6be4U);
    push16(c, 0x29f4); return 0x761c;
L_29f4:
    push16(c, 0x29f7); goto L_2a36;
L_29f7:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x782)), c->ax);
    push16(c, 0x2a04); return 0x9fb8;
L_2a04:
    push16(c, 0x2a07); return 0x1f0c;
L_2a07:
    c->ax = (uint16_t)(0x20U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x782))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x782)), _res); }
    c->ax = (uint16_t)(0xec19U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x778)), c->ax);
    c->ax = (uint16_t)(0x27a7U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77a)), c->ax);
    push16(c, 0x2a25); return 0x9f59;
L_2a25:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), 0x1U);
    if ((!c->zf)) { goto L_2a35; }
    push16(c, 0x2a30); return 0xe843;
L_2a30:
    push16(c, 0x2a33); return 0xea43;
L_2a33:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_2a35:
    return pop16(c);
L_2a36:
    c->bx = (uint16_t)(0x68ceU);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xbcU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x52U);
    push16(c, 0x2a4c); return 0x9608;
L_2a4c:
    c->bx = (uint16_t)(0x5bb0U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x44U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x42U);
    push16(c, 0x2a62); return 0x9608;
L_2a62:
    c->bx = (uint16_t)(0x5c04U);
    c->dx = (uint16_t)(0x781eU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x78U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x98U);
    push16(c, 0x2a79); return 0x9608;
L_2a79:
    c->bx = (uint16_t)(0x5b4cU);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x60U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x90U);
    push16(c, 0x2a8f); return 0x9608;
L_2a8f:
    c->bx = (uint16_t)(0x5bb6U);
    c->dx = (uint16_t)(0x79c6U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x38U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x88U);
    push16(c, 0x2aa6); return 0x9608;
L_2aa6:
    c->bx = (uint16_t)(0x5a3cU);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xa3U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0xa9U);
    push16(c, 0x2abc); return 0x9608;
L_2abc:
    c->bx = (uint16_t)(0x59eaU);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xcfU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0xb5U);
    push16(c, 0x2ad2); return 0x9608;
L_2ad2:
    c->bx = (uint16_t)(0x6c62U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x2ada); return 0x9608;
L_2ada:
    return pop16(c);
L_2adb:
    push16(c, 0x2ade); return 0xe843;
L_2ade:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8c))), c->ax);
    if ((!c->zf)) { goto L_2b02; }
    push16(c, 0x2aea); return 0x1017;
L_2aea:
    c->cx = (uint16_t)(0x2800U);
    push16(c, 0x2af0); return 0xebf4;
L_2af0:
    push16(c, (uint16_t)(c->ax));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x1400U);
    str_movs(c, c->ds, 2, 1);
L_2b02:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x120U);
    push16(c, 0x2b13); return 0xea43;
L_2b13:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x724))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x708)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x72a))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70a)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x722))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70c)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x728))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70e)), c->ax);
    c->ax = (uint16_t)(0x9fe2U);
    c->bx = (uint16_t)(0x6aceU);
    push16(c, 0x2b42); goto L_2b8a;
L_2b42:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x7c64U); c->ax = (uint16_t)(_res); }
    push16(c, 0x2b4e); return 0x9972;
L_2b4e:
    c->ax = (uint16_t)(0xec19U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x778)), c->ax);
    c->ax = (uint16_t)(0x27a7U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77a)), c->ax);
    push16(c, 0x2b5f); return 0x9f59;
L_2b5f:
    push16(c, 0x2b62); return 0xe843;
L_2b62:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8c))), c->ax);
    if ((!c->zf)) { goto L_2b7b; }
    c->ds = pop16(c);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x1400U);
    str_movs(c, c->ds, 2, 1);
L_2b7b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x2b80); return 0xd998;
L_2b80:
    push16(c, 0x2b83); return 0x1f0c;
L_2b83:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), 0x1U);
    return pop16(c);
L_2b8a:
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x782)), c->ax);
    push16(c, 0x2ba1); return 0x3057;
L_2ba1:
    push16(c, 0x2ba4); return 0x32b1;
L_2ba4:
    push16(c, 0x2ba7); return 0x1f0c;
L_2ba7:
    c->ax = (uint16_t)(0x20U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x782)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x756))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), _res); }
    push16(c, 0x2bbb); return 0x20a1;
L_2bbb:
    push16(c, 0x2bbe); return 0xbe5e;
L_2bbe:
    c->ax = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    return 0x761c;
L_2bc7:
    c->ax = (uint16_t)(0x9fe2U);
    c->bx = (uint16_t)(0x72d5U);
    push16(c, 0x2bd0); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2b8a; }
L_2bd0:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x2bd6); return 0x20ce;
L_2bd6:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x30U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x0U);
    push16(c, 0x2be7); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_220a; }
L_2be7:
    c->bx = (uint16_t)(0x5c04U);
    push16(c, 0x2bed); return 0x761c;
L_2bed:
    c->bx = (uint16_t)(0x781eU);
    push16(c, 0x2bf3); return 0x767e;
L_2bf3:
    c->ax = (uint16_t)(0x2bfbU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    return pop16(c);
L_2bfb:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x2c0e); return 0x72dd;
L_2c0e:
    push16(c, 0x2c11); return 0x7512;
L_2c11:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, 0x48U); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->cx);
    if ((c->sf == c->of)) { goto L_2c20; }
    c->ax = (uint16_t)(c->cx);
    goto L_2c3f;
L_2c20:
    c->dx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x774))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _a = c->dx; uint16_t _b = c->ax; c->dx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    alu_cmp16(c, c->ax, c->dx);
    if ((c->zf)) { goto L_2c3f; }
    if ((!c->zf && (c->sf == c->of))) { goto L_2c3c; }
    { uint16_t _res = alu_add16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
L_2c3c:
    { uint16_t _res = alu_sub16(c, c->ax, 0x2U); c->ax = (uint16_t)(_res); }
L_2c3f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0x2c5a); return 0x9a70;
L_2c5a:
    return pop16(c);
L_2c5b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x120U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x708)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x722))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70c)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x728))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70e)), c->ax);
    return pop16(c);
L_2c93:
    c->ax = (uint16_t)(0x2d38U);
    c->bx = (uint16_t)(0x6c6eU);
    push16(c, 0x2c9c); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_2b8a; }
L_2c9c:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x2ca2); return 0x20ce;
L_2ca2:
    c->ax = (uint16_t)(0x9bbeU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x2cb0); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_220a; }
L_2cb0:
    c->bx = (uint16_t)(0x6918U);
    push16(c, 0x2cb6); return 0x761c;
L_2cb6:
    c->bx = (uint16_t)(0x798aU);
    push16(c, 0x2cbc); return 0x767e;
L_2cbc:
    c->ax = (uint16_t)(0x2d6fU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30)), c->al);
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x2ccf); return 0x20ce;
L_2ccf:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xffa8U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x96U);
    push16(c, 0x2ce0); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_220a; }
L_2ce0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd96)), c->di);
    c->bx = (uint16_t)(0x7051U);
    push16(c, 0x2ceb); return 0x761c;
L_2ceb:
    c->bx = (uint16_t)(0x7b1aU);
    push16(c, 0x2cf1); return 0x767e;
L_2cf1:
    c->ax = (uint16_t)(0x2cf9U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    return pop16(c);
L_2cf9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x2d0c); return 0x72dd;
L_2d0c:
    push16(c, 0x2d0f); return 0x7512;
L_2d0f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(0x252U);
    push16(c, 0x2d25); return 0x9a7f;
L_2d25:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x14U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xfU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    return 0x9a7f;
L_2d38:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd96))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x30U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x5aU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x2d56); return 0x72dd;
L_2d56:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    return pop16(c);
L_2d6f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0xcda8U);
    if ((c->sf == c->of)) { goto L_2db5; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x80U);
    push16(c, 0x2d92); return 0xf56d;
L_2d92:
    { uint16_t _res = alu_add16(c, c->ax, 0x150U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x14U);
    push16(c, 0x2da3); return 0xf56d;
L_2da3:
    { uint16_t _res = alu_add16(c, c->ax, 0x3bU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), c->ax);
    if ((!c->zf)) { return 0x2e62; }
L_2db5:
    push16(c, 0x2db8); return 0x72dd;
L_2db8:
    push16(c, 0x2dbb); return 0x7512;
L_2dbb:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0x2dce); return 0x9a70;
L_2dce:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x3cU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x27a)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    return 0x2de3;
}
