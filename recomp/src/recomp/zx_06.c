/* Auto-generated static recompilation of ZX.BUM (chunk 06) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_06(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x73e0: goto L_73e0;
        case 0x73e3: goto L_73e3;
        case 0x73ed: goto L_73ed;
        case 0x73f3: goto L_73f3;
        case 0x73f5: goto L_73f5;
        case 0x73f8: goto L_73f8;
        case 0x7401: goto L_7401;
        case 0x7404: goto L_7404;
        case 0x7425: goto L_7425;
        case 0x743e: goto L_743e;
        case 0x744b: goto L_744b;
        case 0x745c: goto L_745c;
        case 0x7469: goto L_7469;
        case 0x747e: goto L_747e;
        case 0x7484: goto L_7484;
        case 0x749b: goto L_749b;
        case 0x74af: goto L_74af;
        case 0x74c6: goto L_74c6;
        case 0x74dd: goto L_74dd;
        case 0x74ea: goto L_74ea;
        case 0x74ed: goto L_74ed;
        case 0x74fe: goto L_74fe;
        case 0x7512: goto L_7512;
        case 0x751c: goto L_751c;
        case 0x7538: goto L_7538;
        case 0x753c: goto L_753c;
        case 0x755d: goto L_755d;
        case 0x7575: goto L_7575;
        case 0x7576: goto L_7576;
        case 0x7592: goto L_7592;
        case 0x75a9: goto L_75a9;
        case 0x75b1: goto L_75b1;
        case 0x75b7: goto L_75b7;
        case 0x75c4: goto L_75c4;
        case 0x75d9: goto L_75d9;
        case 0x75df: goto L_75df;
        case 0x7601: goto L_7601;
        case 0x7604: goto L_7604;
        case 0x761b: goto L_761b;
        case 0x761c: goto L_761c;
        case 0x7651: goto L_7651;
        case 0x7659: goto L_7659;
        case 0x767e: goto L_767e;
        case 0x768f: goto L_768f;
        case 0x7693: goto L_7693;
        case 0x8a70: goto L_8a70;
        case 0x8a84: goto L_8a84;
        case 0x8a8f: goto L_8a8f;
        case 0x8a99: goto L_8a99;
        case 0x8ad0: goto L_8ad0;
        case 0x8ae4: goto L_8ae4;
        case 0x8b09: goto L_8b09;
        case 0x8b1b: goto L_8b1b;
        case 0x8b51: goto L_8b51;
        case 0x8b5c: goto L_8b5c;
        case 0x8b69: goto L_8b69;
        case 0x8b84: goto L_8b84;
        case 0x8b9b: goto L_8b9b;
        case 0x8bd1: goto L_8bd1;
        case 0x8bf3: goto L_8bf3;
        case 0x8bf8: goto L_8bf8;
        case 0x8c24: goto L_8c24;
        case 0x8c2f: goto L_8c2f;
        case 0x8c39: goto L_8c39;
        case 0x8c8a: goto L_8c8a;
        case 0x8c94: goto L_8c94;
        case 0x8cb8: goto L_8cb8;
        case 0x8cd1: goto L_8cd1;
        case 0x8ce6: goto L_8ce6;
        case 0x8cf0: goto L_8cf0;
        case 0x8d03: goto L_8d03;
        case 0x8d20: goto L_8d20;
        case 0x8d6f: goto L_8d6f;
        case 0x8d72: goto L_8d72;
        case 0x8d81: goto L_8d81;
        case 0x8d83: goto L_8d83;
        case 0x8d90: goto L_8d90;
        case 0x8dac: goto L_8dac;
        case 0x8daf: goto L_8daf;
        case 0x8db2: goto L_8db2;
        case 0x8db5: goto L_8db5;
        case 0x8dc5: goto L_8dc5;
        case 0x8de2: goto L_8de2;
        case 0x8df6: goto L_8df6;
        case 0x8e48: goto L_8e48;
        case 0x8e4a: goto L_8e4a;
        case 0x8e6a: goto L_8e6a;
        case 0x8ebe: goto L_8ebe;
        case 0x8ec1: goto L_8ec1;
        case 0x8ed0: goto L_8ed0;
        case 0x8ed2: goto L_8ed2;
        case 0x8ed5: goto L_8ed5;
        case 0x8ef3: goto L_8ef3;
        case 0x8ef6: goto L_8ef6;
        case 0x8f02: goto L_8f02;
        case 0x8f05: goto L_8f05;
        case 0x8f09: goto L_8f09;
        case 0x8f15: goto L_8f15;
        case 0x8f22: goto L_8f22;
        case 0x8f23: goto L_8f23;
        case 0x8f26: goto L_8f26;
        case 0x8f61: goto L_8f61;
        case 0x8f65: goto L_8f65;
        case 0x8f6b: goto L_8f6b;
        case 0x8f87: goto L_8f87;
        case 0x8fb1: goto L_8fb1;
        case 0x8fbe: goto L_8fbe;
        case 0x8fd1: goto L_8fd1;
        case 0x8ffc: goto L_8ffc;
        case 0x8ffe: goto L_8ffe;
        case 0x9001: goto L_9001;
        case 0x9018: goto L_9018;
        case 0x902b: goto L_902b;
        case 0x902d: goto L_902d;
        case 0x9040: goto L_9040;
        case 0x9053: goto L_9053;
        case 0x9056: goto L_9056;
        case 0x9063: goto L_9063;
        case 0x9069: goto L_9069;
        case 0x906c: goto L_906c;
        case 0x907f: goto L_907f;
        case 0x9080: goto L_9080;
        case 0x9091: goto L_9091;
        case 0x909b: goto L_909b;
        case 0x90b8: goto L_90b8;
        case 0x90c9: goto L_90c9;
        case 0x90dc: goto L_90dc;
        case 0x90df: goto L_90df;
        case 0x90e2: goto L_90e2;
        case 0x90e5: goto L_90e5;
        case 0x90ee: goto L_90ee;
        case 0x9129: goto L_9129;
        case 0x912c: goto L_912c;
        case 0x9132: goto L_9132;
        case 0x914d: goto L_914d;
        case 0x9155: goto L_9155;
        case 0x9158: goto L_9158;
        case 0x915b: goto L_915b;
        case 0x9179: goto L_9179;
        case 0x917c: goto L_917c;
        case 0x917f: goto L_917f;
        case 0x9182: goto L_9182;
        case 0x9185: goto L_9185;
        case 0x9198: goto L_9198;
        case 0x919e: goto L_919e;
        case 0x91a1: goto L_91a1;
        case 0x91a9: goto L_91a9;
        case 0x91ad: goto L_91ad;
        case 0x91b3: goto L_91b3;
        case 0x91bb: goto L_91bb;
        case 0x91bf: goto L_91bf;
        case 0x91d7: goto L_91d7;
        case 0x91da: goto L_91da;
        case 0x91dd: goto L_91dd;
        case 0x91e0: goto L_91e0;
        case 0x91e3: goto L_91e3;
        case 0x91f6: goto L_91f6;
        case 0x91f8: goto L_91f8;
        case 0x9203: goto L_9203;
        case 0x9206: goto L_9206;
        case 0x9227: goto L_9227;
        case 0x9238: goto L_9238;
        case 0x9242: goto L_9242;
        case 0x9246: goto L_9246;
        case 0x9259: goto L_9259;
        case 0x926d: goto L_926d;
        case 0x9275: goto L_9275;
        case 0x9285: goto L_9285;
        case 0x928d: goto L_928d;
        case 0x92a1: goto L_92a1;
        case 0x92c1: goto L_92c1;
        case 0x92c6: goto L_92c6;
        case 0x92c7: goto L_92c7;
        case 0x92d2: goto L_92d2;
        case 0x92dd: goto L_92dd;
        case 0x92e8: goto L_92e8;
        case 0x92f1: goto L_92f1;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_73e0:
    return 0x7310;
L_73e3:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26)), c->bx);
    return 0x7310;
L_73ed:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    return 0x7310;
L_73f3:
    { uint16_t _t = (uint16_t)(c->bx); push16(c, 0x73f5); return _t; }
L_73f5:
    return 0x7310;
L_73f8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    push16(c, 0x7401); return 0x249f;
L_7401:
    return 0x7310;
L_7404:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al);
    if ((!c->zf)) { goto L_7425; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    return 0x7310;
L_7425:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    return 0x7310;
L_743e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c)), c->ax);
    return 0x7310;
L_744b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), c->ax);
    push16(c, 0x745c); return 0xf56d;
L_745c:
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c)), c->ax);
    return 0x7310;
L_7469:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c))), c->ax);
    if ((c->zf)) { goto L_747e; }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c)), _res); }
    if ((c->zf)) { goto L_747e; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    return 0x7310;
L_747e:
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    return 0x7310;
L_7484:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    return 0x7310;
L_749b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(0xffffU);
    { uint8_t _res = alu_xor8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp))), c->dl); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp)), _res); }
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    return 0x7310;
L_74af:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp)), c->dx);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    return 0x7310;
L_74c6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp)), c->dx);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    return 0x7310;
L_74dd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34)), c->ax);
    push16(c, 0x74ea); goto L_7693;
L_74ea:
    return 0x7310;
L_74ed:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24)), c->bx);
    return 0x72e5;
L_74fe:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)), c->dx);
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    return 0x7310;
L_7512:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_7575; }
    c->di = (uint16_t)(c->ax);
L_751c:
    c->dl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    alu_cmp8(c, c->dl, 0x85U);
    if ((c->zf)) { goto L_7576; }
    c->dh = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x38))), c->ax);
    if ((c->zf)) { goto L_7538; }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x38))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x38)), _res); }
    if ((!c->zf)) { goto L_753c; }
L_7538:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34)), c->di);
L_753c:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al);
    if ((c->zf)) { goto L_755d; }
    c->al = (uint8_t)(c->dl);
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    c->al = (uint8_t)(c->dh);
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
    return pop16(c);
L_755d:
    c->al = (uint8_t)(c->dl);
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    c->al = (uint8_t)(c->dh);
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
L_7575:
    return pop16(c);
L_7576:
    c->dl = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->dl, c->dl); c->dl = (uint8_t)(_res); }
    if ((!c->sf)) { goto L_7592; }
    { uint8_t _res = alu_neg8(c, c->dl); c->dl = (uint8_t)(_res); }
    { uint16_t _a = c->dx; uint16_t _b = c->ax; c->dx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _a = c->dx; uint16_t _b = c->ax; c->dx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->dx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x38)), c->dx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34)), c->di);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_751c; }
L_7592:
    { uint16_t _a = c->dx; uint16_t _b = c->ax; c->dx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->bx));
    c->bx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x75a1))));
    c->bx = (uint16_t)(pop16(c));
    return (uint16_t)(c->ax);
L_75a9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7575; }
L_75b1:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_751c; }
L_75b7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { uint16_t _res = alu_add16(c, c->di, 0x2U); c->di = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x36)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_751c; }
L_75c4:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x36))), c->ax);
    if ((c->zf)) { goto L_75d9; }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x36))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x36)), _res); }
    if ((c->zf)) { goto L_75d9; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_751c; }
L_75d9:
    { uint16_t _res = alu_add16(c, c->di, 0x2U); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_751c; }
L_75df:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x80U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x7601); return 0x20ce;
L_7601:
    push16(c, 0x7604); return 0x220a;
L_7604:
    c->ax = (uint16_t)(0x2269U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    c->bx = (uint16_t)(0x5506U);
    c->bx = (uint16_t)(0x5888U);
    push16(c, 0x761b); goto L_761c;
L_761b:
    return pop16(c);
L_761c:
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x28)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2a)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2c)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x38)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x36)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2f)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x31)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x32)), c->al);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x24)), c->bx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x26)), c->bx);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_7651:
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28)), c->ax);
    c->ax = (uint16_t)(pop16(c));
L_7659:
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2c)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2f)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x32)), c->al);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24)), c->bx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26)), c->bx);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_767e:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x34)), c->bx);
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x38)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x36)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_768f:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34)), c->bx);
L_7693:
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x38)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x36)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_8a70:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
L_8a84:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->sf)) { goto L_8a99; }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a84; }
L_8a8f:
    { uint16_t _res = alu_and16(c, c->bx, 0x7ffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a84; } }
    goto L_8ae4;
L_8a99:
    alu_test16(c, c->bx, 0x4000U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3))));
    { uint16_t _res = alu_and16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)))); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x46))));
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44))));
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x48))));
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a8f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4a))));
L_8ad0:
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8ae4:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x710))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->cx);
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8b69; }
    push16(c, 0x8b09); goto L_8b9b;
L_8b09:
    if ((c->zf)) { goto L_8b69; }
    c->cx = (uint16_t)(c->bx);
    c->dx = (uint16_t)(0x63U);
    push16(c, (uint16_t)(c->bp));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x8a6e)), 0x0U);
    c->bp = (uint16_t)(0x8a68U);
L_8b1b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->bx, 0xffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_8b5c; }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->bl = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + c->si))));
    { uint8_t _res = alu_dec8(c, c->bl); c->bl = (uint8_t)(_res); }
    if ((c->sf)) { goto L_8b5c; }
    { uint16_t _res = alu_and16(c, c->ax, 0xff00U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->bl); c->al = (uint8_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_8b51; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
L_8b51:
    alu_cmp16(c, c->ax, c->dx);
    if ((c->sf == c->of)) { goto L_8b5c; }
    c->dx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x8a6e)), c->bx);
L_8b5c:
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8b1b; } }
    c->bp = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x8a6e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_8b84; }
L_8b69:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0x0U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8b84:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0xffffU);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8b9b:
    push16(c, (uint16_t)(c->si));
    push16(c, c->ds);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x712))));
    c->ds = (uint16_t)(c->cx);
    c->dx = (uint16_t)(0xffU);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_sub16(c, c->cx, 0x10U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_shr16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    alu_cmp16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    if ((c->sf == c->of)) { goto L_8bf3; }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
L_8bd1:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_8bf3; }
    c->dx = (uint16_t)(c->ax);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8bd1; } }
    alu_cmp16(c, c->ax, 0x2U);
    if ((!c->zf && (c->sf == c->of))) { goto L_8bf3; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x8a68)), c->dx);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x2U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8bd1; } }
L_8bf3:
    c->ds = pop16(c);
    c->si = (uint16_t)(pop16(c));
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    return pop16(c);
L_8bf8:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x0U);
    if ((c->sf)) { goto L_8c94; }
    if ((c->zf)) { goto L_8c94; }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
L_8c24:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->sf)) { goto L_8c39; }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c24; }
L_8c2f:
    { uint16_t _res = alu_and16(c, c->bx, 0x7ffU); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c24; } }
    goto L_8c8a;
L_8c39:
    alu_test16(c, c->bx, 0x4000U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3))));
    { uint16_t _res = alu_and16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)))); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x46))));
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x48))));
    if ((!c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    c->ax = (uint16_t)(c->dx);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44))));
    if ((c->cf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8c2f; } }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4a))));
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8c8a:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_8c94:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((!c->zf)) { goto L_8d20; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x0U);
    if ((c->sf)) { goto L_8d03; }
    if ((c->zf)) { goto L_8d03; }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x710))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
L_8cb8:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8ce6; }
    push16(c, 0x8cd1); goto L_8f23;
L_8cd1:
    if ((c->zf)) { goto L_8cf0; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0xffffU);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8ce6:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
L_8cf0:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0x0U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8d03:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0x0U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8d20:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x0U);
    if ((c->sf)) { goto L_8db2; }
    if ((c->zf)) { goto L_8db2; }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x710))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x3U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x3U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d1)), c->cx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf)), c->cx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8d83; }
L_8d6f:
    push16(c, 0x8d72); goto L_8f23;
L_8d72:
    if ((!c->zf)) { goto L_8d90; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    push16(c, 0x8d81); goto L_8dc5;
L_8d81:
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8d6f; } }
L_8d83:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d1))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->cx);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8cb8; }
L_8d90:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d1))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->cx);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    push16(c, 0x8dac); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8cb8; }
L_8dac:
    if ((c->zf)) { goto L_8daf; }
    return pop16(c);
L_8daf:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a70; }
L_8db2:
    push16(c, 0x8db5); goto L_8df6;
L_8db5:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1c))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x18)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8dc5:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))), 0x0U);
    if ((c->sf)) { goto L_8de2; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x1U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->si = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->si, 0xfU); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    return pop16(c);
L_8de2:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->si = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->si, 0xfU); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    return pop16(c);
L_8df6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x3U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x710))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8e4a; }
    push16(c, 0x8e48); goto L_8f23;
L_8e48:
    if ((c->zf)) { goto L_8e6a; }
L_8e4a:
    c->dx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    c->cx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(0x0U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8e6a:
    c->dx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    c->cx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    c->bx = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->bx);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->bx));
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->dx));
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x710))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_and16(c, c->ax, 0xfU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf)), c->cx);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d1)), c->dx);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))), 0x3U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8ed2; }
L_8ebe:
    push16(c, 0x8ec1); goto L_8f23;
L_8ec1:
    if ((!c->zf)) { goto L_8ed5; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    push16(c, 0x8ed0); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8dc5; }
L_8ed0:
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8ebe; } }
L_8ed2:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8e4a; }
L_8ed5:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->cx);
    { uint16_t _res = alu_sub16(c, c->cx, 0x3U); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf)), c->cx);
    goto L_8f02;
L_8ef3:
    push16(c, 0x8ef6); goto L_8f23;
L_8ef6:
    if ((!c->zf)) { goto L_8f09; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cf))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
L_8f02:
    push16(c, 0x8f05); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8dc5; }
L_8f05:
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8ef3; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8ed2; }
L_8f09:
    c->cx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    c->cx = (uint16_t)(pop16(c));
    { uint16_t _res = alu_neg16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), _res); }
    push16(c, 0x8f15); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8dc5; }
L_8f15:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    push16(c, 0x8f22); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8a70; }
L_8f22:
    return pop16(c);
L_8f23:
    push16(c, 0x8f26); return 0x17a2;
L_8f26:
    if ((c->zf)) { goto L_8f65; }
    { uint8_t _res = alu_dec8(c, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_8f65; }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + c->si))));
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_8f65; }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_and16(c, c->cx, 0xfff0U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->ax); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), c->cx);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx);
    if ((!c->zf && (c->sf == c->of))) { goto L_8f65; }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    if ((!c->zf && (c->sf == c->of))) { goto L_8fb1; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
L_8f61:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8f65:
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xfff0U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_8f6b:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    if ((!c->zf && (c->sf == c->of))) { goto L_8fb1; }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed))));
    if ((c->sf == c->of)) { goto L_8fb1; }
    push16(c, 0x8f87); return 0x17a2;
L_8f87:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8f6b; } }
    { uint8_t _res = alu_dec8(c, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8f6b; } }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->ds, (uint16_t)(c->bx + c->si))));
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8f6b; } }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx);
    if ((c->zf || (c->sf != c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_8f61; } }
L_8fb1:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->cx);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_8fbe:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x8fd1); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7512; }
L_8fd1:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((c->zf)) { goto L_8ffe; }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), _res); }
    push16(c, 0x8ffc); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7512; }
L_8ffc:
    goto L_902d;
L_8ffe:
    push16(c, 0x9001); goto L_90ee;
L_9001:
    if ((!c->zf)) { goto L_9080; }
    /* nop */
    /* nop */
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9018); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7512; }
L_9018:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0x902b); goto L_90ee;
L_902b:
    if ((!c->zf)) { goto L_9080; }
L_902d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9040); return 0x9812;
L_9040:
    if ((c->zf)) { goto L_90e5; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_and16(c, c->ax, 0x3U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_9069; }
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x9053); return 0x20ce;
L_9053:
    push16(c, 0x9056); return 0x220a;
L_9056:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x77c0U);
    push16(c, 0x9063); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_767e; }
L_9063:
    c->bx = (uint16_t)(0x5d6eU);
    push16(c, 0x9069); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_761c; }
L_9069:
    push16(c, 0x906c); return 0x72dd;
L_906c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x907f); return 0x9a70;
L_907f:
    return pop16(c);
L_9080:
    if ((c->sf)) { goto L_90df; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al);
    if ((c->zf)) { goto L_9091; }
    { uint16_t _res = alu_or16(c, c->dx, 0x2U); c->dx = (uint16_t)(_res); }
L_9091:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x2U);
    push16(c, 0x909b); return 0xf56d;
L_909b:
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(0x7be0U);
    { uint16_t _res = alu_and16(c, c->ax, 0x3fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), c->cl);
    alu_test16(c, c->ax, 0x8U);
    if ((c->zf)) { goto L_90b8; }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint8_t _res = alu_xor8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->cl); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), _res); }
L_90b8:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    c->bx = (uint16_t)(0x7bc0U);
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    push16(c, 0x90c9); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_768f; }
L_90c9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    c->ax = (uint16_t)(0xaU);
    push16(c, 0x90dc); return 0x249f;
L_90dc:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_902d; }
L_90df:
    push16(c, 0x90e2); return 0x213f;
L_90e2:
    push16(c, 0x90e5); return 0x2171;
L_90e5:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef)), _res); }
    return pop16(c);
L_90ee:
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
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9158; }
    goto L_9132;
L_9129:
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_9158; }
L_912c:
    { uint16_t _res = alu_and16(c, c->dx, 0x7ffU); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
L_9132:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_912c; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x2000U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9129; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1e))), c->ax);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9129; } }
    push16(c, 0x914d); return 0x97cf;
L_914d:
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9129; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa))));
    { uint16_t _t = (uint16_t)(c->bx); push16(c, 0x9155); return _t; }
L_9155:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_9158:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_915b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_91ad; }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), _res); }
    if ((!c->zf)) { goto L_91ad; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0x64U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->bx = (uint16_t)(0x5d28U);
    push16(c, 0x9179); goto L_91f8;
L_9179:
    push16(c, 0x917c); goto L_91f8;
L_917c:
    push16(c, 0x917f); goto L_91f8;
L_917f:
    push16(c, 0x9182); goto L_91f8;
L_9182:
    push16(c, 0x9185); goto L_91f8;
L_9185:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9198); return 0x98e1;
L_9198:
    c->ax = (uint16_t)(0x2aU);
    push16(c, 0x919e); return 0x249f;
L_919e:
    push16(c, 0x91a1); return 0x96ec;
L_91a1:
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x91a9); return 0x9608;
L_91a9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_91ad:
    c->ax = (uint16_t)(0x19U);
    push16(c, 0x91b3); return 0x249f;
L_91b3:
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x91bb); return 0x9608;
L_91bb:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_91bf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc))));
    { uint16_t _res = alu_and16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_91ad; } }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), _res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_91ad; } }
    c->bx = (uint16_t)(0x5d28U);
    push16(c, 0x91d7); goto L_91f8;
L_91d7:
    push16(c, 0x91da); goto L_91f8;
L_91da:
    push16(c, 0x91dd); goto L_91f8;
L_91dd:
    push16(c, 0x91e0); goto L_91f8;
L_91e0:
    push16(c, 0x91e3); goto L_91f8;
L_91e3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x91f6); return 0x98e1;
L_91f6:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_91ad; }
L_91f8:
    push16(c, (uint16_t)(c->ax));
    push16(c, (uint16_t)(c->di));
    push16(c, (uint16_t)(c->bp));
    c->bp = (uint16_t)(c->di);
    c->cx = (uint16_t)(0x3eU);
    push16(c, 0x9203); return 0x20ce;
L_9203:
    push16(c, 0x9206); return 0x220a;
L_9206:
    c->ax = (uint16_t)(0x9246U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x10U);
    push16(c, 0x9227); return 0xf56d;
L_9227:
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0xcU);
    push16(c, 0x9238); return 0xf56d;
L_9238:
    { uint16_t _res = alu_sub16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    push16(c, 0x9242); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_761c; }
L_9242:
    c->bp = (uint16_t)(pop16(c));
    c->di = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_9246:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9259); return 0x9812;
L_9259:
    if ((c->zf)) { goto L_92c6; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_926d; }
    alu_cmp16(c, c->cx, 0xfff8U);
    if ((c->sf == c->of)) { goto L_9275; }
    c->cx = (uint16_t)(0xfff8U);
    goto L_9275;
L_926d:
    alu_cmp16(c, c->cx, 0x8U);
    if ((c->zf || (c->sf != c->of))) { goto L_9275; }
    c->cx = (uint16_t)(0x8U);
L_9275:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    if ((!c->sf)) { goto L_9285; }
    alu_cmp16(c, c->dx, 0xfff4U);
    if ((c->sf == c->of)) { goto L_928d; }
    c->dx = (uint16_t)(0xfff4U);
    goto L_928d;
L_9285:
    alu_cmp16(c, c->dx, 0xcU);
    if ((c->zf || (c->sf != c->of))) { goto L_928d; }
    c->dx = (uint16_t)(0xcU);
L_928d:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(0x2U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), _res); }
    push16(c, 0x92a1); return 0x72dd;
L_92a1:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax);
    if ((!c->sf)) { goto L_92c1; }
    { uint16_t _res = alu_or16(c, c->dx, 0x8000U); c->dx = (uint16_t)(_res); }
L_92c1:
    c->ax = (uint16_t)(c->dx);
    push16(c, 0x92c6); return 0x9a7f;
L_92c6:
    return pop16(c);
L_92c7:
    c->bx = (uint16_t)(0x5bf2U);
    c->dx = (uint16_t)(0x77eaU);
    c->cx = (uint16_t)(0x7fU);
    goto L_92f1;
L_92d2:
    c->bx = (uint16_t)(0x5bf8U);
    c->dx = (uint16_t)(0x7804U);
    c->cx = (uint16_t)(0x8eU);
    goto L_92f1;
L_92dd:
    c->bx = (uint16_t)(0x5bfeU);
    c->dx = (uint16_t)(0x77d0U);
    c->cx = (uint16_t)(0x8aU);
    goto L_92f1;
L_92e8:
    c->bx = (uint16_t)(0x5c04U);
    c->dx = (uint16_t)(0x781eU);
    c->cx = (uint16_t)(0x8bU);
L_92f1:
    push16(c, (uint16_t)(c->si));
    push16(c, c->ds);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    c->ds = (uint16_t)(c->ax);
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->cx);
    c->ds = pop16(c);
    return 0x9303;
}
