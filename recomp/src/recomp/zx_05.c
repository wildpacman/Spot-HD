/* Auto-generated static recompilation of ZX.BUM (chunk 05) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_05(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x3fdc: goto L_3fdc;
        case 0x3fe2: goto L_3fe2;
        case 0x3fe4: goto L_3fe4;
        case 0x3ff3: goto L_3ff3;
        case 0x3ffb: goto L_3ffb;
        case 0x4000: goto L_4000;
        case 0x4007: goto L_4007;
        case 0x400e: goto L_400e;
        case 0x4010: goto L_4010;
        case 0x4014: goto L_4014;
        case 0x401e: goto L_401e;
        case 0x402b: goto L_402b;
        case 0x403d: goto L_403d;
        case 0x404a: goto L_404a;
        case 0x4058: goto L_4058;
        case 0x406c: goto L_406c;
        case 0x4074: goto L_4074;
        case 0x4080: goto L_4080;
        case 0x4087: goto L_4087;
        case 0x4089: goto L_4089;
        case 0x408d: goto L_408d;
        case 0x4094: goto L_4094;
        case 0x40a0: goto L_40a0;
        case 0x40b2: goto L_40b2;
        case 0x40ba: goto L_40ba;
        case 0x40cc: goto L_40cc;
        case 0x40e0: goto L_40e0;
        case 0x40e8: goto L_40e8;
        case 0x40f4: goto L_40f4;
        case 0x40fb: goto L_40fb;
        case 0x40fd: goto L_40fd;
        case 0x4101: goto L_4101;
        case 0x410c: goto L_410c;
        case 0x4113: goto L_4113;
        case 0x4119: goto L_4119;
        case 0x4121: goto L_4121;
        case 0x4133: goto L_4133;
        case 0x4135: goto L_4135;
        case 0x414a: goto L_414a;
        case 0x4152: goto L_4152;
        case 0x415e: goto L_415e;
        case 0x4165: goto L_4165;
        case 0x4167: goto L_4167;
        case 0x416b: goto L_416b;
        case 0x4176: goto L_4176;
        case 0x4180: goto L_4180;
        case 0x418d: goto L_418d;
        case 0x4193: goto L_4193;
        case 0x41a1: goto L_41a1;
        case 0x41ae: goto L_41ae;
        case 0x41b5: goto L_41b5;
        case 0x42db: goto L_42db;
        case 0x42ea: goto L_42ea;
        case 0x42f2: goto L_42f2;
        case 0x42f5: goto L_42f5;
        case 0x42f8: goto L_42f8;
        case 0x4303: goto L_4303;
        case 0x4309: goto L_4309;
        case 0x430f: goto L_430f;
        case 0x4323: goto L_4323;
        case 0x432a: goto L_432a;
        case 0x432d: goto L_432d;
        case 0x4330: goto L_4330;
        case 0x4333: goto L_4333;
        case 0x4336: goto L_4336;
        case 0x4343: goto L_4343;
        case 0x4350: goto L_4350;
        case 0x435d: goto L_435d;
        case 0x4363: goto L_4363;
        case 0x4374: goto L_4374;
        case 0x4381: goto L_4381;
        case 0x4387: goto L_4387;
        case 0x438a: goto L_438a;
        case 0x4397: goto L_4397;
        case 0x43a6: goto L_43a6;
        case 0x43bb: goto L_43bb;
        case 0x43c9: goto L_43c9;
        case 0x43cf: goto L_43cf;
        case 0x43ee: goto L_43ee;
        case 0x43f4: goto L_43f4;
        case 0x4400: goto L_4400;
        case 0x4403: goto L_4403;
        case 0x440a: goto L_440a;
        case 0x4418: goto L_4418;
        case 0x443c: goto L_443c;
        case 0x4446: goto L_4446;
        case 0x4449: goto L_4449;
        case 0x444c: goto L_444c;
        case 0x444f: goto L_444f;
        case 0x445c: goto L_445c;
        case 0x4469: goto L_4469;
        case 0x4476: goto L_4476;
        case 0x4483: goto L_4483;
        case 0x4489: goto L_4489;
        case 0x448c: goto L_448c;
        case 0x4499: goto L_4499;
        case 0x449c: goto L_449c;
        case 0x449f: goto L_449f;
        case 0x44ad: goto L_44ad;
        case 0x44b3: goto L_44b3;
        case 0x44d1: goto L_44d1;
        case 0x44db: goto L_44db;
        case 0x44e4: goto L_44e4;
        case 0x44ee: goto L_44ee;
        case 0x44f9: goto L_44f9;
        case 0x4504: goto L_4504;
        case 0x450a: goto L_450a;
        case 0x451b: goto L_451b;
        case 0x4532: goto L_4532;
        case 0x4540: goto L_4540;
        case 0x4541: goto L_4541;
        case 0x4554: goto L_4554;
        case 0x4557: goto L_4557;
        case 0x4576: goto L_4576;
        case 0x457b: goto L_457b;
        case 0x458e: goto L_458e;
        case 0x459f: goto L_459f;
        case 0x45ac: goto L_45ac;
        case 0x45ad: goto L_45ad;
        case 0x45da: goto L_45da;
        case 0x45f4: goto L_45f4;
        case 0x4606: goto L_4606;
        case 0x460d: goto L_460d;
        case 0x462d: goto L_462d;
        case 0x462f: goto L_462f;
        case 0x4694: goto L_4694;
        case 0x4697: goto L_4697;
        case 0x469a: goto L_469a;
        case 0x46a7: goto L_46a7;
        case 0x46bd: goto L_46bd;
        case 0x46c0: goto L_46c0;
        case 0x46c1: goto L_46c1;
        case 0x46c4: goto L_46c4;
        case 0x46c7: goto L_46c7;
        case 0x46d4: goto L_46d4;
        case 0x46e1: goto L_46e1;
        case 0x46ef: goto L_46ef;
        case 0x46f2: goto L_46f2;
        case 0x46f5: goto L_46f5;
        case 0x46f6: goto L_46f6;
        case 0x4709: goto L_4709;
        case 0x470c: goto L_470c;
        case 0x472b: goto L_472b;
        case 0x473c: goto L_473c;
        case 0x4767: goto L_4767;
        case 0x476e: goto L_476e;
        case 0x478d: goto L_478d;
        case 0x4795: goto L_4795;
        case 0x4796: goto L_4796;
        case 0x47a6: goto L_47a6;
        case 0x47a9: goto L_47a9;
        case 0x47ac: goto L_47ac;
        case 0x47af: goto L_47af;
        case 0x47bc: goto L_47bc;
        case 0x47c2: goto L_47c2;
        case 0x47c5: goto L_47c5;
        case 0x47c6: goto L_47c6;
        case 0x47d9: goto L_47d9;
        case 0x47dc: goto L_47dc;
        case 0x4836: goto L_4836;
        case 0x4851: goto L_4851;
        case 0x486a: goto L_486a;
        case 0x487e: goto L_487e;
        case 0x4891: goto L_4891;
        case 0x489a: goto L_489a;
        case 0x48a1: goto L_48a1;
        case 0x48c0: goto L_48c0;
        case 0x48c5: goto L_48c5;
        case 0x48e0: goto L_48e0;
        case 0x48e3: goto L_48e3;
        case 0x48f4: goto L_48f4;
        case 0x491c: goto L_491c;
        case 0x491f: goto L_491f;
        case 0x4922: goto L_4922;
        case 0x4925: goto L_4925;
        case 0x4928: goto L_4928;
        case 0x492e: goto L_492e;
        case 0x493c: goto L_493c;
        case 0x493d: goto L_493d;
        case 0x4940: goto L_4940;
        case 0x4943: goto L_4943;
        case 0x4944: goto L_4944;
        case 0x494a: goto L_494a;
        case 0x4954: goto L_4954;
        case 0x4962: goto L_4962;
        case 0x4969: goto L_4969;
        case 0x4970: goto L_4970;
        case 0x497a: goto L_497a;
        case 0x4983: goto L_4983;
        case 0x498d: goto L_498d;
        case 0x4999: goto L_4999;
        case 0x49a1: goto L_49a1;
        case 0x49d4: goto L_49d4;
        case 0x49d7: goto L_49d7;
        case 0x4a06: goto L_4a06;
        case 0x4a07: goto L_4a07;
        case 0x4a3a: goto L_4a3a;
        case 0x4a3d: goto L_4a3d;
        case 0x4a66: goto L_4a66;
        case 0x4a67: goto L_4a67;
        case 0x4a6a: goto L_4a6a;
        case 0x4a6d: goto L_4a6d;
        case 0x4a85: goto L_4a85;
        case 0x4d64: goto L_4d64;
        case 0x4d6d: goto L_4d6d;
        case 0x4dee: goto L_4dee;
        case 0x4df7: goto L_4df7;
        case 0x4f6e: goto L_4f6e;
        case 0x4f79: goto L_4f79;
        case 0x4f88: goto L_4f88;
        case 0x63e4: goto L_63e4;
        case 0x63ea: goto L_63ea;
        case 0x63ed: goto L_63ed;
        case 0x6401: goto L_6401;
        case 0x6407: goto L_6407;
        case 0x6463: goto L_6463;
        case 0x6465: goto L_6465;
        case 0x6471: goto L_6471;
        case 0x64af: goto L_64af;
        case 0x64b7: goto L_64b7;
        case 0x6f34: goto L_6f34;
        case 0x6f53: goto L_6f53;
        case 0x6f5e: goto L_6f5e;
        case 0x6f61: goto L_6f61;
        case 0x6f76: goto L_6f76;
        case 0x6f84: goto L_6f84;
        case 0x6f95: goto L_6f95;
        case 0x6f98: goto L_6f98;
        case 0x6fa9: goto L_6fa9;
        case 0x6fba: goto L_6fba;
        case 0x6fc7: goto L_6fc7;
        case 0x6fda: goto L_6fda;
        case 0x72dd: goto L_72dd;
        case 0x72e5: goto L_72e5;
        case 0x72fc: goto L_72fc;
        case 0x7306: goto L_7306;
        case 0x7310: goto L_7310;
        case 0x733f: goto L_733f;
        case 0x7342: goto L_7342;
        case 0x734d: goto L_734d;
        case 0x7355: goto L_7355;
        case 0x738b: goto L_738b;
        case 0x7394: goto L_7394;
        case 0x739b: goto L_739b;
        case 0x73af: goto L_73af;
        case 0x73c2: goto L_73c2;
        case 0x73d5: goto L_73d5;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_3fdc:
    alu_test16(c, c->cx, 0x1U);
    if ((c->zf)) { goto L_3fe4; }
L_3fe2:
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
L_3fe4:
    str_stos(c, 1, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3fe2; } }
    c->df = 0;
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { return 0x3fbd; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_3ff3:
    push16(c, (uint16_t)(c->bp));
    c->ax = (uint16_t)(c->bp);
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_3ffb:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
L_4000:
    if ((c->cf)) { goto L_400e; }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_4010; }
L_4007:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4007; } }
L_400e:
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
L_4010:
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_3ffb; } }
    c->bp = (uint16_t)(pop16(c));
L_4014:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_4058; }
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76))));
L_401e:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_401e; } }
    c->cx = (uint16_t)(c->fs);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_403d; }
L_402b:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_404a; }
    str_movs(c, c->ds, 1, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_402b; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4014; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_403d:
    { uint16_t _res = alu_add16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4014; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_404a:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_402b; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4014; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_4058:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->fs);
    str_movs(c, c->ds, 1, 1);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4014; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_406c:
    push16(c, (uint16_t)(c->bp));
    c->ax = (uint16_t)(c->bp);
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_4074:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_4087; }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_4089; }
L_4080:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4080; } }
L_4087:
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
L_4089:
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4074; } }
    c->bp = (uint16_t)(pop16(c));
L_408d:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_40cc; }
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->fs);
L_4094:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_40b2; }
    str_movs(c, c->ds, 1, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4094; } }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78))));
L_40a0:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_40a0; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_408d; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_40b2:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4094; } }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78))));
L_40ba:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_40ba; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_408d; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_40cc:
    c->cx = (uint16_t)(c->fs);
    str_movs(c, c->ds, 1, 1);
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_408d; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_40e0:
    push16(c, (uint16_t)(c->bp));
    c->ax = (uint16_t)(c->bp);
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_40e8:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_40fb; }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_40fd; }
L_40f4:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_40f4; } }
L_40fb:
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
L_40fd:
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_40e8; } }
    c->bp = (uint16_t)(pop16(c));
L_4101:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->bx = (uint16_t)(_res); }
L_410c:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_4133; }
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(c->fs);
L_4113:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_4119; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_4119:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4113; } }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76))));
L_4121:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4121; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_410c; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_4133:
    c->cx = (uint16_t)(c->fs);
L_4135:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4135; } }
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_410c; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_414a:
    push16(c, (uint16_t)(c->bp));
    c->ax = (uint16_t)(c->bp);
    c->bp = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
L_4152:
    c->cx = (uint16_t)(0x10U);
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_4165; }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_4167; }
L_415e:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_415e; } }
L_4165:
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
L_4167:
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4152; } }
    c->bp = (uint16_t)(pop16(c));
L_416b:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd76)))); c->bx = (uint16_t)(_res); }
L_4176:
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->cf)) { goto L_41ae; }
    str_lods(c, c->ds, 2);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78))));
L_4180:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_adc16(c, c->si, 0x0U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4180; } }
    c->cx = (uint16_t)(c->fs);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_41a1; }
L_418d:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_4193; }
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
L_4193:
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_418d; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4176; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_41a1:
    { uint16_t _res = alu_sub16(c, c->di, c->cx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4176; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_41ae:
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd78)))); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->fs);
L_41b5:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_41b5; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4176; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd7a))));
    return (uint16_t)(c->ax);
L_42db:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14c)), 0x0U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x42ea); return 0xd8c7;
L_42ea:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x42f2); return 0xe7c3;
L_42f2:
    push16(c, 0x42f5); return 0x1fd2;
L_42f5:
    push16(c, 0x42f8); return 0x2460;
L_42f8:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), 0xcU);
    if ((!c->cf)) { goto L_430f; }
    push16(c, 0x4303); return 0x2460;
L_4303:
    c->ax = (uint16_t)(0x18U);
    push16(c, 0x4309); return 0x249f;
L_4309:
    c->ax = (uint16_t)(0x11U);
    push16(c, 0x430f); return 0x249f;
L_430f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), 0xbU);
    if ((c->cf)) { goto L_432a; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e9))), c->ax);
    if ((c->zf)) { goto L_432d; }
    push16(c, 0x4323); goto L_46c1;
L_4323:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4211)), _res); }
    goto L_432d;
L_432a:
    push16(c, 0x432d); goto L_4694;
L_432d:
    push16(c, 0x4330); return 0x1fd2;
L_4330:
    push16(c, 0x4333); return 0x20a1;
L_4333:
    push16(c, 0x4336); return 0xbe5e;
L_4336:
    c->ax = (uint16_t)(0x47c6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x7027U);
    push16(c, 0x4343); return 0x761c;
L_4343:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0xfU);
    c->bx = (uint16_t)(0x5a82U);
    push16(c, 0x4350); goto L_4944;
L_4350:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0xfU);
    c->bx = (uint16_t)(0x5af0U);
    push16(c, 0x435d); goto L_4944;
L_435d:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x4363); return 0x20ce;
L_4363:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x40U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x30U);
    push16(c, 0x4374); return 0x220a;
L_4374:
    c->ax = (uint16_t)(0x48f4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5b4cU);
    push16(c, 0x4381); return 0x761c;
L_4381:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x4387); return 0x20ce;
L_4387:
    push16(c, 0x438a); return 0x220a;
L_438a:
    c->ax = (uint16_t)(0x48c5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5a66U);
    push16(c, 0x4397); return 0x761c;
L_4397:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), c->ax);
    if ((c->zf)) { goto L_43ee; }
    c->ax = (uint16_t)(0x7c88U);
    push16(c, 0x43a6); return 0x9972;
L_43a6:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30)), c->al);
    c->ax = (uint16_t)(0x1eU);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31)), c->al);
    push16(c, 0x43bb); goto L_4a67;
L_43bb:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
L_43c9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
L_43cf:
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_43ee; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_43cf; } }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x99e7U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6))), c->ax);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_43c9; } }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x24)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_43c9; }
L_43ee:
    c->ax = (uint16_t)(0x7c8aU);
    push16(c, 0x43f4); return 0x9972;
L_43f4:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30)), c->al);
L_4400:
    c->ax = (uint16_t)(0x1eU);
L_4403:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x31)), c->al);
    push16(c, 0x440a); goto L_4a67;
L_440a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4213))), c->ax);
    if ((c->zf)) { goto L_4540; }
    push16(c, 0x4418); return 0x1fd2;
L_4418:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211))), 0x6U);
    if ((!c->zf)) { goto L_443c; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb))), 0x6U);
    if ((!c->zf)) { goto L_443c; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((!c->zf)) { goto L_443c; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0xc350U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
L_443c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4213)), c->ax);
    c->ax = (uint16_t)(0x0U);
    push16(c, 0x4446); return 0x246f;
L_4446:
    push16(c, 0x4449); return 0x9a4e;
L_4449:
    push16(c, 0x444c); return 0x20a1;
L_444c:
    push16(c, 0x444f); return 0xbe5e;
L_444f:
    c->ax = (uint16_t)(0x4541U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x715fU);
    push16(c, 0x445c); return 0x761c;
L_445c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x7U);
    c->bx = (uint16_t)(0x5b4cU);
    push16(c, 0x4469); goto L_4944;
L_4469:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x7U);
    c->bx = (uint16_t)(0x5af0U);
    push16(c, 0x4476); goto L_4944;
L_4476:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x7U);
    c->bx = (uint16_t)(0x5a82U);
    push16(c, 0x4483); goto L_4944;
L_4483:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x4489); return 0x20ce;
L_4489:
    push16(c, 0x448c); return 0x220a;
L_448c:
    c->ax = (uint16_t)(0x457bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x7c92U);
    push16(c, 0x4499); return 0x9972;
L_4499:
    push16(c, 0x449c); return 0x9757;
L_449c:
    push16(c, 0x449f); goto L_4a67;
L_449f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x758))));
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
L_44ad:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
L_44b3:
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_44f9; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_44b3; } }
    { uint16_t _res = alu_dec16(c, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x99e7U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6))), c->ax);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_44ad; } }
    c->ax = (uint16_t)(0x4a07U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
L_44d1:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x9U);
    push16(c, 0x44db); return 0xf56d;
L_44db:
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_44d1; } }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
L_44e4:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x9U);
    push16(c, 0x44ee); return 0xf56d;
L_44ee:
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_44e4; } }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_44ad; }
L_44f9:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->bx = (uint16_t)(0x7241U);
    push16(c, 0x4504); return 0x761c;
L_4504:
    c->cx = (uint16_t)(0x3eU);
    push16(c, 0x450a); return 0x20ce;
L_450a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x114U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x42U);
    push16(c, 0x451b); return 0x220a;
L_451b:
    c->ax = (uint16_t)(0x45adU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xa092U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    push16(c, 0x4532); goto L_4a67;
L_4532:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4213)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4215)), 0xffffU);
L_4540:
    return pop16(c);
L_4541:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x4554); goto L_72dd;
L_4554:
    push16(c, 0x4557); return 0x7512;
L_4557:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_4576; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_4576:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    return pop16(c);
L_457b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_and16(c, c->ax, 0x0U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_45ac; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x120U);
    push16(c, 0x458e); return 0xf56d;
L_458e:
    { uint16_t _res = alu_add16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0xa0U);
    push16(c, 0x459f); return 0xf56d;
L_459f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->bx = (uint16_t)(0x5d6eU);
    c->dx = (uint16_t)(0x77c0U);
    push16(c, 0x45ac); return 0x9608;
L_45ac:
    return pop16(c);
L_45ad:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(0x4630U);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), c->cx);
    alu_cmp16(c, c->cx, 0x8000U);
    if ((!c->zf)) { goto L_4606; }
L_45da:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_45da; } }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))), c->dl);
    if ((!c->zf)) { goto L_45f4; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0xffffU);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
L_45f4:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->bx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x0U);
L_4606:
    c->dx = (uint16_t)(0x1U);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))), c->dx); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), _res); }
L_460d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_462f; }
    alu_cmp8(c, c->al, 0x20U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_460d; } }
    { uint8_t _res = alu_sub8(c, c->al, 0x41U); c->al = (uint8_t)(_res); }
    c->ax = (uint16_t)(int16_t)(int8_t)c->al;
    { uint16_t _res = alu_add16(c, c->ax, 0xbU); c->ax = (uint16_t)(_res); }
    push16(c, 0x462d); return 0x9a7f;
L_462d:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_460d; }
L_462f:
    return pop16(c);
L_4694:
    push16(c, 0x4697); return 0x20a1;
L_4697:
    push16(c, 0x469a); return 0xbe5e;
L_469a:
    c->ax = (uint16_t)(0x9fe2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x6c92U);
    push16(c, 0x46a7); return 0x761c;
L_46a7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xc0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x50U);
    c->bx = (uint16_t)(0x6f02U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x46bd); return 0x9608;
L_46bd:
    push16(c, 0x46c0); goto L_4a67;
L_46c0:
    return pop16(c);
L_46c1:
    push16(c, 0x46c4); return 0x20a1;
L_46c4:
    push16(c, 0x46c7); return 0xbe5e;
L_46c7:
    c->ax = (uint16_t)(0x46f6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x7093U);
    push16(c, 0x46d4); return 0x761c;
L_46d4:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x2fU);
    c->bx = (uint16_t)(0x5b76U);
    push16(c, 0x46e1); goto L_4944;
L_46e1:
    c->ax = (uint16_t)(0x7c8cU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211))), 0x5U);
    if ((!c->zf)) { goto L_46ef; }
    c->ax = (uint16_t)(0x7c8eU);
L_46ef:
    push16(c, 0x46f2); return 0x9972;
L_46f2:
    push16(c, 0x46f5); goto L_4a67;
L_46f5:
    return pop16(c);
L_46f6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x4709); goto L_72dd;
L_4709:
    push16(c, 0x470c); return 0x7512;
L_470c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_472b; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_472b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x4U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x0U);
L_473c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, 0x40U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_add16(c, c->ax, 0x233U); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211))));
    if ((c->zf)) { goto L_476e; }
    push16(c, 0x4767); return 0x9a7f;
L_4767:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), _res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_473c; }
L_476e:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    { uint16_t _res = alu_sub16(c, c->cx, 0x1eU); c->cx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    if ((!c->zf && (c->sf == c->of))) { goto L_478d; }
    c->bx = (uint16_t)(0x70d9U);
    alu_cmp16(c, c->bx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26))));
    if ((c->zf)) { goto L_478d; }
    push16(c, 0x478d); return 0x7651;
L_478d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->cx);
    push16(c, 0x4795); return 0x9a7f;
L_4795:
    return pop16(c);
L_4796:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), 0x0U);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    push16(c, 0x47a6); return 0x1fd2;
L_47a6:
    push16(c, 0x47a9); return 0x9a4e;
L_47a9:
    push16(c, 0x47ac); return 0x20a1;
L_47ac:
    push16(c, 0x47af); return 0xbe5e;
L_47af:
    c->ax = (uint16_t)(0x9fe2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x7119U);
    push16(c, 0x47bc); return 0x761c;
L_47bc:
    c->ax = (uint16_t)(0x7c90U);
    push16(c, 0x47c2); return 0x9972;
L_47c2:
    push16(c, 0x47c5); goto L_4a67;
L_47c5:
    return pop16(c);
L_47c6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x47d9); goto L_72dd;
L_47d9:
    push16(c, 0x47dc); return 0x7512;
L_47dc:
    c->di = (uint16_t)(0x41dbU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0x14U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x3U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), 0x2U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), 0xfffeU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x1U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->zf)) { goto L_4836; }
    c->di = (uint16_t)(0x41f1U);
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), 0xaU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)), 0xffffU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), 0x3U);
L_4836:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    { uint16_t _res = alu_and16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb)))); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_487e; }
    { uint16_t _res = alu_and16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)))); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_4851; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd))));
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_4851:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), c->cx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_486a; }
    c->ax = (uint16_t)(0x3U);
    push16(c, 0x486a); return 0x249f;
L_486a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41c9))));
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->di)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cb))));
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->di)), _res); }
    if ((!c->zf)) { goto L_48a1; }
L_487e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_489a; }
    alu_cmp16(c, c->ax, 0x19U);
    if ((!c->zf)) { goto L_4891; }
    c->ax = (uint16_t)(0x1U);
    push16(c, 0x4891); return 0x249f;
L_4891:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31)), _res); }
    goto L_48a1;
L_489a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0xffffU);
L_48a1:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_48c0; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_48c0:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    return pop16(c);
L_48c5:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x31U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x48e0); goto L_72dd;
L_48e0:
    push16(c, 0x48e3); return 0x9a7f;
L_48e3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    return pop16(c);
L_48f4:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax);
    if ((c->cf)) { goto L_493d; }
    c->di = (uint16_t)(c->bp);
    c->bx = (uint16_t)(0x5ca2U);
    push16(c, 0x491c); return 0x91f8;
L_491c:
    push16(c, 0x491f); return 0x91f8;
L_491f:
    push16(c, 0x4922); return 0x91f8;
L_4922:
    push16(c, 0x4925); return 0x91f8;
L_4925:
    push16(c, 0x4928); return 0x91f8;
L_4928:
    c->ax = (uint16_t)(0x1cU);
    push16(c, 0x492e); return 0x249f;
L_492e:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), _res); }
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    push16(c, 0x493c); return 0x213f;
L_493c:
    return pop16(c);
L_493d:
    push16(c, 0x4940); goto L_72dd;
L_4940:
    push16(c, 0x4943); return 0x9a7f;
L_4943:
    return pop16(c);
L_4944:
    c->cx = (uint16_t)(0x3eU);
    push16(c, 0x494a); return 0x20ce;
L_494a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x200U);
    push16(c, 0x4954); return 0xf56d;
L_4954:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0xa0U);
    push16(c, 0x4962); return 0xf56d;
L_4962:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x4969); return 0x220a;
L_4969:
    c->ax = (uint16_t)(0x49a1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
L_4970:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x9U);
    push16(c, 0x497a); return 0xf56d;
L_497a:
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4970; } }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
L_4983:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x9U);
    push16(c, 0x498d); return 0xf56d;
L_498d:
    { uint16_t _res = alu_sub16(c, c->ax, 0x4U); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4983; } }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    push16(c, 0x4999); return 0x761c;
L_4999:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41cd)), _res); }
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_4944; } }
    return pop16(c);
L_49a1:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x1ffU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xffU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0x49d4); goto L_72dd;
L_49d4:
    push16(c, 0x49d7); return 0x7512;
L_49d7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x30U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0x4a06); return 0x9ac4;
L_4a06:
    return pop16(c);
L_4a07:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x12))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x14))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x1ffU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_and16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xffU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0x4a3a); goto L_72dd;
L_4a3a:
    push16(c, 0x4a3d); return 0x7512;
L_4a3d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x744))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0x4a66); return 0x9a7f;
L_4a66:
    return pop16(c);
L_4a67:
    push16(c, 0x4a6a); return 0x9ef9;
L_4a6a:
    return 0x9f12;
L_4a6d:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420d))), c->ax);
    if ((!c->zf)) { goto L_4a85; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4209))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420f)), c->ax);
    return pop16(c);
L_4a85:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb))));
    { uint16_t _res = alu_add16(c, c->ax, 0xbU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420d)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420f)), c->ax);
    return pop16(c);
L_4d64:
    c->bx = (uint16_t)(0x592cU);
    c->dx = (uint16_t)(0x7878U);
    push16(c, 0x4d6d); return 0x9608;
L_4d6d:
    c->ax = (uint16_t)(0x4U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), _res); }
    c->bx = (uint16_t)(0x4d78U);
    return pop16(c);
L_4dee:
    c->bx = (uint16_t)(0x592cU);
    c->dx = (uint16_t)(0x7878U);
    push16(c, 0x4df7); return 0x9608;
L_4df7:
    c->ax = (uint16_t)(0x4U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), _res); }
    c->bx = (uint16_t)(0x4e02U);
    return pop16(c);
L_4f6e:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x5a))), c->al);
    if ((!c->zf)) { goto L_4f88; }
    push16(c, 0x4f79); return 0xce4d;
L_4f79:
    c->ax = (uint16_t)(0x1U);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x53)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x59)), c->ah);
    c->bx = (uint16_t)(0x4e5eU);
    return pop16(c);
L_4f88:
    c->bx = (uint16_t)(0x4f8cU);
    return pop16(c);
L_63e4:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0x63ea); return 0x20ce;
L_63ea:
    push16(c, 0x63ed); return 0x220a;
L_63ed:
    c->ax = (uint16_t)(0xeU);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), _res); }
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x77c0U);
    push16(c, 0x6401); return 0x767e;
L_6401:
    c->bx = (uint16_t)(0x5d6eU);
    push16(c, 0x6407); return 0x761c;
L_6407:
    c->bx = (uint16_t)(0x640bU);
    return pop16(c);
L_6463:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_6465:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    push16(c, 0x6471); return 0x20c1;
L_6471:
    c->bx = (uint16_t)(0x6475U);
    return pop16(c);
L_64af:
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    push16(c, 0x64b7); return 0x20b4;
L_64b7:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    c->bx = (uint16_t)(0x64c2U);
    return pop16(c);
L_6f34:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x28U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x2U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->bx = (uint16_t)(0x5d6eU);
    c->dx = (uint16_t)(0x77c0U);
    push16(c, 0x6f53); return 0x9608;
L_6f53:
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    return pop16(c);
L_6f5e:
    c->cx = (uint16_t)(0x7U);
L_6f61:
    push16(c, (uint16_t)(c->cx));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x40U);
    push16(c, 0x6f76); return 0xf56d;
L_6f76:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    push16(c, 0x6f84); return 0xf56d;
L_6f84:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->cx = (uint16_t)(0x3eU);
    push16(c, 0x6f95); return 0x20ce;
L_6f95:
    push16(c, 0x6f98); return 0x220a;
L_6f98:
    c->ax = (uint16_t)(0x9246U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x10U);
    push16(c, 0x6fa9); return 0xf56d;
L_6fa9:
    { uint16_t _res = alu_sub16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0xcU);
    push16(c, 0x6fba); return 0xf56d;
L_6fba:
    { uint16_t _res = alu_sub16(c, c->ax, 0x10U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    c->bx = (uint16_t)(0x6fdbU);
    push16(c, 0x6fc7); return 0x761c;
L_6fc7:
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_6f61; } }
    c->ax = (uint16_t)(0x7c86U);
    push16(c, 0x6fda); return 0x9972;
L_6fda:
    return pop16(c);
L_72dd:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
L_72e5:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a))), c->ax);
    if ((c->zf)) { goto L_7306; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4203)))); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_7306; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a)), c->ax);
L_72fc:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    return pop16(c);
L_7306:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))));
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_72fc; } }
L_7310:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0xffecU);
    if ((!c->cf)) { goto L_7355; }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2a)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24)), c->bx);
    alu_cmp16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_72e5; } }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->dl);
    if ((c->zf)) { goto L_733f; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_733f:
    push16(c, 0x7342); return 0x9bd3;
L_7342:
    if ((c->zf)) { goto L_734d; }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1e)), c->dx);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_72e5; }
L_734d:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1e)), c->dx);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_72e5; }
L_7355:
    { uint16_t _res = alu_xor16(c, c->ax, 0xffffU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x7363))));
    { uint16_t _a = c->bx; uint16_t _b = c->ax; c->bx = (uint16_t)(_b); c->ax = (uint16_t)(_a); }
    return (uint16_t)(c->ax);
L_738b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_72fc; }
L_7394:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x26))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7310; }
L_739b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp)), c->dl);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7310; }
L_73af:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp)), c->dl);
    { uint16_t _res = alu_sub16(c, c->bp, c->ax); c->bp = (uint16_t)(_res); }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_7310; }
L_73c2:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_add16(c, c->bx, 0x2U); c->bx = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->bx));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    { uint16_t _t = (uint16_t)(c->dx); push16(c, 0x73d5); return _t; }
L_73d5:
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->bx = (uint16_t)(pop16(c));
    return 0x73e0;
}
