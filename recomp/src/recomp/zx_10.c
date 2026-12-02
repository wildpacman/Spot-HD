/* Auto-generated static recompilation of ZX.BUM (chunk 10) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_10(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xb8de: goto L_b8de;
        case 0xb8e4: goto L_b8e4;
        case 0xb8e7: goto L_b8e7;
        case 0xb8ed: goto L_b8ed;
        case 0xb8f0: goto L_b8f0;
        case 0xb8f3: goto L_b8f3;
        case 0xb93e: goto L_b93e;
        case 0xb93f: goto L_b93f;
        case 0xb941: goto L_b941;
        case 0xb94f: goto L_b94f;
        case 0xb95d: goto L_b95d;
        case 0xb963: goto L_b963;
        case 0xb966: goto L_b966;
        case 0xb969: goto L_b969;
        case 0xb98f: goto L_b98f;
        case 0xb992: goto L_b992;
        case 0xb993: goto L_b993;
        case 0xb9a6: goto L_b9a6;
        case 0xb9ab: goto L_b9ab;
        case 0xb9ae: goto L_b9ae;
        case 0xb9b8: goto L_b9b8;
        case 0xb9c3: goto L_b9c3;
        case 0xb9c4: goto L_b9c4;
        case 0xb9c7: goto L_b9c7;
        case 0xb9c8: goto L_b9c8;
        case 0xb9c9: goto L_b9c9;
        case 0xb9cb: goto L_b9cb;
        case 0xb9cc: goto L_b9cc;
        case 0xb9ce: goto L_b9ce;
        case 0xb9dc: goto L_b9dc;
        case 0xb9ea: goto L_b9ea;
        case 0xb9f0: goto L_b9f0;
        case 0xb9f3: goto L_b9f3;
        case 0xb9f6: goto L_b9f6;
        case 0xba1f: goto L_ba1f;
        case 0xba20: goto L_ba20;
        case 0xba2b: goto L_ba2b;
        case 0xba2f: goto L_ba2f;
        case 0xba31: goto L_ba31;
        case 0xba3f: goto L_ba3f;
        case 0xba4d: goto L_ba4d;
        case 0xba53: goto L_ba53;
        case 0xba56: goto L_ba56;
        case 0xba59: goto L_ba59;
        case 0xba7b: goto L_ba7b;
        case 0xba7c: goto L_ba7c;
        case 0xba95: goto L_ba95;
        case 0xba9b: goto L_ba9b;
        case 0xbaa2: goto L_baa2;
        case 0xbaa5: goto L_baa5;
        case 0xbacb: goto L_bacb;
        case 0xbadc: goto L_badc;
        case 0xbae6: goto L_bae6;
        case 0xbaf1: goto L_baf1;
        case 0xbaf5: goto L_baf5;
        case 0xbafb: goto L_bafb;
        case 0xbafe: goto L_bafe;
        case 0xbb01: goto L_bb01;
        case 0xbb0e: goto L_bb0e;
        case 0xbb0f: goto L_bb0f;
        case 0xbb14: goto L_bb14;
        case 0xbb19: goto L_bb19;
        case 0xbb28: goto L_bb28;
        case 0xbb2e: goto L_bb2e;
        case 0xbb37: goto L_bb37;
        case 0xbb3a: goto L_bb3a;
        case 0xbb44: goto L_bb44;
        case 0xbb45: goto L_bb45;
        case 0xbb47: goto L_bb47;
        case 0xbb55: goto L_bb55;
        case 0xbb63: goto L_bb63;
        case 0xbb69: goto L_bb69;
        case 0xbb72: goto L_bb72;
        case 0xbb75: goto L_bb75;
        case 0xbb9e: goto L_bb9e;
        case 0xbb9f: goto L_bb9f;
        case 0xbba1: goto L_bba1;
        case 0xbbaf: goto L_bbaf;
        case 0xbbbd: goto L_bbbd;
        case 0xbbc3: goto L_bbc3;
        case 0xbbce: goto L_bbce;
        case 0xbbd1: goto L_bbd1;
        case 0xbbfa: goto L_bbfa;
        case 0xbbfb: goto L_bbfb;
        case 0xbbfd: goto L_bbfd;
        case 0xbc0b: goto L_bc0b;
        case 0xbc19: goto L_bc19;
        case 0xbc1f: goto L_bc1f;
        case 0xbc22: goto L_bc22;
        case 0xbc25: goto L_bc25;
        case 0xbc55: goto L_bc55;
        case 0xbc5b: goto L_bc5b;
        case 0xbc63: goto L_bc63;
        case 0xbc65: goto L_bc65;
        case 0xbc73: goto L_bc73;
        case 0xbc81: goto L_bc81;
        case 0xbc87: goto L_bc87;
        case 0xbc8a: goto L_bc8a;
        case 0xbc8d: goto L_bc8d;
        case 0xbcaf: goto L_bcaf;
        case 0xbcb0: goto L_bcb0;
        case 0xbcb3: goto L_bcb3;
        case 0xbcb9: goto L_bcb9;
        case 0xbcbc: goto L_bcbc;
        case 0xbcbf: goto L_bcbf;
        case 0xbcc2: goto L_bcc2;
        case 0xbcc5: goto L_bcc5;
        case 0xbcd8: goto L_bcd8;
        case 0xbce0: goto L_bce0;
        case 0xbce6: goto L_bce6;
        case 0xbcea: goto L_bcea;
        case 0xbcef: goto L_bcef;
        case 0xbcf4: goto L_bcf4;
        case 0xbcf9: goto L_bcf9;
        case 0xbcfe: goto L_bcfe;
        case 0xbd03: goto L_bd03;
        case 0xbd06: goto L_bd06;
        case 0xbd0c: goto L_bd0c;
        case 0xbd0f: goto L_bd0f;
        case 0xbd12: goto L_bd12;
        case 0xbd2a: goto L_bd2a;
        case 0xbd2b: goto L_bd2b;
        case 0xbd45: goto L_bd45;
        case 0xbd48: goto L_bd48;
        case 0xbd4b: goto L_bd4b;
        case 0xbd4e: goto L_bd4e;
        case 0xbd51: goto L_bd51;
        case 0xbd54: goto L_bd54;
        case 0xbd57: goto L_bd57;
        case 0xbd5d: goto L_bd5d;
        case 0xbd5e: goto L_bd5e;
        case 0xbd64: goto L_bd64;
        case 0xbd67: goto L_bd67;
        case 0xbd6a: goto L_bd6a;
        case 0xbd7e: goto L_bd7e;
        case 0xbd84: goto L_bd84;
        case 0xbd85: goto L_bd85;
        case 0xbd98: goto L_bd98;
        case 0xbdb2: goto L_bdb2;
        case 0xbdb7: goto L_bdb7;
        case 0xbdba: goto L_bdba;
        case 0xbdbd: goto L_bdbd;
        case 0xbddc: goto L_bddc;
        case 0xbddd: goto L_bddd;
        case 0xbde0: goto L_bde0;
        case 0xbde2: goto L_bde2;
        case 0xbdf0: goto L_bdf0;
        case 0xbdfe: goto L_bdfe;
        case 0xbe04: goto L_be04;
        case 0xbe07: goto L_be07;
        case 0xbe0a: goto L_be0a;
        case 0xbe25: goto L_be25;
        case 0xbe26: goto L_be26;
        case 0xbe39: goto L_be39;
        case 0xbe3e: goto L_be3e;
        case 0xbe41: goto L_be41;
        case 0xbe42: goto L_be42;
        case 0xbe55: goto L_be55;
        case 0xbe5a: goto L_be5a;
        case 0xbe5d: goto L_be5d;
        case 0xbe5e: goto L_be5e;
        case 0xbe74: goto L_be74;
        case 0xbe77: goto L_be77;
        case 0xbeb4: goto L_beb4;
        case 0xbeb7: goto L_beb7;
        case 0xbf4d: goto L_bf4d;
        case 0xbf72: goto L_bf72;
        case 0xbf75: goto L_bf75;
        case 0xbf82: goto L_bf82;
        case 0xbf85: goto L_bf85;
        case 0xbfa0: goto L_bfa0;
        case 0xbfa3: goto L_bfa3;
        case 0xbfc2: goto L_bfc2;
        case 0xbfc5: goto L_bfc5;
        case 0xbfd7: goto L_bfd7;
        case 0xbfe8: goto L_bfe8;
        case 0xbff3: goto L_bff3;
        case 0xbff6: goto L_bff6;
        case 0xc001: goto L_c001;
        case 0xc008: goto L_c008;
        case 0xc00b: goto L_c00b;
        case 0xc045: goto L_c045;
        case 0xc048: goto L_c048;
        case 0xc059: goto L_c059;
        case 0xc066: goto L_c066;
        case 0xc083: goto L_c083;
        case 0xc08e: goto L_c08e;
        case 0xc096: goto L_c096;
        case 0xc099: goto L_c099;
        case 0xc0a6: goto L_c0a6;
        case 0xc0af: goto L_c0af;
        case 0xc0b4: goto L_c0b4;
        case 0xc0ba: goto L_c0ba;
        case 0xc0bd: goto L_c0bd;
        case 0xc0c0: goto L_c0c0;
        case 0xc0d3: goto L_c0d3;
        case 0xc0df: goto L_c0df;
        case 0xc0f5: goto L_c0f5;
        case 0xc0fd: goto L_c0fd;
        case 0xc113: goto L_c113;
        case 0xc118: goto L_c118;
        case 0xc11e: goto L_c11e;
        case 0xc121: goto L_c121;
        case 0xc128: goto L_c128;
        case 0xc136: goto L_c136;
        case 0xc13b: goto L_c13b;
        case 0xc140: goto L_c140;
        case 0xc143: goto L_c143;
        case 0xc15a: goto L_c15a;
        case 0xc15e: goto L_c15e;
        case 0xc161: goto L_c161;
        case 0xc164: goto L_c164;
        case 0xc167: goto L_c167;
        case 0xc172: goto L_c172;
        case 0xc176: goto L_c176;
        case 0xc179: goto L_c179;
        case 0xc184: goto L_c184;
        case 0xc199: goto L_c199;
        case 0xc1b6: goto L_c1b6;
        case 0xc1e1: goto L_c1e1;
        case 0xc1ea: goto L_c1ea;
        case 0xc213: goto L_c213;
        case 0xc216: goto L_c216;
        case 0xc219: goto L_c219;
        case 0xc22c: goto L_c22c;
        case 0xc255: goto L_c255;
        case 0xc25e: goto L_c25e;
        case 0xc284: goto L_c284;
        case 0xc287: goto L_c287;
        case 0xc28a: goto L_c28a;
        case 0xc29d: goto L_c29d;
        case 0xc2c1: goto L_c2c1;
        case 0xc2ca: goto L_c2ca;
        case 0xc2ec: goto L_c2ec;
        case 0xc2ed: goto L_c2ed;
        case 0xc328: goto L_c328;
        case 0xc330: goto L_c330;
        case 0xc33b: goto L_c33b;
        case 0xc35a: goto L_c35a;
        case 0xc35b: goto L_c35b;
        case 0xc35e: goto L_c35e;
        case 0xc369: goto L_c369;
        case 0xc37b: goto L_c37b;
        case 0xc396: goto L_c396;
        case 0xc399: goto L_c399;
        case 0xc39c: goto L_c39c;
        case 0xc39f: goto L_c39f;
        case 0xc3a6: goto L_c3a6;
        case 0xc3ac: goto L_c3ac;
        case 0xc3ff: goto L_c3ff;
        case 0xc404: goto L_c404;
        case 0xc407: goto L_c407;
        case 0xc426: goto L_c426;
        case 0xc42e: goto L_c42e;
        case 0xc44c: goto L_c44c;
        case 0xc452: goto L_c452;
        case 0xc45c: goto L_c45c;
        case 0xc45d: goto L_c45d;
        case 0xc484: goto L_c484;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_b8de:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b8e4:
    c->dx = (uint16_t)(0x28U);
L_b8e7:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xb8ed); return 0x20ce;
L_b8ed:
    push16(c, 0xb8f0); return 0x220a;
L_b8f0:
    push16(c, 0xb8f3); return 0x224e;
L_b8f3:
    c->ax = (uint16_t)(0xaaa9U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->ax = (uint16_t)(0x3U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->dx);
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->dx);
    c->bx = (uint16_t)(0x656aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->bx);
    push16(c, 0xb93e); return 0x761c;
L_b93e:
    return pop16(c);
L_b93f:
    goto L_b95d;
L_b941:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b95d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b94f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b95d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b95d:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb963); return 0x20ce;
L_b963:
    push16(c, 0xb966); return 0x220a;
L_b966:
    push16(c, 0xb969); return 0x224e;
L_b969:
    c->ax = (uint16_t)(0xb993U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x6650U);
L_b98f:
    push16(c, 0xb992); return 0x761c;
L_b992:
    return pop16(c);
L_b993:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb9a6); return 0x9812;
L_b9a6:
    if ((c->zf)) { goto L_b9cb; }
    push16(c, 0xb9ab); return 0x72dd;
L_b9ab:
    push16(c, 0xb9ae); return 0x7512;
L_b9ae:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xb9b8); return 0x8a70;
L_b9b8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    return 0xb9c4;
L_b9c3:
    { uint8_t _res = alu_add8(c, c->ah, mem_r8(c, SEG_OFF(c->ds, (uint16_t)(0x4689)))); c->ah = (uint8_t)(_res); }
    return 0xb9c7;
L_b9c4:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    return 0xb9c8;
L_b9c7:
    { uint8_t _res = alu_adc8(c, c->al, c->ch); c->al = (uint8_t)(_res); }
    return 0xb9c9;
L_b9c8:
    push16(c, 0xb9cb); return 0x9a70;
    return 0xb9cb;
L_b9c9:
    str_movs(c, c->ds, 2, 0);
    if ((--c->cx != 0 && !c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_b98f; } }
    return 0xb9cc;
L_b9cb:
    return pop16(c);
L_b9cc:
    goto L_b9ea;
L_b9ce:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b9ea; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b9dc:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b9ea; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b9ea:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb9f0); return 0x20ce;
L_b9f0:
    push16(c, 0xb9f3); return 0x220a;
L_b9f3:
    push16(c, 0xb9f6); return 0x224e;
L_b9f6:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xba20U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x66b0U);
    push16(c, 0xba1f); return 0x761c;
L_ba1f:
    return pop16(c);
L_ba20:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30))), c->al);
    if ((!c->zf)) { goto L_ba2b; }
    return 0x915b;
L_ba2b:
    c->ax = (uint16_t)(0x1U);
    return pop16(c);
L_ba2f:
    goto L_ba4d;
L_ba31:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ba4d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ba3f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ba4d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ba4d:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xba53); return 0x20ce;
L_ba53:
    push16(c, 0xba56); return 0x220a;
L_ba56:
    push16(c, 0xba59); return 0x224e;
L_ba59:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xba7cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x64e2U);
    push16(c, 0xba7b); return 0x761c;
L_ba7b:
    return pop16(c);
L_ba7c:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0x64U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xba95); return 0x98e1;
L_ba95:
    c->cx = (uint16_t)(0x9U);
    c->bx = (uint16_t)(0x650cU);
L_ba9b:
    push16(c, (uint16_t)(c->cx));
    c->cx = (uint16_t)(0x3eU);
    push16(c, 0xbaa2); return 0x20ce;
L_baa2:
    push16(c, 0xbaa5); return 0x220a;
L_baa5:
    c->ax = (uint16_t)(0x9246U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x6800U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x10U);
    push16(c, 0xbacb); return 0xf56d;
L_bacb:
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0xcU);
    push16(c, 0xbadc); return 0xf56d;
L_badc:
    { uint16_t _res = alu_sub16(c, c->ax, 0x14U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    push16(c, 0xbae6); return 0x761c;
L_bae6:
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ba9b; } }
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0xbaf1); return 0x9608;
L_baf1:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_baf5:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbafb); return 0x20ce;
L_bafb:
    push16(c, 0xbafe); return 0x220a;
L_bafe:
    push16(c, 0xbb01); return 0x224e;
L_bb01:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x66feU);
    push16(c, 0xbb0e); return 0x761c;
L_bb0e:
    return pop16(c);
L_bb0f:
    c->bx = (uint16_t)(0x6852U);
    goto L_bb28;
L_bb14:
    c->bx = (uint16_t)(0x6864U);
    goto L_bb28;
L_bb19:
    c->bx = (uint16_t)(0x6840U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_bb28:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbb2e); return 0x20ce;
L_bb2e:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0xbb37); return 0x220a;
L_bb37:
    push16(c, 0xbb3a); return 0x224e;
L_bb3a:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    push16(c, 0xbb44); return 0x761c;
L_bb44:
    return pop16(c);
L_bb45:
    goto L_bb63;
L_bb47:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_bb63; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bb55:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_bb63; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bb63:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbb69); return 0x20ce;
L_bb69:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x9U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0xbb72); return 0x220a;
L_bb72:
    push16(c, 0xbb75); return 0x224e;
L_bb75:
    c->ax = (uint16_t)(0xbe42U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x6778U);
    push16(c, 0xbb9e); return 0x761c;
L_bb9e:
    return pop16(c);
L_bb9f:
    goto L_bbbd;
L_bba1:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_bbbd; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bbaf:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_bbbd; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bbbd:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbbc3); return 0x20ce;
L_bbc3:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0xbbce); return 0x220a;
L_bbce:
    push16(c, 0xbbd1); return 0x224e;
L_bbd1:
    c->ax = (uint16_t)(0xbe42U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x67f4U);
    push16(c, 0xbbfa); return 0x761c;
L_bbfa:
    return pop16(c);
L_bbfb:
    goto L_bc19;
L_bbfd:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_bc19; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bc0b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_bc19; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bc19:
    c->cx = (uint16_t)(0x3cU);
    push16(c, 0xbc1f); return 0x20ce;
L_bc1f:
    push16(c, 0xbc22); return 0x220a;
L_bc22:
    push16(c, 0xbc25); return 0x224e;
L_bc25:
    c->ax = (uint16_t)(0xb5d5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->ax = (uint16_t)(0x6758U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->bx = (uint16_t)(0x673eU);
    push16(c, 0xbc55); return 0x761c;
L_bc55:
    c->bx = (uint16_t)(0x7a32U);
    push16(c, 0xbc5b); return 0x767e;
L_bc5b:
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x32)), c->ax);
    return pop16(c);
L_bc63:
    goto L_bc81;
L_bc65:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_bc81; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bc73:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_bc81; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bc81:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbc87); return 0x20ce;
L_bc87:
    push16(c, 0xbc8a); return 0x220a;
L_bc8a:
    push16(c, 0xbc8d); return 0x224e;
L_bc8d:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xbcb3U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0xbcb0U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x68ceU);
    push16(c, 0xbcaf); return 0x761c;
L_bcaf:
    return pop16(c);
L_bcb0:
    push16(c, 0xbcb3); return 0x9649;
L_bcb3:
    c->bx = (uint16_t)(0x5d28U);
    push16(c, 0xbcb9); return 0x91f8;
L_bcb9:
    push16(c, 0xbcbc); return 0x91f8;
L_bcbc:
    push16(c, 0xbcbf); return 0x91f8;
L_bcbf:
    push16(c, 0xbcc2); return 0x91f8;
L_bcc2:
    push16(c, 0xbcc5); return 0x91f8;
L_bcc5:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, 0xbcd8); return 0x98e1;
L_bcd8:
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0xbce0); return 0x9608;
L_bce0:
    c->ax = (uint16_t)(0x11U);
    push16(c, 0xbce6); return 0x249f;
L_bce6:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_bcea:
    c->bx = (uint16_t)(0x68aaU);
    goto L_bd06;
L_bcef:
    c->bx = (uint16_t)(0x68b0U);
    goto L_bd06;
L_bcf4:
    c->bx = (uint16_t)(0x68b6U);
    goto L_bd06;
L_bcf9:
    c->bx = (uint16_t)(0x68bcU);
    goto L_bd06;
L_bcfe:
    c->bx = (uint16_t)(0x68c2U);
    goto L_bd06;
L_bd03:
    c->bx = (uint16_t)(0x68c8U);
L_bd06:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbd0c); return 0x20ce;
L_bd0c:
    push16(c, 0xbd0f); return 0x220a;
L_bd0f:
    push16(c, 0xbd12); return 0x224e;
L_bd12:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xbd2bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    push16(c, 0xbd2a); return 0x761c;
L_bd2a:
    return pop16(c);
L_bd2b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e9)), 0xffffU);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0x4e2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb)), _res); }
    c->bx = (uint16_t)(0x5ca2U);
    push16(c, 0xbd45); return 0x91f8;
L_bd45:
    push16(c, 0xbd48); return 0x91f8;
L_bd48:
    push16(c, 0xbd4b); return 0x91f8;
L_bd4b:
    push16(c, 0xbd4e); return 0x91f8;
L_bd4e:
    push16(c, 0xbd51); return 0x91f8;
L_bd51:
    push16(c, 0xbd54); return 0x91f8;
L_bd54:
    push16(c, 0xbd57); return 0x98e1;
L_bd57:
    c->ax = (uint16_t)(0x2bU);
    push16(c, 0xbd5d); return 0x249f;
L_bd5d:
    return pop16(c);
L_bd5e:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbd64); return 0x20ce;
L_bd64:
    push16(c, 0xbd67); return 0x220a;
L_bd67:
    push16(c, 0xbd6a); return 0x224e;
L_bd6a:
    c->ax = (uint16_t)(0xbd85U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x6876U);
    push16(c, 0xbd7e); return 0x761c;
L_bd7e:
    c->bx = (uint16_t)(0x7a52U);
    push16(c, 0xbd84); return 0x767e;
L_bd84:
    return pop16(c);
L_bd85:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xbd98); return 0x9812;
L_bd98:
    if ((c->zf)) { goto L_bddc; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x48U); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax);
    if ((c->zf || (c->sf != c->of))) { goto L_bdb7; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->bx = (uint16_t)(0x6890U);
    push16(c, 0xbdb2); return 0x7651;
L_bdb2:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, 0xbdb7); return 0x768f;
L_bdb7:
    push16(c, 0xbdba); return 0x72dd;
L_bdba:
    push16(c, 0xbdbd); return 0x7512;
L_bdbd:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((c->zf)) { goto L_bddd; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0xbddc); return 0x9ac4;
L_bddc:
    return pop16(c);
L_bddd:
    return 0x9860;
L_bde0:
    goto L_bdfe;
L_bde2:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_bdfe; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bdf0:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_bdfe; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_bdfe:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xbe04); return 0x20ce;
L_be04:
    push16(c, 0xbe07); return 0x220a;
L_be07:
    push16(c, 0xbe0a); return 0x224e;
L_be0a:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x932fU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5b4cU);
    push16(c, 0xbe25); return 0x761c;
L_be25:
    return pop16(c);
L_be26:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xbe39); return 0x9812;
L_be39:
    if ((c->zf)) { goto L_be41; }
    push16(c, 0xbe3e); return 0x72dd;
L_be3e:
    push16(c, 0xbe41); return 0x9a7f;
L_be41:
    return pop16(c);
L_be42:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xbe55); return 0x9812;
L_be55:
    if ((c->zf)) { goto L_be5d; }
    push16(c, 0xbe5a); return 0x72dd;
L_be5a:
    push16(c, 0xbe5d); return 0x9a70;
L_be5d:
    return pop16(c);
L_be5e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e3))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e5))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->cx = (uint16_t)(0x66U);
    push16(c, 0xbe74); return 0x20ce;
L_be74:
    push16(c, 0xbe77); return 0x220a;
L_be77:
    c->ax = (uint16_t)(0x3U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41df)), c->di);
    c->ax = (uint16_t)(0xbf4dU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xfff4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)), c->ax);
    c->ax = (uint16_t)(0x18U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1a)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x18)), c->ax);
    c->ax = (uint16_t)(0x20U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1c)), c->ax);
    c->bx = (uint16_t)(0x5310U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4229))), 0x0U);
    if ((c->zf)) { goto L_beb4; }
    c->bx = (uint16_t)(0x4eb6U);
L_beb4:
    push16(c, 0xbeb7); return 0x761c;
L_beb7:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x50)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5d)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x46)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4a)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4c)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4e)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x51)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x52)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x53)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x54)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x55)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x56)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x57)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x58)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5b)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5c)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5f)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x60)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x61)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x62)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x63)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x64)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x59)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5e)), c->al);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422f)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5a)), c->al);
    c->ax = (uint16_t)(0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    return pop16(c);
L_bf4d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5d)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))), c->ax);
    if ((c->zf)) { goto L_bf72; }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46)), _res); }
L_bf72:
    push16(c, 0xbf75); return 0x18fa;
L_bf75:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4235)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4237)), c->dx);
    push16(c, 0xbf82); return 0x1c90;
L_bf82:
    push16(c, 0xbf85); return 0xcbd8;
L_bf85:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x423b))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xbfa0); return 0xccc8;
L_bfa0:
    push16(c, 0xbfa3); return 0xcd4b;
L_bfa3:
    if ((c->zf)) { goto L_c176; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59))), c->al);
    if ((c->zf)) { goto L_bfc5; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0xbfc2); goto L_c199;
L_bfc2:
    goto L_c176;
L_bfc5:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422d)), 0x0U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x2U);
    if ((!c->zf)) { goto L_bfd7; }
    goto L_bfe8;
L_bfd7:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4239))), 0x0U);
    if ((c->zf)) { goto L_bfe8; }
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x1U);
    if ((!c->zf)) { goto L_bfe8; }
L_bfe8:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420b))), 0x0U);
    if ((c->zf)) { goto L_bff6; }
    push16(c, 0xbff3); return 0xc576;
L_bff3:
    goto L_c176;
L_bff6:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x60))), c->al);
    if ((c->zf)) { goto L_c008; }
    push16(c, 0xc001); goto L_c35e;
L_c001:
    if ((c->zf)) { goto L_c096; }
    goto L_c184;
L_c008:
    push16(c, 0xc00b); goto L_c45d;
L_c00b:
    if ((!c->zf)) { goto L_c08e; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x50)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x58)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51))), c->al);
    if ((!c->zf)) { goto L_c08e; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53))), c->al);
    if ((!c->zf)) { goto L_c08e; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5f))), c->al);
    if ((!c->zf)) { goto L_c08e; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((!c->zf)) { goto L_c08e; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((!c->zf)) { goto L_c08e; }
    c->bx = (uint16_t)(0x51dcU);
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))), c->al);
    if ((c->zf)) { goto L_c045; }
    c->bx = (uint16_t)(0x50d6U);
L_c045:
    push16(c, 0xc048); return 0x7651;
L_c048:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2f)), c->al);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((c->zf)) { goto L_c066; }
    push16(c, 0xc059); return 0xce67;
L_c059:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_c176; }
    if ((c->sf)) { goto L_c140; }
    goto L_c176;
L_c066:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))), c->al);
    if ((!c->zf)) { goto L_c176; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0xc083); goto L_c199;
L_c083:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44)), c->ax);
    if ((c->zf)) { goto L_c140; }
    goto L_c176;
L_c08e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((c->zf)) { goto L_c0a6; }
L_c096:
    push16(c, 0xc099); return 0xce67;
L_c099:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_c176; }
    if ((c->sf)) { goto L_c140; }
    goto L_c179;
L_c0a6:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5f))), c->al);
    if ((c->zf)) { goto L_c0b4; }
    push16(c, 0xc0af); return 0xc9e7;
L_c0af:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c096; } }
    goto L_c176;
L_c0b4:
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53))), c->al);
    if ((c->zf)) { goto L_c0c0; }
L_c0ba:
    push16(c, 0xc0bd); return 0xc6fd;
L_c0bd:
    goto L_c176;
L_c0c0:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e))), c->al);
    if ((c->zf)) { goto L_c0df; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2f))), c->al);
    if ((!c->zf)) { goto L_c176; }
    push16(c, 0xc0d3); return 0xc5fb;
L_c0d3:
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c096; } }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_c13b; }
    goto L_c179;
L_c0df:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_or16(c, c->ax, 0xc0U); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, c->al, 0xfdU);
    if ((!c->zf)) { goto L_c0fd; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a))), c->ax);
    if ((!c->zf)) { goto L_c0fd; }
    push16(c, 0xc0f5); return 0xca43;
L_c0f5:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_c176; }
    /* nop */
    /* nop */
    goto L_c136;
L_c0fd:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4239))), 0x0U);
    if ((c->zf)) { goto L_c11e; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_or16(c, c->ax, 0xc0U); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, c->al, 0xfeU);
    if ((!c->zf)) { goto L_c11e; }
    push16(c, 0xc113); return 0xc9c6;
L_c113:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c096; } }
    push16(c, 0xc118); return 0xca87;
L_c118:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_c176; }
    goto L_c136;
L_c11e:
    push16(c, 0xc121); return 0xc9c6;
L_c121:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c096; } }
    push16(c, 0xc128); return 0xc853;
L_c128:
    if ((!c->sf)) { goto L_c167; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4a)), c->ax);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0xcU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), _res); }
L_c136:
    c->bx = (uint16_t)(0x4e3aU);
    goto L_c143;
L_c13b:
    c->bx = (uint16_t)(0x4e5aU);
    goto L_c143;
L_c140:
    c->bx = (uint16_t)(0x4e5eU);
L_c143:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62))), c->al);
    if ((c->zf)) { goto L_c15e; }
    c->bx = (uint16_t)(0x4e22U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e))));
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_c15a; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
L_c15a:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
L_c15e:
    push16(c, 0xc161); return 0x7659;
L_c161:
    push16(c, 0xc164); return 0xce4d;
L_c164:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c0ba; }
L_c167:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5d))), c->al);
    if ((c->zf)) { goto L_c176; }
    push16(c, 0xc172); return 0xcac6;
L_c172:
    if ((!c->sf)) { goto L_c176; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c136; }
L_c176:
    push16(c, 0xc179); return 0x72dd;
L_c179:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_c184; }
    { uint16_t _res = alu_xor16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_c184:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    return pop16(c);
L_c199:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a))), c->dl);
    if ((c->zf)) { goto L_c219; }
    /* nop */
    /* nop */
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((c->zf)) { goto L_c213; }
    if ((!c->sf)) { goto L_c1e1; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc1b6); goto L_c2ed;
L_c1b6:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    if ((c->sf == c->of)) { goto L_c213; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424b)), 0xffffU);
    goto L_c213;
L_c1e1:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc1ea); goto L_c2ed;
L_c1ea:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    if ((c->zf || (c->sf != c->of))) { goto L_c213; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424b)), 0xffffU);
L_c213:
    push16(c, 0xc216); return 0x8a70;
L_c216:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c219:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((c->zf)) { goto L_c284; }
    if ((!c->sf)) { goto L_c255; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc22c); goto L_c2ed;
L_c22c:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    if ((c->sf == c->of)) { goto L_c284; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    { uint16_t _res = alu_sub16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    goto L_c284;
L_c255:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc25e); goto L_c2ed;
L_c25e:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    if ((c->zf || (c->sf != c->of))) { goto L_c284; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    { uint16_t _res = alu_sub16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
L_c284:
    push16(c, 0xc287); return 0x8bf8;
L_c287:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c28a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((c->zf)) { goto L_c2ec; }
    if ((!c->sf)) { goto L_c2c1; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc29d); goto L_c2ed;
L_c29d:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    if ((c->sf == c->of)) { goto L_c2ec; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4243))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    goto L_c2ec;
L_c2c1:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0xc2ca); goto L_c2ed;
L_c2ca:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    if ((c->zf || (c->sf != c->of))) { goto L_c2ec; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4247))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
L_c2ec:
    return pop16(c);
L_c2ed:
    push16(c, (uint16_t)(c->di));
    push16(c, (uint16_t)(c->bx));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->dx);
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x716))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->bx))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_c35b; }
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(c->dx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->bx);
    if ((!c->zf)) { goto L_c328; }
    { uint16_t _res = alu_sub16(c, c->dx, 0xcU); c->dx = (uint16_t)(_res); }
L_c328:
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
L_c330:
    alu_cmp8(c, c->dl, mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->di))));
    if ((c->zf)) { goto L_c33b; }
    if ((c->cf)) { goto L_c35a; }
    { uint16_t _res = alu_add16(c, c->di, 0x2U); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c330; }
L_c33b:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->di + 0x1))));
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x72e))));
    c->bx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x40U);
    alu_test16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->bx))), c->ax);
    if ((c->zf)) { goto L_c35a; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x424b)), 0xffffU);
L_c35a:
    c->ax = (uint16_t)(pop16(c));
L_c35b:
    c->bx = (uint16_t)(pop16(c));
    c->di = (uint16_t)(pop16(c));
    return pop16(c);
L_c35e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((!c->zf)) { goto L_c39c; }
    push16(c, 0xc369); return 0xc9c6;
L_c369:
    if ((c->zf)) { goto L_c39f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x57)), c->al);
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    push16(c, 0xc37b); goto L_c407;
L_c37b:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4c))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4c)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4c))));
    { uint16_t _res = alu_sar16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0xc396); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_c199; }
L_c396:
    push16(c, 0xc399); return 0x72dd;
L_c399:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c39c:
    push16(c, 0xc39f); goto L_c3a6;
L_c39f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4c)), c->ax);
    return pop16(c);
L_c3a6:
    c->ax = (uint16_t)(0x8U);
    push16(c, 0xc3ac); return 0x249f;
L_c3ac:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5e)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x58)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x51)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5f)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x60)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x62)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x64)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52)), c->al);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_and16(c, c->ax, 0xcU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xcU);
    if ((c->zf)) { goto L_c3ff; }
    c->ax = (uint16_t)(0x2aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x52)), c->al);
L_c3ff:
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, 0xc404); return 0x7651;
L_c404:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_c407:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x4U);
    if ((!c->zf)) { goto L_c42e; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_c426; }
    c->ax = (uint16_t)(0x4U);
L_c426:
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    goto L_c45c;
L_c42e:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x8U);
    if ((!c->zf)) { goto L_c452; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x422b)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->al);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_c44c; }
    c->ax = (uint16_t)(0x4U);
L_c44c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    goto L_c45c;
L_c452:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
L_c45c:
    return pop16(c);
L_c45d:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))), 0x80U);
    if ((!c->zf)) { return 0xc56c; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x57))), c->al);
    if ((!c->zf)) { return 0xc572; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x2U);
    if ((c->cf)) { return 0xc572; }
    push16(c, 0xc484); return 0xc6d0;
L_c484:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x57)), c->al);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef))), 0x6U);
    if ((!c->cf)) { return 0xc572; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    return 0xc49e;
}
