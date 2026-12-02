/* Auto-generated static recompilation of ZX.BUM (chunk 11) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_11(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xc49e: goto L_c49e;
        case 0xc4a8: goto L_c4a8;
        case 0xc4ae: goto L_c4ae;
        case 0xc4b1: goto L_c4b1;
        case 0xc4d6: goto L_c4d6;
        case 0xc4dc: goto L_c4dc;
        case 0xc517: goto L_c517;
        case 0xc537: goto L_c537;
        case 0xc569: goto L_c569;
        case 0xc56c: goto L_c56c;
        case 0xc572: goto L_c572;
        case 0xc576: goto L_c576;
        case 0xc5a3: goto L_c5a3;
        case 0xc5b9: goto L_c5b9;
        case 0xc5da: goto L_c5da;
        case 0xc5fa: goto L_c5fa;
        case 0xc5fb: goto L_c5fb;
        case 0xc619: goto L_c619;
        case 0xc636: goto L_c636;
        case 0xc641: goto L_c641;
        case 0xc653: goto L_c653;
        case 0xc659: goto L_c659;
        case 0xc665: goto L_c665;
        case 0xc67f: goto L_c67f;
        case 0xc693: goto L_c693;
        case 0xc6b3: goto L_c6b3;
        case 0xc6d0: goto L_c6d0;
        case 0xc6e9: goto L_c6e9;
        case 0xc6fc: goto L_c6fc;
        case 0xc6fd: goto L_c6fd;
        case 0xc711: goto L_c711;
        case 0xc73f: goto L_c73f;
        case 0xc759: goto L_c759;
        case 0xc75f: goto L_c75f;
        case 0xc78d: goto L_c78d;
        case 0xc791: goto L_c791;
        case 0xc79d: goto L_c79d;
        case 0xc7b0: goto L_c7b0;
        case 0xc7c0: goto L_c7c0;
        case 0xc7c9: goto L_c7c9;
        case 0xc7dd: goto L_c7dd;
        case 0xc7de: goto L_c7de;
        case 0xc7ea: goto L_c7ea;
        case 0xc7eb: goto L_c7eb;
        case 0xc7ee: goto L_c7ee;
        case 0xc7f1: goto L_c7f1;
        case 0xc802: goto L_c802;
        case 0xc803: goto L_c803;
        case 0xc808: goto L_c808;
        case 0xc80b: goto L_c80b;
        case 0xc810: goto L_c810;
        case 0xc831: goto L_c831;
        case 0xc837: goto L_c837;
        case 0xc83f: goto L_c83f;
        case 0xc845: goto L_c845;
        case 0xc853: goto L_c853;
        case 0xc873: goto L_c873;
        case 0xc876: goto L_c876;
        case 0xc87b: goto L_c87b;
        case 0xc8b1: goto L_c8b1;
        case 0xc8b8: goto L_c8b8;
        case 0xc8d0: goto L_c8d0;
        case 0xc8fe: goto L_c8fe;
        case 0xc905: goto L_c905;
        case 0xc918: goto L_c918;
        case 0xc937: goto L_c937;
        case 0xc945: goto L_c945;
        case 0xc94c: goto L_c94c;
        case 0xc966: goto L_c966;
        case 0xc97d: goto L_c97d;
        case 0xc99d: goto L_c99d;
        case 0xc99f: goto L_c99f;
        case 0xc9bc: goto L_c9bc;
        case 0xc9c3: goto L_c9c3;
        case 0xc9c6: goto L_c9c6;
        case 0xc9da: goto L_c9da;
        case 0xc9dd: goto L_c9dd;
        case 0xc9e3: goto L_c9e3;
        case 0xc9e7: goto L_c9e7;
        case 0xca0a: goto L_ca0a;
        case 0xca24: goto L_ca24;
        case 0xca38: goto L_ca38;
        case 0xca39: goto L_ca39;
        case 0xca3f: goto L_ca3f;
        case 0xca43: goto L_ca43;
        case 0xca55: goto L_ca55;
        case 0xca5b: goto L_ca5b;
        case 0xca86: goto L_ca86;
        case 0xca87: goto L_ca87;
        case 0xca99: goto L_ca99;
        case 0xca9f: goto L_ca9f;
        case 0xcac5: goto L_cac5;
        case 0xcac6: goto L_cac6;
        case 0xcae9: goto L_cae9;
        case 0xcb0b: goto L_cb0b;
        case 0xcb15: goto L_cb15;
        case 0xcb1e: goto L_cb1e;
        case 0xcb2a: goto L_cb2a;
        case 0xcb31: goto L_cb31;
        case 0xcb5f: goto L_cb5f;
        case 0xcb68: goto L_cb68;
        case 0xcb6b: goto L_cb6b;
        case 0xcb73: goto L_cb73;
        case 0xcb84: goto L_cb84;
        case 0xcb8a: goto L_cb8a;
        case 0xcb94: goto L_cb94;
        case 0xcba0: goto L_cba0;
        case 0xcbab: goto L_cbab;
        case 0xcbad: goto L_cbad;
        case 0xcbc1: goto L_cbc1;
        case 0xcbd2: goto L_cbd2;
        case 0xcbd5: goto L_cbd5;
        case 0xcbd8: goto L_cbd8;
        case 0xcc1e: goto L_cc1e;
        case 0xcc24: goto L_cc24;
        case 0xcc46: goto L_cc46;
        case 0xcc50: goto L_cc50;
        case 0xcc54: goto L_cc54;
        case 0xcc5a: goto L_cc5a;
        case 0xcc60: goto L_cc60;
        case 0xcc63: goto L_cc63;
        case 0xcc6f: goto L_cc6f;
        case 0xcc7b: goto L_cc7b;
        case 0xcc7e: goto L_cc7e;
        case 0xcc85: goto L_cc85;
        case 0xcc86: goto L_cc86;
        case 0xcca7: goto L_cca7;
        case 0xccac: goto L_ccac;
        case 0xccaf: goto L_ccaf;
        case 0xccc0: goto L_ccc0;
        case 0xccc8: goto L_ccc8;
        case 0xccda: goto L_ccda;
        case 0xcce9: goto L_cce9;
        case 0xccf4: goto L_ccf4;
        case 0xccfc: goto L_ccfc;
        case 0xccfe: goto L_ccfe;
        case 0xcd08: goto L_cd08;
        case 0xcd13: goto L_cd13;
        case 0xcd1b: goto L_cd1b;
        case 0xcd1d: goto L_cd1d;
        case 0xcd30: goto L_cd30;
        case 0xcd35: goto L_cd35;
        case 0xcd3e: goto L_cd3e;
        case 0xcd42: goto L_cd42;
        case 0xcd4b: goto L_cd4b;
        case 0xcd83: goto L_cd83;
        case 0xcd91: goto L_cd91;
        case 0xcd95: goto L_cd95;
        case 0xcda5: goto L_cda5;
        case 0xcdb2: goto L_cdb2;
        case 0xcdb6: goto L_cdb6;
        case 0xcdc4: goto L_cdc4;
        case 0xcdd2: goto L_cdd2;
        case 0xcde4: goto L_cde4;
        case 0xce02: goto L_ce02;
        case 0xce05: goto L_ce05;
        case 0xce08: goto L_ce08;
        case 0xce28: goto L_ce28;
        case 0xce2e: goto L_ce2e;
        case 0xce46: goto L_ce46;
        case 0xce49: goto L_ce49;
        case 0xce4d: goto L_ce4d;
        case 0xce67: goto L_ce67;
        case 0xce95: goto L_ce95;
        case 0xce9c: goto L_ce9c;
        case 0xcea4: goto L_cea4;
        case 0xced6: goto L_ced6;
        case 0xcef3: goto L_cef3;
        case 0xcf06: goto L_cf06;
        case 0xcf41: goto L_cf41;
        case 0xcf4d: goto L_cf4d;
        case 0xcf59: goto L_cf59;
        case 0xcf62: goto L_cf62;
        case 0xcf72: goto L_cf72;
        case 0xcf75: goto L_cf75;
        case 0xcf78: goto L_cf78;
        case 0xcfa1: goto L_cfa1;
        case 0xcfa7: goto L_cfa7;
        case 0xcfb2: goto L_cfb2;
        case 0xcfbd: goto L_cfbd;
        case 0xcfd7: goto L_cfd7;
        case 0xcfea: goto L_cfea;
        case 0xcff8: goto L_cff8;
        case 0xd00f: goto L_d00f;
        case 0xd020: goto L_d020;
        case 0xd022: goto L_d022;
        case 0xd023: goto L_d023;
        case 0xd026: goto L_d026;
        case 0xd02d: goto L_d02d;
        case 0xd030: goto L_d030;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_c49e:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40)), c->ax);
    c->ax = (uint16_t)(0x26U);
    push16(c, 0xc4a8); return 0x249f;
L_c4a8:
    c->cx = (uint16_t)(0x40U);
    push16(c, 0xc4ae); return 0x20ce;
L_c4ae:
    push16(c, 0xc4b1); return 0x220a;
L_c4b1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x8fbeU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    c->bx = (uint16_t)(0x7bc0U);
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    push16(c, 0xc4d6); return 0x767e;
L_c4d6:
    c->bx = (uint16_t)(0x5888U);
    push16(c, 0xc4dc); return 0x761c;
L_c4dc:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1fffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x732))));
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    { uint8_t _res = alu_sub8(c, c->al, 0x80U); c->al = (uint8_t)(_res); }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e))), c->dl);
    if ((c->zf)) { goto L_c517; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
L_c517:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x1))));
    { uint8_t _res = alu_sub8(c, c->al, 0x80U); c->al = (uint8_t)(_res); }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0xcU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x10U);
    push16(c, 0xc537); return 0xf56d;
L_c537:
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al);
    if ((c->zf)) { goto L_c569; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a))));
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
L_c569:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c56c:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x57)), c->al);
L_c572:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c576:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424d))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->dx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x423b))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    alu_test16(c, c->cx, 0x1U);
    if ((!c->zf)) { goto L_c5a3; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4245))));
    if ((c->cf)) { goto L_c5a3; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_c5a3:
    alu_test16(c, c->cx, 0x2U);
    if ((!c->zf)) { goto L_c5b9; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4249))));
    if ((!c->cf && !c->zf)) { goto L_c5b9; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_c5b9:
    alu_test16(c, c->cx, 0x4U);
    if ((!c->zf)) { goto L_c5da; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    if ((c->cf)) { goto L_c5da; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_c5da:
    alu_test16(c, c->cx, 0x8U);
    if ((!c->zf)) { goto L_c5fa; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    if ((!c->cf && !c->zf)) { goto L_c5fa; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_c5fa:
    return pop16(c);
L_c5fb:
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0xfff0U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x7U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc619); goto L_c6d0;
L_c619:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x40U);
    if ((!c->zf)) { goto L_c653; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_and16(c, c->ax, 0xcU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xcU);
    if ((!c->zf)) { goto L_c636; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4239))), 0x0U);
    if ((c->zf)) { goto L_c659; }
L_c636:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56))), c->al);
    if ((!c->zf)) { goto L_c659; }
    push16(c, 0xc641); return 0xc3a6;
L_c641:
    c->ax = (uint16_t)(0xffffU);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52)), c->al);
    c->ax = (uint16_t)(0x53U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c653:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56)), c->al);
L_c659:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x1U);
    if ((!c->zf)) { goto L_c67f; }
    push16(c, 0xc665); return 0x1982;
L_c665:
    alu_cmp8(c, c->al, 0x4U);
    if ((!c->zf)) { goto L_c67f; }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_inc8(c, c->al); c->al = (uint8_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0xfffbU);
    goto L_c6b3;
L_c67f:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x2U);
    if ((!c->zf)) { goto L_c6b3; }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))));
    { uint8_t _res = alu_dec8(c, c->al); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { goto L_c693; }
    c->ax = (uint16_t)(0x8U);
L_c693:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x5U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))), 0x4U);
    if ((c->zf)) { goto L_c6b3; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c6b3:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))));
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, 0x8014U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28)), c->ax);
    return pop16(c);
L_c6d0:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x4U);
    if ((!c->zf)) { goto L_c6e9; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), 0xffffU);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    goto L_c6fc;
L_c6e9:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x8U);
    if ((!c->zf)) { goto L_c6fc; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
L_c6fc:
    return pop16(c);
L_c6fd:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))));
    alu_cmp16(c, c->dx, 0xeU);
    if ((c->sf == c->of)) { goto L_c711; }
    { uint16_t _res = alu_inc16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->dx);
L_c711:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    c->ax = (uint16_t)(0x6U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x0U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x4U);
    if ((!c->zf)) { goto L_c73f; }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->dx);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->dl);
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    goto L_c75f;
L_c73f:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x8U);
    if ((!c->zf)) { goto L_c759; }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->dx);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->dl);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    goto L_c75f;
L_c759:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->dx);
L_c75f:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))));
    alu_cmp16(c, c->cx, 0x81U);
    if ((c->zf)) { goto L_c803; }
    alu_cmp16(c, c->dx, 0x81U);
    if ((c->zf)) { goto L_c803; }
    alu_cmp16(c, c->cx, 0x80U);
    if ((c->zf)) { goto L_c7eb; }
    alu_cmp16(c, c->dx, 0x80U);
    if ((c->zf)) { goto L_c7eb; }
    alu_cmp16(c, c->cx, 0x4U);
    if ((!c->zf)) { goto L_c791; }
    push16(c, 0xc78d); return 0x1982;
L_c78d:
    alu_cmp8(c, c->al, 0x4U);
    if ((c->zf)) { goto L_c7f1; }
L_c791:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4249))));
    if ((c->sf == c->of)) { goto L_c808; }
L_c79d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x4000U);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    push16(c, 0xc7b0); return 0xc199;
L_c7b0:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((c->zf)) { goto L_c7ea; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a)), c->al);
    push16(c, 0xc7c0); goto L_ce05;
L_c7c0:
    if ((!c->zf)) { goto L_c7c9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    return pop16(c);
L_c7c9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53))), c->al);
    if ((c->sf)) { goto L_c7de; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    c->bx = (uint16_t)(0x4c0cU);
    push16(c, 0xc7dd); return 0x7651;
L_c7dd:
    return pop16(c);
L_c7de:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    c->bx = (uint16_t)(0x4e86U);
    push16(c, 0xc7ea); return 0x7651;
L_c7ea:
    return pop16(c);
L_c7eb:
    push16(c, 0xc7ee); return 0x9649;
L_c7ee:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c79d; } }
    return pop16(c);
L_c7f1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    c->bx = (uint16_t)(0x4cf4U);
    push16(c, 0xc802); return 0x7651;
L_c802:
    return pop16(c);
L_c803:
    c->ax = (uint16_t)(0x1U);
    goto L_c80b;
L_c808:
    c->ax = (uint16_t)(0x5U);
L_c80b:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, 0xc810); return 0x7651;
L_c810:
    c->dx = (uint16_t)(0x0U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28)), c->dx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59)), c->dl);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x423d)), c->dx);
    alu_cmp16(c, c->ax, 0x1U);
    if ((!c->zf)) { goto L_c83f; }
    c->bx = (uint16_t)(0x636aU);
    c->dx = (uint16_t)(0x7a24U);
    push16(c, 0xc831); return 0x9608;
L_c831:
    c->ax = (uint16_t)(0x19U);
    push16(c, 0xc837); goto L_cc5a;
L_c837:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), c->dx);
    return pop16(c);
L_c83f:
    alu_cmp16(c, c->ax, 0x6U);
    if ((!c->zf)) { goto L_c845; }
    return pop16(c);
L_c845:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), c->dx);
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff)), c->dx);
    return pop16(c);
L_c853:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x0U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))), 0x80U);
    if ((c->zf)) { goto L_c873; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))), 0x80U);
    if ((!c->zf)) { goto L_c87b; }
L_c873:
    push16(c, 0xc876); return 0x9649;
L_c876:
    if ((c->zf)) { goto L_c87b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c87b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((!c->zf)) { goto L_c918; }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x4U);
    if ((!c->zf)) { goto L_c8d0; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5d)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x55)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((!c->zf)) { goto L_c8b8; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
    c->bx = (uint16_t)(0x51f8U);
    push16(c, 0xc8b1); return 0x7651;
L_c8b1:
    c->ax = (uint16_t)(0x4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_c8b8:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_neg16(c, c->cx); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    goto L_c918;
L_c8d0:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x8U);
    if ((!c->zf)) { goto L_c918; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5d)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x55)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((!c->zf)) { goto L_c905; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
    c->bx = (uint16_t)(0x51f8U);
    push16(c, 0xc8fe); return 0x7651;
L_c8fe:
    c->ax = (uint16_t)(0x4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_c905:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
L_c918:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((c->zf)) { goto L_c94c; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5b))), c->al);
    if ((c->zf)) { goto L_c94c; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))), c->ax);
    if ((!c->zf)) { goto L_c937; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))), c->ax);
    if ((c->zf)) { goto L_c937; }
    /* nop */
L_c937:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5c))), c->al);
    if ((c->zf)) { goto L_c94c; }
    c->bx = (uint16_t)(0x522eU);
    push16(c, 0xc945); return 0x7651;
L_c945:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
L_c94c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x2000U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424b)), 0x0U);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    push16(c, 0xc966); return 0xc199;
L_c966:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((!c->zf)) { goto L_c97d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c97d:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424b))), 0x0U);
    if ((!c->zf)) { goto L_c99f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x64))), c->al);
    if ((c->zf)) { goto L_c9c3; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x64)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    c->bx = (uint16_t)(0x4c0cU);
    push16(c, 0xc99d); return 0x7651;
L_c99d:
    goto L_c9c3;
L_c99f:
    c->ax = (uint16_t)(0x509aU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26))), c->ax);
    if ((c->zf)) { goto L_c9c3; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((c->zf)) { goto L_c9c3; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))), c->ax);
    if ((!c->zf)) { goto L_c9c3; }
    c->bx = (uint16_t)(0x509aU);
    push16(c, 0xc9bc); return 0x7651;
L_c9bc:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x64)), c->al);
L_c9c3:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c9c6:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x40U);
    if ((!c->zf)) { goto L_c9dd; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56))), c->al);
    if ((!c->zf)) { goto L_c9e3; }
    push16(c, 0xc9da); return 0xc3a6;
L_c9da:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c9dd:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56)), c->al);
L_c9e3:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c9e7:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x4U);
    if ((!c->zf)) { goto L_ca0a; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(0x8U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_ca24;
L_ca0a:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x8U);
    if ((!c->zf)) { goto L_ca24; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(0x8U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_ca24:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x40U);
    if ((!c->zf)) { goto L_ca39; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56))), c->al);
    if ((!c->zf)) { goto L_ca3f; }
    push16(c, 0xca38); return 0xc3a6;
L_ca38:
    return pop16(c);
L_ca39:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56)), c->al);
L_ca3f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ca43:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((!c->zf)) { goto L_ca55; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50))), c->al);
    if ((c->zf)) { goto L_ca5b; }
L_ca55:
    c->bx = (uint16_t)(0x5054U);
    push16(c, 0xca5b); return 0x7651;
L_ca5b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4217)), 0x1U);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a))), c->dl);
    if ((c->zf)) { goto L_ca86; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xca86); return 0x8a70;
L_ca86:
    return pop16(c);
L_ca87:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((!c->zf)) { goto L_ca99; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50))), c->al);
    if ((c->zf)) { goto L_ca9f; }
L_ca99:
    c->bx = (uint16_t)(0x5070U);
    push16(c, 0xca9f); return 0x7651;
L_ca9f:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4217)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a))), c->dl);
    if ((c->zf)) { goto L_cac5; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xcac5); return 0x8a70;
L_cac5:
    return pop16(c);
L_cac6:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2f))), c->al);
    if ((!c->zf)) { goto L_cbd5; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x63))), c->al);
    if ((c->zf)) { goto L_cae9; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x63)), c->al);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((c->zf)) { goto L_cae9; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
L_cae9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((!c->zf)) { goto L_cb0b; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54))), c->al);
    if ((!c->zf)) { goto L_cb2a; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50))), c->al);
    if ((c->zf)) { goto L_cb2a; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    c->ax = (uint16_t)(0x4c0cU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26))), c->ax);
    if ((c->zf)) { goto L_cb1e; }
L_cb0b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xcb15); return 0x8a70;
L_cb15:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((c->zf)) { goto L_cb73; }
    goto L_cbd5;
L_cb1e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((!c->zf)) { goto L_cbd5; }
    goto L_cb31;
L_cb2a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x423f)), 0xffffU);
L_cb31:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))), c->ax);
    if ((c->zf)) { goto L_cb8a; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))));
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(0x4c0cU);
    alu_test16(c, c->dx, 0x8U);
    if ((c->zf)) { goto L_cb68; }
    alu_test16(c, c->dx, 0x1U);
    if ((!c->zf)) { goto L_cb5f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_cb5f:
    alu_cmp8(c, c->al, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))));
    if ((!c->zf)) { goto L_cb68; }
    c->bx = (uint16_t)(0x51a8U);
L_cb68:
    push16(c, 0xcb6b); return 0x7651;
L_cb6b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_cbd5;
L_cb73:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_cb84:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_cb8a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xcb94); return 0x8a70;
L_cb94:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cb73; } }
    alu_cmp16(c, c->ax, 0x2U);
    if ((!c->zf)) { goto L_cba0; }
    c->bx = (uint16_t)(0x4c0cU);
    goto L_cbd2;
L_cba0:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_cbad; }
    push16(c, 0xcbab); goto L_ce05;
L_cbab:
    if ((c->zf)) { goto L_cbd5; }
L_cbad:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x423f))), 0x0U);
    if ((!c->zf)) { goto L_cbc1; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x7U);
    push16(c, 0xcbc1); return 0xf56d;
L_cbc1:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(0xd66cU);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x423f)), 0x0U);
L_cbd2:
    push16(c, 0xcbd5); return 0x7651;
L_cbd5:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_cbd8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x16))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1a)))); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
L_cc1e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
L_cc24:
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_cc54; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cc24; } }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x4000U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cc1e; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1e))), c->ax);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cc1e; } }
    push16(c, 0xcc46); return 0x97cf;
L_cc46:
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cc1e; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8))));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->di));
    { uint16_t _t = (uint16_t)(c->bx); push16(c, 0xcc50); return _t; }
L_cc50:
    c->di = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cc1e; }
L_cc54:
    return pop16(c);
L_cc5a:
    c->cx = (uint16_t)(0x3cU);
    push16(c, 0xcc60); return 0x20ce;
L_cc60:
    push16(c, 0xcc63); return 0x220a;
L_cc63:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0xcc6fU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    return pop16(c);
L_cc6f:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), _res); }
    if ((!c->sf)) { goto L_cc85; }
    push16(c, 0xcc7b); return 0x213f;
L_cc7b:
    push16(c, 0xcc7e); return 0x2171;
L_cc7e:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff)), 0xffffU);
L_cc85:
    return pop16(c);
L_cc86:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x64U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x0U);
    push16(c, 0xcca7); return 0x9903;
L_cca7:
    if ((c->zf)) { goto L_ccc0; }
    push16(c, 0xccac); return 0x72dd;
L_ccac:
    push16(c, 0xccaf); return 0x7512;
L_ccaf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    return pop16(c);
L_ccc0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff)), 0xffffU);
    return pop16(c);
L_ccc8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))));
    alu_test16(c, c->ax, 0x10U);
    if ((!c->zf)) { goto L_ccda; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))));
    alu_test16(c, c->ax, 0x10U);
    if ((c->zf)) { goto L_cd1d; }
L_ccda:
    alu_test16(c, c->ax, 0x1U);
    if ((c->zf)) { goto L_ccfe; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_cce9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_cce9:
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xfff0U);
    if ((c->zf || (c->sf != c->of))) { goto L_ccf4; }
    c->ax = (uint16_t)(0xfff0U);
L_ccf4:
    alu_cmp16(c, c->ax, 0xffc8U);
    if ((c->sf == c->of)) { goto L_ccfc; }
    c->ax = (uint16_t)(0xffc8U);
L_ccfc:
    goto L_cd3e;
L_ccfe:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_cd08; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_cd08:
    { uint16_t _res = alu_add16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x10U);
    if ((c->sf == c->of)) { goto L_cd13; }
    c->ax = (uint16_t)(0x10U);
L_cd13:
    alu_cmp16(c, c->ax, 0x38U);
    if ((c->zf || (c->sf != c->of))) { goto L_cd1b; }
    c->ax = (uint16_t)(0x38U);
L_cd1b:
    goto L_cd3e;
L_cd1d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_cd42; }
    if ((c->sf)) { goto L_cd30; }
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_cd35; }
    if ((!c->sf)) { goto L_cd3e; }
    goto L_cd35;
L_cd30:
    { uint16_t _res = alu_add16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_cd3e; }
L_cd35:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x63)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_cd3e:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e)), c->ax);
L_cd42:
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a)), c->ax);
    return pop16(c);
L_cd4b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))), 0x2U);
    if ((c->zf)) { goto L_cdb6; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61))), c->al);
    if ((c->zf)) { goto L_cdb2; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x40U);
    if ((c->sf != c->of)) { goto L_cd95; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    alu_test16(c, c->cx, 0x20U);
    if ((!c->zf)) { goto L_cd83; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    alu_test16(c, c->cx, 0x20U);
    if ((c->zf)) { goto L_cdb6; }
L_cd83:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61))));
    alu_test16(c, c->cx, 0x1U);
    if ((c->zf)) { goto L_cd91; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
L_cd91:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e)), c->ax);
L_cd95:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4241)), 0x20U);
    push16(c, 0xcda5); return 0xc3a6;
L_cda5:
    c->ax = (uint16_t)(0x9aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52)), c->al);
L_cdb2:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_cdb6:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61))), c->al);
    if ((!c->zf)) { goto L_cdd2; }
    c->bx = (uint16_t)(0x5002U);
    push16(c, 0xcdc4); return 0x7651;
L_cdc4:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4241)), 0x0U);
    c->ax = (uint16_t)(0x10U);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61)), c->al);
L_cdd2:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59)), c->al);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61))));
    { uint8_t _res = alu_inc8(c, c->al); c->al = (uint8_t)(_res); }
    alu_cmp8(c, c->al, 0x40U);
    if ((c->cf)) { goto L_cde4; }
    c->al = (uint8_t)(0x40U);
L_cde4:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x61)), c->al);
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_ce02; }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_ce02:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ce05:
    push16(c, 0xce08); return 0x18fa;
L_ce08:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4235)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4237)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->cx);
    alu_test16(c, c->cx, 0x20U);
    if ((!c->zf)) { goto L_ce28; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    alu_test16(c, c->dx, 0x20U);
    if ((c->zf)) { goto L_ce49; }
L_ce28:
    c->bx = (uint16_t)(0x4cbcU);
    push16(c, 0xce2e); return 0x7651;
L_ce2e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62)), c->al);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x1U);
    if ((c->zf)) { goto L_ce46; }
    { uint8_t _res = alu_xor8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), _res); }
L_ce46:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ce49:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ce4d:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62)), c->al);
    return pop16(c);
L_ce67:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))));
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), _res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52))), c->al);
    if ((!c->zf)) { goto L_ce95; }
    c->ax = (uint16_t)(0x6U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))), c->ax);
    if ((c->sf == c->of)) { goto L_ce9c; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_ce9c;
L_ce95:
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_ce9c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), c->cx);
    push16(c, 0xcea4); return 0xc407;
L_cea4:
    c->bx = (uint16_t)(0xd064U);
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)))); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x48)), c->ax);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_cfa7; }
    if ((c->zf)) { goto L_cfa1; }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x40U);
    if ((c->zf)) { goto L_ced6; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56)), c->al);
L_ced6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4237))));
    alu_cmp16(c, c->ax, 0x80U);
    if ((c->zf)) { goto L_d023; }
    alu_cmp16(c, c->ax, 0x4U);
    if ((c->zf)) { goto L_d02d; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4235))));
    alu_cmp16(c, c->ax, 0x81U);
    if ((c->zf)) { return 0xd04b; }
L_cef3:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x1000U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    push16(c, 0xcf06); return 0xc199;
L_cf06:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((c->zf)) { goto L_cf78; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52))), c->al);
    if ((!c->zf)) { goto L_cf59; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_cf59; }
    alu_cmp16(c, c->ax, 0x6U);
    if ((c->zf || (c->sf != c->of))) { goto L_cf41; }
    c->bx = (uint16_t)(0x525cU);
    c->ax = (uint16_t)(0x9U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_cf72;
L_cf41:
    c->bx = (uint16_t)(0x522eU);
    c->ax = (uint16_t)(0x6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_cf72;
L_cf4d:
    c->bx = (uint16_t)(0x51f8U);
    c->ax = (uint16_t)(0x4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    goto L_cf72;
L_cf59:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    push16(c, 0xcf62); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ce05; }
L_cf62:
    if ((c->zf)) { goto L_cf75; }
    c->bx = (uint16_t)(0x4fc2U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52))), c->al);
    if ((!c->zf)) { goto L_cf72; }
    c->bx = (uint16_t)(0x501eU);
L_cf72:
    push16(c, 0xcf75); return 0x7651;
L_cf75:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_cf78:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x6))), c->ax);
    if ((!c->sf)) { goto L_d00f; }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x40U);
    if ((c->zf)) { goto L_d00f; }
    /* nop */
    /* nop */
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x8U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), _res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cf78; }
L_cfa1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
L_cfa7:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0xff85U);
    if ((c->zf)) { goto L_cff8; }
    push16(c, 0xcfb2); return 0x1982;
L_cfb2:
    alu_test8(c, c->al, 0x40U);
    if ((c->zf)) { goto L_cfd7; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x0U);
L_cfbd:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x8U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), _res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xc))), c->ax);
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cfbd; } }
L_cfd7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x1000U);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    push16(c, 0xcfea); return 0xc199;
L_cfea:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cf78; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52)), c->al);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cf78; }
L_cff8:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    { uint16_t _res = alu_sub16(c, c->bx, 0x8U); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4))));
    { uint16_t _res = alu_add16(c, c->bx, 0x8U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_d00f:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_d022; }
    push16(c, 0xd020); return 0x7651;
L_d020:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_d022:
    return pop16(c);
L_d023:
    push16(c, 0xd026); return 0x9658;
L_d026:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cef3; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_d02d:
    push16(c, 0xd030); return 0x1982;
L_d030:
    alu_cmp16(c, c->ax, 0x4U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_cef3; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    c->bx = (uint16_t)(0x4cf4U);
    push16(c, 0xd048); return 0x7651;
    return 0xd048;
}
