/* Auto-generated static recompilation of ZX.BUM (chunk 14) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/savestate.h"

uint16_t zx_chunk_14(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xea53: goto L_ea53;
        case 0xea77: goto L_ea77;
        case 0xeb5f: goto L_eb5f;
        case 0xeb8c: goto L_eb8c;
        case 0xeba2: goto L_eba2;
        case 0xebad: goto L_ebad;
        case 0xebbe: goto L_ebbe;
        case 0xebe6: goto L_ebe6;
        case 0xebef: goto L_ebef;
        case 0xebf4: goto L_ebf4;
        case 0xec10: goto L_ec10;
        case 0xec19: goto L_ec19;
        case 0xec1a: goto L_ec1a;
        case 0xec1d: goto L_ec1d;
        case 0xec20: goto L_ec20;
        case 0xec26: goto L_ec26;
        case 0xec36: goto L_ec36;
        case 0xec41: goto L_ec41;
        case 0xec51: goto L_ec51;
        case 0xec54: goto L_ec54;
        case 0xec5b: goto L_ec5b;
        case 0xec73: goto L_ec73;
        case 0xec7e: goto L_ec7e;
        case 0xecd3: goto L_ecd3;
        case 0xecd4: goto L_ecd4;
        case 0xecfd: goto L_ecfd;
        case 0xed0d: goto L_ed0d;
        case 0xed19: goto L_ed19;
        case 0xed1a: goto L_ed1a;
        case 0xed45: goto L_ed45;
        case 0xed65: goto L_ed65;
        case 0xeda3: goto L_eda3;
        case 0xedb3: goto L_edb3;
        case 0xedd3: goto L_edd3;
        case 0xedd6: goto L_edd6;
        case 0xedd7: goto L_edd7;
        case 0xee17: goto L_ee17;
        case 0xee18: goto L_ee18;
        case 0xee6f: goto L_ee6f;
        case 0xee7a: goto L_ee7a;
        case 0xee8a: goto L_ee8a;
        case 0xee9b: goto L_ee9b;
        case 0xeea4: goto L_eea4;
        case 0xeea7: goto L_eea7;
        case 0xeeec: goto L_eeec;
        case 0xeeed: goto L_eeed;
        case 0xef1b: goto L_ef1b;
        case 0xef30: goto L_ef30;
        case 0xef36: goto L_ef36;
        case 0xef52: goto L_ef52;
        case 0xef57: goto L_ef57;
        case 0xef6b: goto L_ef6b;
        case 0xef6e: goto L_ef6e;
        case 0xef71: goto L_ef71;
        case 0xef77: goto L_ef77;
        case 0xef7a: goto L_ef7a;
        case 0xef80: goto L_ef80;
        case 0xef83: goto L_ef83;
        case 0xef86: goto L_ef86;
        case 0xef88: goto L_ef88;
        case 0xef8f: goto L_ef8f;
        case 0xef95: goto L_ef95;
        case 0xef9e: goto L_ef9e;
        case 0xefb4: goto L_efb4;
        case 0xefce: goto L_efce;
        case 0xefd4: goto L_efd4;
        case 0xefe0: goto L_efe0;
        case 0xeff0: goto L_eff0;
        case 0xeffa: goto L_effa;
        case 0xefff: goto L_efff;
        case 0xf000: goto L_f000;
        case 0xf001: goto L_f001;
        case 0xf002: goto L_f002;
        case 0xf004: goto L_f004;
        case 0xf00e: goto L_f00e;
        case 0xf021: goto L_f021;
        case 0xf029: goto L_f029;
        case 0xf044: goto L_f044;
        case 0xf047: goto L_f047;
        case 0xf055: goto L_f055;
        case 0xf05f: goto L_f05f;
        case 0xf062: goto L_f062;
        case 0xf07b: goto L_f07b;
        case 0xf08a: goto L_f08a;
        case 0xf0a1: goto L_f0a1;
        case 0xf0b0: goto L_f0b0;
        case 0xf0b1: goto L_f0b1;
        case 0xf0c6: goto L_f0c6;
        case 0xf0d4: goto L_f0d4;
        case 0xf0df: goto L_f0df;
        case 0xf0fd: goto L_f0fd;
        case 0xf0ff: goto L_f0ff;
        case 0xf10f: goto L_f10f;
        case 0xf112: goto L_f112;
        case 0xf115: goto L_f115;
        case 0xf145: goto L_f145;
        case 0xf15b: goto L_f15b;
        case 0xf16f: goto L_f16f;
        case 0xf171: goto L_f171;
        case 0xf174: goto L_f174;
        case 0xf177: goto L_f177;
        case 0xf1ad: goto L_f1ad;
        case 0xf1b9: goto L_f1b9;
        case 0xf1bc: goto L_f1bc;
        case 0xf1c2: goto L_f1c2;
        case 0xf1c9: goto L_f1c9;
        case 0xf1cb: goto L_f1cb;
        case 0xf1ce: goto L_f1ce;
        case 0xf1d1: goto L_f1d1;
        case 0xf203: goto L_f203;
        case 0xf217: goto L_f217;
        case 0xf224: goto L_f224;
        case 0xf22c: goto L_f22c;
        case 0xf233: goto L_f233;
        case 0xf243: goto L_f243;
        case 0xf248: goto L_f248;
        case 0xf251: goto L_f251;
        case 0xf254: goto L_f254;
        case 0xf257: goto L_f257;
        case 0xf290: goto L_f290;
        case 0xf298: goto L_f298;
        case 0xf2ae: goto L_f2ae;
        case 0xf2d7: goto L_f2d7;
        case 0xf2e3: goto L_f2e3;
        case 0xf30f: goto L_f30f;
        case 0xf313: goto L_f313;
        case 0xf32d: goto L_f32d;
        case 0xf333: goto L_f333;
        case 0xf339: goto L_f339;
        case 0xf33f: goto L_f33f;
        case 0xf345: goto L_f345;
        case 0xf348: goto L_f348;
        case 0xf34a: goto L_f34a;
        case 0xf356: goto L_f356;
        case 0xf358: goto L_f358;
        case 0xf35e: goto L_f35e;
        case 0xf35f: goto L_f35f;
        case 0xf36b: goto L_f36b;
        case 0xf36c: goto L_f36c;
        case 0xf376: goto L_f376;
        case 0xf380: goto L_f380;
        case 0xf382: goto L_f382;
        case 0xf383: goto L_f383;
        case 0xf388: goto L_f388;
        case 0xf3a1: goto L_f3a1;
        case 0xf3a5: goto L_f3a5;
        case 0xf3b1: goto L_f3b1;
        case 0xf3bc: goto L_f3bc;
        case 0xf3c4: goto L_f3c4;
        case 0xf3c9: goto L_f3c9;
        case 0xf3cf: goto L_f3cf;
        case 0xf3f3: goto L_f3f3;
        case 0xf3f9: goto L_f3f9;
        case 0xf42a: goto L_f42a;
        case 0xf439: goto L_f439;
        case 0xf43e: goto L_f43e;
        case 0xf448: goto L_f448;
        case 0xf455: goto L_f455;
        case 0xf460: goto L_f460;
        case 0xf475: goto L_f475;
        case 0xf476: goto L_f476;
        case 0xf489: goto L_f489;
        case 0xf497: goto L_f497;
        case 0xf49f: goto L_f49f;
        case 0xf4a8: goto L_f4a8;
        case 0xf4af: goto L_f4af;
        case 0xf4d2: goto L_f4d2;
        case 0xf4dd: goto L_f4dd;
        case 0xf4ec: goto L_f4ec;
        case 0xf4f7: goto L_f4f7;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_ea53:
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2be))));
    { uint16_t _res = alu_ror16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_ror16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint32_t _res = alu_xor32(c, c->ecx, c->ecx); c->ecx = (uint32_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    { uint32_t _res = alu_xor32(c, c->eax, c->eax); c->eax = (uint32_t)(_res); }
    str_stos(c, 4, 1);
    return pop16(c);
L_ea77:
    c->dx = (uint16_t)(0x3d4U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2bc)), c->ax);
    c->bx = (uint16_t)(0xc8U);
    { uint16_t _res = alu_sub16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2be)), c->bx);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->bh = (uint8_t)(c->ah);
    c->bl = (uint8_t)(c->bh);
    { uint16_t _res = alu_and16(c, c->bx, 0x201U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shl16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shl16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shl16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shl16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_shl8(c, c->bh, 0x1U); c->bh = (uint8_t)(_res); }
    c->ah = (uint8_t)(c->al);
    c->al = (uint8_t)(0x18U);
    io_out16(c, c->dx, c->ax);
    c->al = (uint8_t)(0x7U);
    io_out8(c, c->dx, c->al);
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->al = (uint8_t)(io_in8(c, c->dx));
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->ah = (uint8_t)(c->al);
    { uint8_t _res = alu_and8(c, c->ah, 0xefU); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_or8(c, c->ah, c->bl); c->ah = (uint8_t)(_res); }
    c->al = (uint8_t)(0x7U);
    io_out16(c, c->dx, c->ax);
    c->al = (uint8_t)(0x9U);
    io_out8(c, c->dx, c->al);
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->al = (uint8_t)(io_in8(c, c->dx));
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    c->ah = (uint8_t)(c->al);
    { uint8_t _res = alu_and8(c, c->ah, 0xbfU); c->ah = (uint8_t)(_res); }
    { uint8_t _res = alu_or8(c, c->ah, c->bh); c->ah = (uint8_t)(_res); }
    c->al = (uint8_t)(0x9U);
    io_out16(c, c->dx, c->ax);
    return pop16(c);
L_eb5f:
    c->ax = (uint16_t)(c->es);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x150)), c->ax);
    c->bx = (uint16_t)(0xf673U);
    { uint16_t _res = alu_add16(c, c->bx, 0x110U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x434)), c->bx);
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0xa8U); c->bx = (uint16_t)(_res); }
    c->bp = (uint16_t)(c->bx);
    c->ah = (uint8_t)(0x4aU);
    dos_int(c, 0x21);
    if ((c->cf)) { goto L_eba2; }
    c->ax = (uint16_t)(c->cs);
    c->es = (uint16_t)(c->ax);
    c->si = (uint16_t)(0x122U);
L_eb8c:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->si))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_ebad; }
    { uint16_t _res = alu_add16(c, c->bp, c->bx); c->bp = (uint16_t)(_res); }
    c->ah = (uint8_t)(0x48U);
    dos_int(c, 0x21);
    if ((c->cf)) { goto L_eba2; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->si)), c->ax);
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eb8c; }
L_eba2:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x441)), 0x1U);
    c->ax = (uint16_t)(pop16(c));
    goto L_ec41;
L_ebad:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x136)), c->bp);
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x122))));
    c->ss = (uint16_t)(c->ax);
    c->sp = (uint16_t)(0xfeU);
    push16(c, (uint16_t)(c->bx));
    return pop16(c);
L_ebbe:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x138)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x0U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x13a)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x0U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x13c)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x0U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x13e)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132))));
    { uint16_t _res = alu_add16(c, c->ax, 0x69dcU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x142)), c->ax);
L_ebe6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x142))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x140)), c->ax);
    return pop16(c);
L_ebef:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x140)), c->ax);
    return pop16(c);
L_ebf4:
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(c->cx);
    { uint16_t _res = alu_add16(c, c->bx, 0xfU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x140))));
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x140)), c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->bx = (uint16_t)(pop16(c));
    return pop16(c);
L_ec10:
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
L_ec19:
    return pop16(c);
L_ec1a:
    push16(c, 0xec1d); goto L_eeed;
L_ec1d:
    push16(c, 0xec20); goto L_ec7e;
L_ec20:
    c->dx = (uint16_t)(0x33eU);
    push16(c, 0xec26); return 0xe7b8;
L_ec26:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x168))), 0x0U);
    if ((!c->zf)) { goto L_ec36; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x148))));
    c->ah = (uint8_t)(0x0U);
    dos_int(c, 0x10);
L_ec36:
    c->ah = (uint8_t)(0x5U);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x15c))));
    dos_int(c, 0x10);
    push16(c, 0xec41); return 0xf648;
L_ec41:
    c->bx = (uint16_t)(0x443U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x441))), 0x1U);
    if ((c->sf != c->of)) { goto L_ec54; }
    if ((c->zf)) { goto L_ec51; }
    c->bx = (uint16_t)(0x470U);
L_ec51:
    push16(c, 0xec54); goto L_ec73;
L_ec54:
    c->al = (uint8_t)(0x0U);
    c->ah = (uint8_t)(0x4cU);
    dos_int(c, 0x21);
    return pop16(c);
L_ec5b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x148))));
    c->ah = (uint8_t)(0x0U);
    dos_int(c, 0x10);
    c->ah = (uint8_t)(0x5U);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x15c))));
    dos_int(c, 0x10);
    return pop16(c);
L_ec73:
    c->dx = (uint16_t)(c->bx);
    c->ax = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->ax);
    c->ah = (uint8_t)(0x9U);
    dos_int(c, 0x21);
    return pop16(c);
L_ec7e:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x145))), 0x0U);
    if ((c->zf)) { goto L_ecd3; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x145)), 0x0U);
    push16(c, cpu_get_flags(c));
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->bp));
    push16(c, (uint16_t)(c->si));
    push16(c, (uint16_t)(c->di));
    push16(c, c->ds);
    push16(c, c->es);
    c->intf = 0;
    c->ax = (uint16_t)(0x0U);
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0x24U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x15e))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x162))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    c->di = (uint16_t)(0x20U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x160))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x164))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ax);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x15d))));
    io_out8(c, 0x21U, c->al);
    c->intf = 1;
    c->es = pop16(c);
    c->ds = pop16(c);
    c->di = (uint16_t)(pop16(c));
    c->si = (uint16_t)(pop16(c));
    c->bp = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    cpu_set_flags(c, pop16(c));
L_ecd3:
    return pop16(c);
L_ecd4:
    c->ax = (uint16_t)(0x2c00U);
    dos_int(c, 0x21);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x230)), c->dx);
    { uint16_t _res = alu_add16(c, c->cx, c->dx); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22e)), c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x166))), 0x0U);
    if ((!c->zf)) { goto L_ed0d; }
    c->ax = (uint16_t)(0xf00U);
    dos_int(c, 0x10);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x148)), c->ax);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x15c)), c->bh);
    push16(c, 0xecfd); goto L_ed1a;
L_ecfd:
    c->ax = (uint16_t)(0x1a00U);
    dos_int(c, 0x10);
    alu_cmp8(c, c->bl, 0x7U);
    if ((c->cf)) { goto L_ed0d; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x147)), 0x1U);
L_ed0d:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x146)), 0x1U);
    c->dx = (uint16_t)(0x33eU);
    push16(c, 0xed19); return 0xe7b8;
L_ed19:
    return pop16(c);
L_ed1a:
    c->ax = (uint16_t)(0xdU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14a)), c->ax);
    dos_int(c, 0x10);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c5)), 0x4U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2aa)), 0x28U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a0)), 0x200U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a2)), 0xa400U);
    c->dx = (uint16_t)(0x33eU);
    return 0xe7b8;
L_ed45:
    c->ax = (uint16_t)(0x13U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14a)), c->ax);
    dos_int(c, 0x10);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c5)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2aa)), 0x140U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a0)), 0x0U);
    goto L_eda3;
L_ed65:
    c->ax = (uint16_t)(0x13U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14a)), c->ax);
    dos_int(c, 0x10);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c5)), 0x4U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2aa)), 0x50U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a0)), 0x400U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2a2)), 0xa800U);
    c->dx = (uint16_t)(0x3c4U);
    c->ax = (uint16_t)(0x604U);
    io_out16(c, c->dx, c->ax);
    c->dx = (uint16_t)(0x3d4U);
    c->ax = (uint16_t)(0x14U);
    io_out16(c, c->dx, c->ax);
    c->ax = (uint16_t)(0xe317U);
    io_out16(c, c->dx, c->ax);
    c->dx = (uint16_t)(0x3c4U);
    c->ax = (uint16_t)(0xf02U);
    io_out16(c, c->dx, c->ax);
L_eda3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a6))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x8000U);
    str_stos(c, 2, 1);
    return pop16(c);
L_edb3:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0x20U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x160)), c->ax);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x164)), c->ax);
    c->al = (uint8_t)(io_in8(c, 0x21U));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x15d)), c->al);
    push16(c, 0xedd3); goto L_edd7;
L_edd3:
    push16(c, 0xedd6); goto L_eea4;
L_edd6:
    return pop16(c);
L_edd7:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x145))), 0x0U);
    if ((!c->zf)) { goto L_ee17; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x145)), 0x1U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0x24U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x15e)), c->ax);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x162)), c->ax);
    c->al = (uint8_t)(io_in8(c, 0x21U));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x15d)), c->al);
    c->intf = 0;
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    c->di = (uint16_t)(0x24U);
    c->ax = (uint16_t)(0xee18U);
    c->df = 0;
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(c->cs);
    str_stos(c, 2, 0);
    c->al = (uint8_t)(0x0U);
    io_out8(c, 0x21U, c->al);
    c->intf = 1;
L_ee17:
    return pop16(c);
L_ee18:
    push16(c, cpu_get_flags(c));
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->bp));
    push16(c, (uint16_t)(c->si));
    push16(c, (uint16_t)(c->di));
    push16(c, c->ds);
    push16(c, c->es);
    c->ax = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->ax);
    c->al = (uint8_t)(io_in8(c, 0x60U));
    push16(c, (uint16_t)(c->ax));
    c->al = (uint8_t)(io_in8(c, 0x61U));
    { uint8_t _res = alu_or8(c, c->al, 0x80U); c->al = (uint8_t)(_res); }
    io_out8(c, 0x61U, c->al);
    { uint8_t _res = alu_and8(c, c->al, 0x7fU); c->al = (uint8_t)(_res); }
    io_out8(c, 0x61U, c->al);
    c->ax = (uint16_t)(pop16(c));
    c->bl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->bx, 0x7fU); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, 0x80U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_xor8(c, c->al, 0x80U); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x18a)), c->al);
    c->al = (uint8_t)(0x20U);
    io_out8(c, 0x20U, c->al);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1a7))), 0x0U);
    if ((c->zf)) { goto L_ee6f; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1c2))), 0x0U);
    if ((c->zf)) { goto L_ee6f; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1dd))), 0x0U);
    if ((c->zf)) { goto L_ee6f; }
    c->ax = (uint16_t)(0x40U);
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x1234U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(0x72)), c->ax);
    c->running = 0; return 0;
L_ee6f:
    c->es = pop16(c);
    c->ds = pop16(c);
    c->di = (uint16_t)(pop16(c));
    c->si = (uint16_t)(pop16(c));
    c->bp = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    cpu_set_flags(c, pop16(c));
    { uint16_t _ip = pop16(c); c->cs = pop16(c); cpu_set_flags(c, pop16(c)); return _ip; }
L_ee7a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b6))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b8))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b8)), c->ax);
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ee8a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b6))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b8))));
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_ee9b; }
    alu_cmp16(c, c->ax, c->cx);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; if (savestate_has_pending()) return 0xee8a; } goto L_ee8a; } }
L_ee9b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b6))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b8)), c->ax);
    return pop16(c);
L_eea4:
    push16(c, 0xeea7); goto L_ef77;
L_eea7:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x144))), 0x0U);
    if ((!c->zf)) { goto L_eeec; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x144)), 0x1U);
    c->intf = 0;
    c->al = (uint8_t)(0x3eU);
    io_out8(c, 0x43U, c->al);
    c->dx = (uint16_t)(0x12U);
    c->ax = (uint16_t)(0x34dcU);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x156))));
    alu_div16(c, c->bx);
    io_out8(c, 0x40U, c->al);
    c->al = (uint8_t)(c->ah);
    io_out8(c, 0x40U, c->al);
    push16(c, c->ds);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->ax);
    { uint32_t _la = SEG_OFF(c->ds, (uint16_t)(0x20)); c->bx = (uint16_t)(mem_r16(c, _la)); c->es = mem_r16(c, _la + 2); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(0x20)), 0xef1bU);
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(0x22)), c->cs);
    c->ds = pop16(c);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x158)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x15a)), c->es);
    c->intf = 1;
L_eeec:
    return pop16(c);
L_eeed:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x144))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eeec; } }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x144)), 0x0U);
    c->intf = 0;
    c->al = (uint8_t)(0x3eU);
    io_out8(c, 0x43U, c->al);
    c->al = (uint8_t)(0xa0U);
    io_out8(c, 0x40U, c->al);
    io_out8(c, 0x40U, c->al);
    push16(c, c->ds);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->ax);
    { uint32_t _la = SEG_OFF(c->cs, (uint16_t)(0x158)); c->bx = (uint16_t)(mem_r16(c, _la)); c->es = mem_r16(c, _la + 2); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(0x20)), c->bx);
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(0x22)), c->es);
    c->ds = pop16(c);
    c->intf = 1;
    return pop16(c);
L_ef1b:
    push16(c, cpu_get_flags(c));
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->bp));
    push16(c, (uint16_t)(c->si));
    push16(c, (uint16_t)(c->di));
    push16(c, c->ds);
    push16(c, c->es);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x152))), 0x0U);
    if ((c->zf)) { goto L_ef30; }
    push16(c, 0xef30); return 0x2529;
L_ef30:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x14e))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0xef36); return _t; }
L_ef36:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x14c))), 0x0U);
    if ((c->zf)) { goto L_ef57; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b4))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x156))));
    if ((c->sf != c->of)) { goto L_ef52; }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b2)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b2)), _res); }
L_ef52:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b4)), c->bx);
L_ef57:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b6)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b6)), _res); }
    c->al = (uint8_t)(0x20U);
    io_out8(c, 0x20U, c->al);
    c->es = pop16(c);
    c->ds = pop16(c);
    c->di = (uint16_t)(pop16(c));
    c->si = (uint16_t)(pop16(c));
    c->bp = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    c->bx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    cpu_set_flags(c, pop16(c));
    { uint16_t _ip = pop16(c); c->cs = pop16(c); cpu_set_flags(c, pop16(c)); return _ip; }
L_ef6b:
    push16(c, 0xef6e); goto L_ef77;
L_ef6e:
    c->dx = (uint16_t)(0x3daU);
L_ef71:
    c->al = (uint8_t)(io_in8(c, c->dx));
    { uint8_t _res = alu_and8(c, c->al, 0x8U); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef71; } }
    return pop16(c);
L_ef77:
    c->dx = (uint16_t)(0x3daU);
L_ef7a:
    c->al = (uint8_t)(io_in8(c, c->dx));
    { uint8_t _res = alu_and8(c, c->al, 0x8U); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef7a; } }
    return pop16(c);
L_ef80:
    push16(c, 0xef83); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef6b; }
L_ef83:
    push16(c, 0xef86); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef77; }
L_ef86:
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_ef88:
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->al = (uint8_t)(io_in8(c, c->dx));
    { uint8_t _res = alu_and8(c, c->al, 0x8U); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef88; } }
    return pop16(c);
L_ef8f:
    c->si = (uint16_t)(0x0U);
    c->cx = (uint16_t)(0x100U);
L_ef95:
    c->ax = (uint16_t)(0x100U);
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->cx));
    c->cx = (uint16_t)(0x8U);
L_ef9e:
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_rcr8(c, c->ah, 0x1U); c->ah = (uint8_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef9e; } }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->si)), c->ah);
    c->cx = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ef95; } }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x228))));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x229)), c->al);
    return pop16(c);
L_efb4:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20e))), 0x0U);
    if ((c->zf)) { goto L_f002; }
    c->dx = (uint16_t)(0x201U);
    c->intf = 0;
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20c)), c->ax);
    io_out8(c, c->dx, c->al);
    c->cx = (uint16_t)(0x5U);
L_efce:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_efce; } }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
L_efd4:
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, 0x7530U);
    if ((!c->zf && (c->sf == c->of))) { goto L_f001; }
    c->al = (uint8_t)(io_in8(c, c->dx));
    push16(c, (uint16_t)(c->cx));
    c->cx = (uint16_t)(0x2U);
L_efe0:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_efe0; } }
    c->cx = (uint16_t)(pop16(c));
    c->bl = (uint8_t)(c->al);
    { uint8_t _res = alu_or8(c, c->bh, c->al); c->bh = (uint8_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, 0x2U); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_eff0; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20c)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20c)), _res); }
L_eff0:
    { uint8_t _res = alu_and8(c, c->bl, 0x1U); c->bl = (uint8_t)(_res); }
    if ((c->zf)) { goto L_effa; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20a)), _res); }
L_effa:
    { uint8_t _res = alu_or8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_efd4; } }
    c->intf = 1;
L_efff:
    c->cf = 0;
L_f000:
    return pop16(c);
L_f001:
    c->intf = 1;
L_f002:
    c->cf = 1;
    return pop16(c);
L_f004:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20e)), 0x1U);
    push16(c, 0xf00e); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_efb4; }
L_f00e:
    if ((c->cf)) { goto L_f021; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20a))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x210)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x212)), c->ax);
    return pop16(c);
L_f021:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x20e)), 0x0U);
    return pop16(c);
L_f029:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x218)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21a)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x214)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x216)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21c)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21e)), c->al);
    return pop16(c);
L_f044:
    push16(c, 0xf047); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f029; }
L_f047:
    c->dx = (uint16_t)(0x201U);
    c->al = (uint8_t)(io_in8(c, c->dx));
    alu_test8(c, c->al, 0x10U);
    if ((!c->zf)) { goto L_f055; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21c)), 0x1U);
L_f055:
    alu_test8(c, c->al, 0x20U);
    if ((!c->zf)) { goto L_f05f; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21e)), 0x1U);
L_f05f:
    push16(c, 0xf062); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_efb4; }
L_f062:
    if ((c->cf)) { goto L_f0b0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20c))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x212))));
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->bx);
    if ((c->sf == c->of)) { goto L_f07b; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x218)), 0x1U);
    goto L_f08a;
L_f07b:
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x212)))); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_f08a; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x21a)), 0x1U);
L_f08a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20a))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x210))));
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->bx);
    if ((c->sf == c->of)) { goto L_f0a1; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x214)), 0x1U);
    goto L_f0b0;
L_f0a1:
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x210)))); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_f0b0; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x216)), 0x1U);
L_f0b0:
    return pop16(c);
L_f0b1:
    c->dx = (uint16_t)(0x498U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12a))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0xf0c6); goto L_f0fd;
L_f0c6:
    c->dx = (uint16_t)(0x4a0U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    push16(c, 0xf0d4); goto L_f0fd;
L_f0d4:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x440))), 0x0U);
    if ((!c->zf)) { goto L_f0df; }
    push16(c, 0xf0df); return 0xe621;
L_f0df:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31c))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x31e)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x31a)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x318))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x316)), c->ax);
    return pop16(c);
L_f0fd:
    c->bx = (uint16_t)(c->dx);
L_f0ff:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_f10f; }
    alu_cmp8(c, c->al, 0x5cU);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f0ff; } }
    c->dx = (uint16_t)(c->bx);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f0ff; }
L_f10f:
    push16(c, 0xf112); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ec7e; }
L_f112:
    push16(c, 0xf115); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eeed; }
L_f115:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43c)), c->ax);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x440)), 0x0U);
    c->ax = (uint16_t)(0x3d00U);
    c->bx = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->bx);
    dos_int(c, 0x21);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43e)), c->ax);
    if ((c->cf)) { goto L_f16f; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43e))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x436))));
    c->ds = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x438))));
L_f145:
    c->cx = (uint16_t)(0xfff0U);
    c->ax = (uint16_t)(0x3f00U);
    dos_int(c, 0x21);
    if ((c->cf)) { goto L_f16f; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), _res); }
    if ((!c->cf)) { goto L_f15b; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43c)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43c)), _res); }
L_f15b:
    alu_cmp16(c, c->ax, c->cx);
    if ((c->cf)) { goto L_f1ad; }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->ds);
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f145; }
L_f16f:
    goto L_f1c2;
L_f171:
    push16(c, 0xf174); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ec7e; }
L_f174:
    push16(c, 0xf177); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eeed; }
L_f177:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x440)), 0x0U);
    c->ax = (uint16_t)(0x3c00U);
    c->bx = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->bx);
    c->cx = (uint16_t)(0x0U);
    dos_int(c, 0x21);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43e)), c->ax);
    if ((c->cf)) { goto L_f1c2; }
    c->ah = (uint8_t)(0x40U);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43e))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x436))));
    c->ds = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x438))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    dos_int(c, 0x21);
    if ((!c->cf)) { goto L_f1ad; }
    goto L_f1c2;
L_f1ad:
    c->ah = (uint8_t)(0x3eU);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43e))));
    dos_int(c, 0x21);
    push16(c, 0xf1b9); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eea4; }
L_f1b9:
    push16(c, 0xf1bc); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_edd7; }
L_f1bc:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x436))));
    return pop16(c);
L_f1c2:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x440)), c->al);
    push16(c, 0xf1c9); return 0xf54b;
L_f1c9:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f1ad; }
L_f1cb:
    push16(c, 0xf1ce); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ec7e; }
L_f1ce:
    push16(c, 0xf1d1); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_eeed; }
L_f1d1:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x440)), 0x0U);
    c->ax = (uint16_t)(0x3c00U);
    c->bx = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->bx);
    c->cx = (uint16_t)(0x0U);
    dos_int(c, 0x21);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43e)), c->ax);
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f1c2; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43e))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x436))));
    c->ds = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x438))));
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43c))));
    { uint16_t _res = alu_add16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->zf)) { goto L_f217; }
L_f203:
    c->ah = (uint8_t)(0x40U);
    c->cx = (uint16_t)(0x8000U);
    dos_int(c, 0x21);
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f1c2; } }
    c->cx = (uint16_t)(c->ds);
    { uint16_t _res = alu_add16(c, c->cx, 0x800U); c->cx = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->cx);
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f203; } }
L_f217:
    c->ah = (uint8_t)(0x40U);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    dos_int(c, 0x21);
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f1ad; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f1c2; }
L_f224:
    c->cx = (uint16_t)(0x7fU);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(0x18aU);
L_f22c:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->si)), c->al);
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f22c; } }
    return pop16(c);
L_f233:
    { uint16_t _res = alu_and16(c, c->ax, 0x7fU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x29a)), c->ax);
    c->si = (uint16_t)(c->ax);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si + 0x18a))), 0x0U);
    return pop16(c);
L_f243:
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x29a))));
L_f248:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si + 0x18a))), 0x0U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f248; } }
    return pop16(c);
L_f251:
    push16(c, 0xf254); goto L_f257;
L_f254:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f251; } }
    return pop16(c);
L_f257:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3d1)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3cd)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3d5)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3d9)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3dd)), 0x0U);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x3ca)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3cb)), 0x0U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x57U);
L_f290:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si + 0x18a))), 0x0U);
    if ((!c->zf)) { goto L_f2e3; }
L_f298:
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f290; } }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x3c8))), 0x0U);
    if ((c->zf)) { goto L_f2ae; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x3cd))), 0x0U);
    if ((c->zf)) { goto L_f2ae; }
    { uint16_t _res = alu_add16(c, c->di, 0x57U); c->di = (uint16_t)(_res); }
L_f2ae:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->di + 0x370))));
    c->cl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x228))));
    alu_cmp8(c, c->al, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x22a))));
    if ((!c->zf)) { goto L_f2d7; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x22a))), 0x0U);
    if ((c->zf)) { goto L_f2d7; }
    { uint8_t _res = alu_dec8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x229)))); mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x229)), _res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x229))), 0x0U);
    if ((c->zf)) { goto L_f2d7; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_f2d7:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x22a)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x229)), c->cl);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    return pop16(c);
L_f2e3:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si + 0x370))));
    alu_cmp8(c, c->al, 0xc8U);
    if ((c->sf == c->of)) { goto L_f30f; }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0x7fU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x3cb)), c->bx);
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x3cd)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x3cf)), c->si);
    { uint8_t _res = alu_inc8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x3ca)))); mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x3ca)), _res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f298; }
L_f30f:
    c->di = (uint16_t)(c->si);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f298; }
L_f313:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_f32d; }
    alu_cmp16(c, c->ax, 0x2710U);
    if ((c->sf == c->of)) { goto L_f32d; }
    alu_cmp16(c, c->ax, 0x3e8U);
    if ((c->sf == c->of)) { goto L_f333; }
    alu_cmp16(c, c->ax, 0x64U);
    if ((c->sf == c->of)) { goto L_f339; }
    alu_cmp16(c, c->ax, 0xaU);
    if ((c->sf == c->of)) { goto L_f33f; }
    goto L_f35f;
L_f32d:
    c->cx = (uint16_t)(0x2710U);
    push16(c, 0xf333); goto L_f348;
L_f333:
    c->cx = (uint16_t)(0x3e8U);
    push16(c, 0xf339); goto L_f348;
L_f339:
    c->cx = (uint16_t)(0x64U);
    push16(c, 0xf33f); goto L_f348;
L_f33f:
    c->cx = (uint16_t)(0xaU);
    push16(c, 0xf345); goto L_f348;
L_f345:
    c->cx = (uint16_t)(0x1U);
L_f348:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
L_f34a:
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f34a; } }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    push16(c, 0xf356); goto L_f36c;
L_f356:
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    return pop16(c);
L_f358:
    push16(c, (uint16_t)(c->ax));
    c->al = (uint8_t)(c->ah);
    push16(c, 0xf35e); goto L_f35f;
L_f35e:
    c->ax = (uint16_t)(pop16(c));
L_f35f:
    push16(c, (uint16_t)(c->ax));
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_shr8(c, c->al, 0x1U); c->al = (uint8_t)(_res); }
    push16(c, 0xf36b); goto L_f36c;
L_f36b:
    c->ax = (uint16_t)(pop16(c));
L_f36c:
    { uint8_t _res = alu_and8(c, c->al, 0xfU); c->al = (uint8_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, 0x30U); c->al = (uint8_t)(_res); }
    alu_cmp8(c, c->al, 0x3aU);
    if ((c->sf != c->of)) { goto L_f376; }
    { uint8_t _res = alu_add8(c, c->al, 0x7U); c->al = (uint8_t)(_res); }
L_f376:
    c->ah = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x240))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    push16(c, 0xf380); return 0xda8e;
L_f380:
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
L_f382:
    return pop16(c);
L_f383:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x240)), c->ah);
L_f388:
    c->ah = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp8(c, c->ah, 0x24U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f382; } }
    { uint8_t _res = alu_and8(c, c->ah, c->ah); c->ah = (uint8_t)(_res); }
    if ((c->sf)) { goto L_f3a5; }
    alu_cmp8(c, c->ah, 0x20U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f383; } }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x240))));
    push16(c, 0xf3a1); return 0xda8e;
L_f3a1:
    { uint8_t _res = alu_inc8(c, c->dh); c->dh = (uint8_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f388; }
L_f3a5:
    { uint8_t _res = alu_and8(c, c->ah, 0x7fU); c->ah = (uint8_t)(_res); }
    c->dh = (uint8_t)(c->ah);
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    c->dl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f388; }
L_f3b1:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x16a))), 0x0U);
    if ((c->zf)) { goto L_f3c4; }
    push16(c, 0xf3bc); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f044; }
L_f3bc:
    c->bp = (uint16_t)(0x6U);
    c->cx = (uint16_t)(0x2U);
    goto L_f3c9;
L_f3c4:
    { uint16_t _res = alu_xor16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x8U);
L_f3c9:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, c->di, c->di); c->di = (uint16_t)(_res); }
L_f3cf:
    c->bl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bp + 0x32e))));
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x18a))));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->di + 0x214)), c->al);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->bl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bp + 0x326))));
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x18a))));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->di + 0x214)), c->al);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f3cf; } }
    return pop16(c);
L_f3f3:
    c->cx = (uint16_t)(0xaU);
    c->bx = (uint16_t)(0x214U);
L_f3f9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)), c->ax);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f3f9; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x16a))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x16c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16a)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16c)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x16e))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x170))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16e)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x170)), c->ax);
    return pop16(c);
L_f42a:
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_f439; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x20e))), 0x0U);
    if ((!c->zf)) { goto L_f439; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_f439:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16a)), c->ax);
    return pop16(c);
L_f43e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x174))), c->ax);
    if ((c->zf)) { goto L_f448; }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
L_f448:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x172)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x180)), c->ax);
    return pop16(c);
L_f455:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x172)), c->ax);
    return pop16(c);
L_f460:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x172))), 0x0U);
    if ((c->zf)) { goto L_f475; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x16e))));
    { uint16_t _res = alu_xor16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x174)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x16e)), c->ax);
L_f475:
    return pop16(c);
L_f476:
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21c))), 0x0U);
    if ((c->zf)) { goto L_f489; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x224))), 0x0U);
    if ((!c->zf)) { goto L_f489; }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_f489:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x226)), c->cl);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x21c))));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x224)), c->al);
    return pop16(c);
L_f497:
    c->cx = (uint16_t)(0x7fU);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(0x18aU);
L_f49f:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si))), c->al);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f497; } }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_f49f; } }
    return pop16(c);
L_f4a8:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x174)), c->ax);
    return pop16(c);
L_f4af:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x182)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x184)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x186)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x188)), c->dx);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x17c)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x17e)), c->dx);
    return pop16(c);
L_f4d2:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x184)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x182)), c->dx);
    return pop16(c);
L_f4dd:
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x184))));
    if ((c->sf == c->of)) { goto L_f4ec; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x184))));
    goto L_f4f7;
L_f4ec:
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x186))));
    if ((c->zf || (c->sf != c->of))) { goto L_f4f7; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x186))));
L_f4f7:
    { uint16_t _res = alu_add16(c, c->bx, c->dx); c->bx = (uint16_t)(_res); }
    return 0xf4f9;
}
