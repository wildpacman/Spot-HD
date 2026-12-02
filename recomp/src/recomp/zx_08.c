/* Auto-generated static recompilation of ZX.BUM (chunk 08) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/scene.h"

uint16_t zx_chunk_08(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x9e87: goto L_9e87;
        case 0x9eb5: goto L_9eb5;
        case 0x9ebb: goto L_9ebb;
        case 0x9ec3: goto L_9ec3;
        case 0x9ecb: goto L_9ecb;
        case 0x9edf: goto L_9edf;
        case 0x9eed: goto L_9eed;
        case 0x9ef8: goto L_9ef8;
        case 0x9ef9: goto L_9ef9;
        case 0x9f12: goto L_9f12;
        case 0x9f18: goto L_9f18;
        case 0x9f20: goto L_9f20;
        case 0x9f32: goto L_9f32;
        case 0x9f35: goto L_9f35;
        case 0x9f38: goto L_9f38;
        case 0x9f3b: goto L_9f3b;
        case 0x9f3e: goto L_9f3e;
        case 0x9f41: goto L_9f41;
        case 0x9f44: goto L_9f44;
        case 0x9f47: goto L_9f47;
        case 0x9f4a: goto L_9f4a;
        case 0x9f50: goto L_9f50;
        case 0x9f59: goto L_9f59;
        case 0x9f69: goto L_9f69;
        case 0x9f70: goto L_9f70;
        case 0x9f78: goto L_9f78;
        case 0x9f7b: goto L_9f7b;
        case 0x9f81: goto L_9f81;
        case 0x9f84: goto L_9f84;
        case 0x9f8a: goto L_9f8a;
        case 0x9f8d: goto L_9f8d;
        case 0x9f90: goto L_9f90;
        case 0x9f93: goto L_9f93;
        case 0x9f99: goto L_9f99;
        case 0x9fb7: goto L_9fb7;
        case 0x9fb8: goto L_9fb8;
        case 0x9fbb: goto L_9fbb;
        case 0x9fbe: goto L_9fbe;
        case 0x9fc1: goto L_9fc1;
        case 0x9fc4: goto L_9fc4;
        case 0x9fc7: goto L_9fc7;
        case 0x9fca: goto L_9fca;
        case 0x9fda: goto L_9fda;
        case 0x9fe2: goto L_9fe2;
        case 0x9ff5: goto L_9ff5;
        case 0x9ff8: goto L_9ff8;
        case 0xa017: goto L_a017;
        case 0xa01c: goto L_a01c;
        case 0xa02b: goto L_a02b;
        case 0xa2fa: goto L_a2fa;
        case 0xa2fb: goto L_a2fb;
        case 0xa301: goto L_a301;
        case 0xa304: goto L_a304;
        case 0xa311: goto L_a311;
        case 0xa312: goto L_a312;
        case 0xa31a: goto L_a31a;
        case 0xa322: goto L_a322;
        case 0xa327: goto L_a327;
        case 0xa32c: goto L_a32c;
        case 0xa331: goto L_a331;
        case 0xa334: goto L_a334;
        case 0xa337: goto L_a337;
        case 0xa33d: goto L_a33d;
        case 0xa340: goto L_a340;
        case 0xa343: goto L_a343;
        case 0xa358: goto L_a358;
        case 0xa359: goto L_a359;
        case 0xa36c: goto L_a36c;
        case 0xa371: goto L_a371;
        case 0xa377: goto L_a377;
        case 0xa385: goto L_a385;
        case 0xa386: goto L_a386;
        case 0xa38b: goto L_a38b;
        case 0xa390: goto L_a390;
        case 0xa395: goto L_a395;
        case 0xa39a: goto L_a39a;
        case 0xa39f: goto L_a39f;
        case 0xa3a4: goto L_a3a4;
        case 0xa3a9: goto L_a3a9;
        case 0xa3ae: goto L_a3ae;
        case 0xa3b3: goto L_a3b3;
        case 0xa3b8: goto L_a3b8;
        case 0xa3bd: goto L_a3bd;
        case 0xa3c4: goto L_a3c4;
        case 0xa3c7: goto L_a3c7;
        case 0xa3cd: goto L_a3cd;
        case 0xa3d0: goto L_a3d0;
        case 0xa3d3: goto L_a3d3;
        case 0xa3d6: goto L_a3d6;
        case 0xa409: goto L_a409;
        case 0xa40a: goto L_a40a;
        case 0xa41d: goto L_a41d;
        case 0xa424: goto L_a424;
        case 0xa464: goto L_a464;
        case 0xa47a: goto L_a47a;
        case 0xa48a: goto L_a48a;
        case 0xa4af: goto L_a4af;
        case 0xa4c2: goto L_a4c2;
        case 0xa4ea: goto L_a4ea;
        case 0xa4fc: goto L_a4fc;
        case 0xa50f: goto L_a50f;
        case 0xa512: goto L_a512;
        case 0xa513: goto L_a513;
        case 0xa51c: goto L_a51c;
        case 0xa51f: goto L_a51f;
        case 0xa522: goto L_a522;
        case 0xa525: goto L_a525;
        case 0xa55f: goto L_a55f;
        case 0xa560: goto L_a560;
        case 0xa573: goto L_a573;
        case 0xa57a: goto L_a57a;
        case 0xa5d4: goto L_a5d4;
        case 0xa5dc: goto L_a5dc;
        case 0xa5f0: goto L_a5f0;
        case 0xa5f6: goto L_a5f6;
        case 0xa609: goto L_a609;
        case 0xa60c: goto L_a60c;
        case 0xa60d: goto L_a60d;
        case 0xa613: goto L_a613;
        case 0xa617: goto L_a617;
        case 0xa620: goto L_a620;
        case 0xa623: goto L_a623;
        case 0xa626: goto L_a626;
        case 0xa629: goto L_a629;
        case 0xa659: goto L_a659;
        case 0xa65a: goto L_a65a;
        case 0xa66d: goto L_a66d;
        case 0xa674: goto L_a674;
        case 0xa6d6: goto L_a6d6;
        case 0xa701: goto L_a701;
        case 0xa707: goto L_a707;
        case 0xa71a: goto L_a71a;
        case 0xa71d: goto L_a71d;
        case 0xa71e: goto L_a71e;
        case 0xa720: goto L_a720;
        case 0xa72e: goto L_a72e;
        case 0xa73c: goto L_a73c;
        case 0xa742: goto L_a742;
        case 0xa745: goto L_a745;
        case 0xa748: goto L_a748;
        case 0xa763: goto L_a763;
        case 0xa764: goto L_a764;
        case 0xa77f: goto L_a77f;
        case 0xa78d: goto L_a78d;
        case 0xa793: goto L_a793;
        case 0xa7a3: goto L_a7a3;
        case 0xa7b4: goto L_a7b4;
        case 0xa7bd: goto L_a7bd;
        case 0xa7c3: goto L_a7c3;
        case 0xa7c6: goto L_a7c6;
        case 0xa7c9: goto L_a7c9;
        case 0xa7e4: goto L_a7e4;
        case 0xa7ea: goto L_a7ea;
        case 0xa7f3: goto L_a7f3;
        case 0xa7f6: goto L_a7f6;
        case 0xa800: goto L_a800;
        case 0xa803: goto L_a803;
        case 0xa809: goto L_a809;
        case 0xa80a: goto L_a80a;
        case 0xa817: goto L_a817;
        case 0xa820: goto L_a820;
        case 0xa824: goto L_a824;
        case 0xa837: goto L_a837;
        case 0xa845: goto L_a845;
        case 0xa848: goto L_a848;
        case 0xa85f: goto L_a85f;
        case 0xa860: goto L_a860;
        case 0xa868: goto L_a868;
        case 0xa870: goto L_a870;
        case 0xa878: goto L_a878;
        case 0xa87e: goto L_a87e;
        case 0xa884: goto L_a884;
        case 0xa887: goto L_a887;
        case 0xa88a: goto L_a88a;
        case 0xa894: goto L_a894;
        case 0xa899: goto L_a899;
        case 0xa89a: goto L_a89a;
        case 0xa8a0: goto L_a8a0;
        case 0xa8a3: goto L_a8a3;
        case 0xa8a6: goto L_a8a6;
        case 0xa8ba: goto L_a8ba;
        case 0xa8bb: goto L_a8bb;
        case 0xa8c1: goto L_a8c1;
        case 0xa8c4: goto L_a8c4;
        case 0xa8c7: goto L_a8c7;
        case 0xa8e9: goto L_a8e9;
        case 0xa8ea: goto L_a8ea;
        case 0xa8fd: goto L_a8fd;
        case 0xa902: goto L_a902;
        case 0xa905: goto L_a905;
        case 0xa91c: goto L_a91c;
        case 0xa932: goto L_a932;
        case 0xa933: goto L_a933;
        case 0xa94c: goto L_a94c;
        case 0xa961: goto L_a961;
        case 0xa968: goto L_a968;
        case 0xa96a: goto L_a96a;
        case 0xa978: goto L_a978;
        case 0xa986: goto L_a986;
        case 0xa98b: goto L_a98b;
        case 0xa98d: goto L_a98d;
        case 0xa99b: goto L_a99b;
        case 0xa9a9: goto L_a9a9;
        case 0xa9ac: goto L_a9ac;
        case 0xa9b2: goto L_a9b2;
        case 0xa9b5: goto L_a9b5;
        case 0xa9b8: goto L_a9b8;
        case 0xa9d0: goto L_a9d0;
        case 0xa9d6: goto L_a9d6;
        case 0xa9d7: goto L_a9d7;
        case 0xa9d9: goto L_a9d9;
        case 0xa9e7: goto L_a9e7;
        case 0xa9f5: goto L_a9f5;
        case 0xa9fb: goto L_a9fb;
        case 0xaa09: goto L_aa09;
        case 0xaa0c: goto L_aa0c;
        case 0xaa35: goto L_aa35;
        case 0xaa36: goto L_aa36;
        case 0xaa38: goto L_aa38;
        case 0xaa46: goto L_aa46;
        case 0xaa54: goto L_aa54;
        case 0xaa5a: goto L_aa5a;
        case 0xaa5d: goto L_aa5d;
        case 0xaa60: goto L_aa60;
        case 0xaaa8: goto L_aaa8;
        case 0xaaa9: goto L_aaa9;
        case 0xaabc: goto L_aabc;
        case 0xaacb: goto L_aacb;
        case 0xaad4: goto L_aad4;
        case 0xaae7: goto L_aae7;
        case 0xaae9: goto L_aae9;
        case 0xaaf8: goto L_aaf8;
        case 0xaaff: goto L_aaff;
        case 0xab0d: goto L_ab0d;
        case 0xab12: goto L_ab12;
        case 0xab15: goto L_ab15;
        case 0xab20: goto L_ab20;
        case 0xab3f: goto L_ab3f;
        case 0xab49: goto L_ab49;
        case 0xab53: goto L_ab53;
        case 0xab5f: goto L_ab5f;
        case 0xab7e: goto L_ab7e;
        case 0xab81: goto L_ab81;
        case 0xab82: goto L_ab82;
        case 0xab9d: goto L_ab9d;
        case 0xaba3: goto L_aba3;
        case 0xaba9: goto L_aba9;
        case 0xabaf: goto L_abaf;
        case 0xabd3: goto L_abd3;
        case 0xac08: goto L_ac08;
        case 0xac0a: goto L_ac0a;
        case 0xac18: goto L_ac18;
        case 0xac26: goto L_ac26;
        case 0xac2c: goto L_ac2c;
        case 0xac2f: goto L_ac2f;
        case 0xac32: goto L_ac32;
        case 0xac54: goto L_ac54;
        case 0xac55: goto L_ac55;
        case 0xac68: goto L_ac68;
        case 0xac91: goto L_ac91;
        case 0xac96: goto L_ac96;
        case 0xaca4: goto L_aca4;
        case 0xaca9: goto L_aca9;
        case 0xacbe: goto L_acbe;
        case 0xacc4: goto L_acc4;
        case 0xacc7: goto L_acc7;
        case 0xacca: goto L_acca;
        case 0xacdd: goto L_acdd;
        case 0xacde: goto L_acde;
        case 0xace1: goto L_ace1;
        case 0xace4: goto L_ace4;
        case 0xace5: goto L_ace5;
        case 0xace7: goto L_ace7;
        case 0xacf5: goto L_acf5;
        case 0xad03: goto L_ad03;
        case 0xad09: goto L_ad09;
        case 0xad0c: goto L_ad0c;
        case 0xad0f: goto L_ad0f;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_9e87:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x90U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x50U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->bx = (uint16_t)(0x4d16U);
    push16(c, 0x9eb5); return 0x7651;
L_9eb5:
    c->ax = (uint16_t)(0x7c5eU);
    push16(c, 0x9ebb); return 0x9972;
L_9ebb:
    c->bx = (uint16_t)(0x59d0U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x9ec3); return 0x9608;
L_9ec3:
    c->bx = (uint16_t)(0x59d0U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x9ecb); return 0x9608;
L_9ecb:
    c->ax = (uint16_t)(0x954eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    { uint8_t _res = alu_xor8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e))), c->al); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), _res); }
    c->ax = (uint16_t)(0x2U);
    push16(c, 0x9edf); return 0x246f;
L_9edf:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), _res); }
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
    push16(c, 0x9eed); goto L_9f12;
L_9eed:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), _res); }
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x40U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
L_9ef8:
    return pop16(c);
L_9ef9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda8)), 0x90U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa)), 0x58U);
    return pop16(c);
L_9f12:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), c->ax);
L_9f18:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7)), _res); }
    push16(c, 0x9f20); return 0xf3b1;
L_9f20:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x9f32); return 0xd998;
L_9f32:
    push16(c, 0x9f35); return 0x9a4e;
L_9f35:
    push16(c, 0x9f38); return 0x2172;
L_9f38:
    push16(c, 0x9f3b); return 0x9afa;
L_9f3b:
    push16(c, 0x9f3e); return 0x226b;
L_9f3e:
    push16(c, 0x9f41); return 0x1ef6;
L_9f41:
    push16(c, 0x9f44); return 0x1a93;
L_9f44:
    push16(c, 0x9f47); return 0x19ef;
L_9f47:
    push16(c, 0x9f4a); return 0x226a;
L_9f4a:
    scene_on_gameplay_wait_enter(c, SCENE_MODE_BONUS);
    c->cx = (uint16_t)(0x3U);
    push16(c, 0x9f50); return 0xee8a;
L_9f50:
    scene_on_gameplay_wait_exit();
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9f18; } }
    return pop16(c);
L_9f59:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4203)), 0x3U);
    push16(c, 0x9f69); return 0xf224;
L_9f69:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd94)), 0x1U);
L_9f70:
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7)), _res); }
    push16(c, 0x9f78); goto L_9fb8;
L_9f78:
    push16(c, 0x9f7b); return 0x226b;
L_9f7b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x778))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x9f81); return _t; }
L_9f81:
    push16(c, 0x9f84); return 0x1f0c;
L_9f84:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x77a))));
    { uint16_t _t = (uint16_t)(c->ax); push16(c, 0x9f8a); return _t; }
L_9f8a:
    push16(c, 0x9f8d); return 0x19ef;
L_9f8d:
    push16(c, 0x9f90); return 0x226a;
L_9f90:
    push16(c, 0x9f93); goto L_9fca;
L_9f93:
    c->cx = (uint16_t)(0x3U);
    push16(c, 0x9f99); return 0xee8a;
L_9f99:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5))), 0x0U);
    if ((!c->zf)) { goto L_9fb7; }
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x718))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x24))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_9f70; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d5)), 0xffffU);
L_9fb7:
    return pop16(c);
L_9fb8:
    push16(c, 0x9fbb); return 0x3057;
L_9fbb:
    push16(c, 0x9fbe); return 0x2fac;
L_9fbe:
    push16(c, 0x9fc1); return 0x32b1;
L_9fc1:
    push16(c, 0x9fc4); return 0x9a4e;
L_9fc4:
    push16(c, 0x9fc7); return 0x2172;
L_9fc7:
    return 0x9afa;
L_9fca:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd94))), 0x0U);
    if ((c->zf)) { goto L_9fda; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x9fda); return 0xe817;
L_9fda:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd94)), 0x0U);
    return pop16(c);
L_9fe2:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0x9ff5); return 0x72dd;
L_9ff5:
    push16(c, 0x9ff8); return 0x7512;
L_9ff8:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->cl);
    if ((c->zf)) { goto L_a017; }
    { uint16_t _res = alu_or16(c, c->ax, 0x8000U); c->ax = (uint16_t)(_res); }
L_a017:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4233)), c->ax);
    return pop16(c);
L_a01c:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xa02c))));
    push16(c, 0xa02b); return 0x246f;
L_a02b:
    return pop16(c);
L_a2fa:
    return pop16(c);
L_a2fb:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa301); return 0x20ce;
L_a301:
    push16(c, 0xa304); return 0x220a;
L_a304:
    c->ax = (uint16_t)(0x2269U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5506U);
    push16(c, 0xa311); return 0x761c;
L_a311:
    return pop16(c);
L_a312:
    c->bx = (uint16_t)(0x59eaU);
    c->dx = (uint16_t)(0x934eU);
    goto L_a337;
L_a31a:
    c->bx = (uint16_t)(0x5a3cU);
    c->dx = (uint16_t)(0x935bU);
    goto L_a337;
L_a322:
    c->dx = (uint16_t)(0x92c7U);
    goto L_a334;
L_a327:
    c->dx = (uint16_t)(0x92d2U);
    goto L_a334;
L_a32c:
    c->dx = (uint16_t)(0x92ddU);
    goto L_a334;
L_a331:
    c->dx = (uint16_t)(0x92e8U);
L_a334:
    c->bx = (uint16_t)(0x59eaU);
L_a337:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa33d); return 0x20ce;
L_a33d:
    push16(c, 0xa340); return 0x220a;
L_a340:
    push16(c, 0xa343); return 0x224e;
L_a343:
    c->ax = (uint16_t)(0xa359U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->dx);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    push16(c, 0xa358); return 0x761c;
L_a358:
    return pop16(c);
L_a359:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa36c); return 0x9812;
L_a36c:
    if ((c->zf)) { goto L_a385; }
    push16(c, 0xa371); return 0x72dd;
L_a371:
    c->ax = (uint16_t)(0xb9U);
    push16(c, 0xa377); return 0x9bd3;
L_a377:
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x1e)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0xa385); return 0x9a7f;
L_a385:
    return pop16(c);
L_a386:
    c->bx = (uint16_t)(0x76c4U);
    goto L_a3c4;
L_a38b:
    c->bx = (uint16_t)(0x776cU);
    goto L_a3c4;
L_a390:
    c->bx = (uint16_t)(0x7710U);
    goto L_a3c4;
L_a395:
    c->bx = (uint16_t)(0x7734U);
    goto L_a3c4;
L_a39a:
    c->bx = (uint16_t)(0x7750U);
    goto L_a3c4;
L_a39f:
    c->bx = (uint16_t)(0x7740U);
    goto L_a3c4;
L_a3a4:
    c->bx = (uint16_t)(0x775cU);
    goto L_a3c4;
L_a3a9:
    c->bx = (uint16_t)(0x7788U);
    goto L_a3c4;
L_a3ae:
    c->bx = (uint16_t)(0x7794U);
    goto L_a3c4;
L_a3b3:
    c->bx = (uint16_t)(0x77b0U);
    goto L_a3c4;
L_a3b8:
    c->bx = (uint16_t)(0x77a4U);
    goto L_a3c4;
L_a3bd:
    c->bx = (uint16_t)(0x76a0U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    goto L_a3c7;
L_a3c4:
    c->dx = (uint16_t)(0x200U);
L_a3c7:
    c->cx = (uint16_t)(0x44U);
    push16(c, 0xa3cd); return 0x20ce;
L_a3cd:
    push16(c, 0xa3d0); return 0x220a;
L_a3d0:
    push16(c, 0xa3d3); return 0x224e;
L_a3d3:
    push16(c, 0xa3d6); return 0x767e;
L_a3d6:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->dx);
    c->ax = (uint16_t)(0xa40aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    c->ax = (uint16_t)(0xfffcU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x46U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->bx = (uint16_t)(0x5a6cU);
    push16(c, 0xa409); return 0x761c;
L_a409:
    return pop16(c);
L_a40a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa41d); return 0x980a;
L_a41d:
    if ((c->zf)) { goto L_a512; }
    push16(c, 0xa424); return 0x7512;
L_a424:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    push16(c, 0xa464); return 0x97cf;
L_a464:
    if ((!c->zf)) { goto L_a4ea; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e))), c->ax);
    if ((c->zf)) { goto L_a47a; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x48))), c->ax);
    if ((c->sf)) { goto L_a4ea; }
    /* nop */
    /* nop */
    if ((c->zf)) { goto L_a4ea; }
L_a47a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5f))), c->al);
    if ((c->zf)) { goto L_a48a; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((c->zf)) { goto L_a4ea; }
    goto L_a4c2;
L_a48a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((!c->zf)) { goto L_a4ea; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x60))), c->al);
    if ((!c->zf)) { goto L_a4ea; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x53)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x59)), c->al);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5f)), c->al);
    c->bx = (uint16_t)(0x4f36U);
    push16(c, 0xa4af); return 0x761c;
L_a4af:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((!c->zf)) { goto L_a4c2; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    c->bx = (uint16_t)(0x5a66U);
    push16(c, 0xa4c2); return 0x7651;
L_a4c2:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x31U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    goto L_a4fc;
L_a4ea:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((c->zf)) { goto L_a4fc; }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42)), c->ax);
    c->bx = (uint16_t)(0x5a6cU);
    push16(c, 0xa4fc); return 0x7651;
L_a4fc:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa50f); return 0x72dd;
L_a50f:
    push16(c, 0xa512); return 0x9a7f;
L_a512:
    return pop16(c);
L_a513:
    c->bx = (uint16_t)(0x76a0U);
    c->cx = (uint16_t)(0x44U);
    push16(c, 0xa51c); return 0x20ce;
L_a51c:
    push16(c, 0xa51f); return 0x220a;
L_a51f:
    push16(c, 0xa522); return 0x224e;
L_a522:
    push16(c, 0xa525); return 0x767e;
L_a525:
    c->ax = (uint16_t)(0x2000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0xa560U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xa60dU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    c->ax = (uint16_t)(0xfff6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x18U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x14U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->bx = (uint16_t)(0x5a82U);
    push16(c, 0xa55f); return 0x761c;
L_a55f:
    return pop16(c);
L_a560:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa573); return 0x9812;
L_a573:
    if ((c->zf)) { goto L_a60c; }
    push16(c, 0xa57a); return 0x7512;
L_a57a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((!c->zf)) { goto L_a5f6; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x60))), c->al);
    if ((!c->zf)) { goto L_a5f6; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5f))), c->al);
    if ((!c->zf)) { goto L_a5f6; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0xa5d4); return 0x97cf;
L_a5d4:
    if ((!c->zf)) { goto L_a5f6; }
    push16(c, (uint16_t)(c->bp));
    c->bp = (uint16_t)(c->di);
    push16(c, 0xa5dc); return 0xc3ac;
L_a5dc:
    c->bp = (uint16_t)(pop16(c));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x52)), c->al);
    c->ax = (uint16_t)(0x7cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->bx = (uint16_t)(0x4fe6U);
    push16(c, 0xa5f0); return 0x761c;
L_a5f0:
    c->bx = (uint16_t)(0x5aa4U);
    push16(c, 0xa5f6); return 0x7651;
L_a5f6:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa609); return 0x72dd;
L_a609:
    push16(c, 0xa60c); return 0x9a7f;
L_a60c:
    return pop16(c);
L_a60d:
    c->bx = (uint16_t)(0x5aa4U);
    push16(c, 0xa613); return 0x761c;
L_a613:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_a617:
    c->bx = (uint16_t)(0x76a0U);
    c->cx = (uint16_t)(0x44U);
    push16(c, 0xa620); return 0x20ce;
L_a620:
    push16(c, 0xa623); return 0x220a;
L_a623:
    push16(c, 0xa626); return 0x224e;
L_a626:
    push16(c, 0xa629); return 0x767e;
L_a629:
    c->ax = (uint16_t)(0x200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0xa65aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    c->ax = (uint16_t)(0xfffaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->bx = (uint16_t)(0x5af0U);
    push16(c, 0xa659); return 0x761c;
L_a659:
    return pop16(c);
L_a65a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa66d); return 0x9812;
L_a66d:
    if ((c->zf)) { goto L_a71d; }
    push16(c, 0xa674); return 0x7512;
L_a674:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->zf)) { goto L_a707; }
    /* nop */
    /* nop */
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))), c->ax);
    if ((!c->zf)) { goto L_a707; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x60))), c->al);
    if ((!c->zf)) { goto L_a707; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5f))), c->al);
    if ((!c->zf)) { goto L_a707; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    push16(c, 0xa6d6); return 0x97cf;
L_a6d6:
    if ((!c->zf)) { goto L_a707; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x58)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x5a)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x51)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x52)), c->al);
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x53)), c->al);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4c)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x60)), c->al);
    c->bx = (uint16_t)(0x4c16U);
    push16(c, 0xa701); return 0x761c;
L_a701:
    c->bx = (uint16_t)(0x5adcU);
    push16(c, 0xa707); return 0x7651;
L_a707:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa71a); return 0x72dd;
L_a71a:
    push16(c, 0xa71d); return 0x9a7f;
L_a71d:
    return pop16(c);
L_a71e:
    goto L_a73c;
L_a720:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_a73c; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a72e:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_a73c; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a73c:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa742); return 0x20ce;
L_a742:
    push16(c, 0xa745); return 0x220a;
L_a745:
    push16(c, 0xa748); return 0x224e;
L_a748:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xa764U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5d58U);
    push16(c, 0xa763); return 0x761c;
L_a763:
    return pop16(c);
L_a764:
    c->bx = (uint16_t)(0x4275U);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->dx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))));
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)))); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x258U);
    if ((c->cf)) { goto L_a77f; }
    c->ax = (uint16_t)(0x257U);
L_a77f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41db)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda0)), 0x0U);
    push16(c, 0xa78d); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_a01c; }
L_a78d:
    c->ax = (uint16_t)(0x9U);
    push16(c, 0xa793); return 0x249f;
L_a793:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd))), 0xfaU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), _res); }
    c->bx = (uint16_t)(0x5ca2U);
    c->dx = (uint16_t)(0x77c8U);
    return 0x9372;
L_a7a3:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))), 0x0U);
    if ((!c->zf)) { goto L_a7bd; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x0U);
    if ((c->zf)) { goto L_a7bd; }
    return pop16(c);
L_a7b4:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x0U);
    if ((!c->zf)) { goto L_a7bd; }
    return pop16(c);
L_a7bd:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa7c3); return 0x20ce;
L_a7c3:
    push16(c, 0xa7c6); return 0x220a;
L_a7c6:
    push16(c, 0xa7c9); return 0x224e;
L_a7c9:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xa80aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x2000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5bb0U);
    push16(c, 0xa7e4); return 0x761c;
L_a7e4:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa7ea); return 0x20ce;
L_a7ea:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0xaU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0xa7f3); return 0x220a;
L_a7f3:
    push16(c, 0xa7f6); return 0x224e;
L_a7f6:
    c->ax = (uint16_t)(0xa824U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5c0aU);
L_a800:
    push16(c, 0xa803); return 0x761c;
L_a803:
    c->bx = (uint16_t)(0x77d0U);
    push16(c, 0xa809); return 0x767e;
L_a809:
    return pop16(c);
L_a80a:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e1))), c->ax);
    if ((!c->zf)) { goto L_a817; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_a817:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    push16(c, 0xa820); return 0x9952;
L_a820:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_a824:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa837); return 0x9812;
L_a837:
    if ((c->zf)) { goto L_a85f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e1))), c->ax);
    if ((!c->zf)) { goto L_a85f; }
    push16(c, 0xa845); return 0x72dd;
L_a845:
    push16(c, 0xa848); return 0x7512;
L_a848:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0xa85f); return 0x9a70;
L_a85f:
    return pop16(c);
L_a860:
    c->bx = (uint16_t)(0x5bf2U);
    c->dx = (uint16_t)(0x77eaU);
    goto L_a87e;
L_a868:
    c->bx = (uint16_t)(0x5bfeU);
    c->dx = (uint16_t)(0x77d0U);
    goto L_a87e;
L_a870:
    c->bx = (uint16_t)(0x5c04U);
    c->dx = (uint16_t)(0x781eU);
    goto L_a87e;
L_a878:
    c->bx = (uint16_t)(0x5bf8U);
    c->dx = (uint16_t)(0x7804U);
L_a87e:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa884); return 0x20ce;
L_a884:
    push16(c, 0xa887); return 0x220a;
L_a887:
    push16(c, 0xa88a); return 0x224e;
L_a88a:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    push16(c, 0xa894); return 0x761c;
L_a894:
    c->bx = (uint16_t)(c->dx);
    push16(c, 0xa899); return 0x767e;
L_a899:
    return pop16(c);
L_a89a:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa8a0); return 0x20ce;
L_a8a0:
    push16(c, 0xa8a3); return 0x220a;
L_a8a3:
    push16(c, 0xa8a6); return 0x224e;
L_a8a6:
    c->ax = (uint16_t)(0x10U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), _res); }
    c->ax = (uint16_t)(0xa8eaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x5c10U);
    push16(c, 0xa8ba); return 0x761c;
L_a8ba:
    return pop16(c);
L_a8bb:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa8c1); return 0x20ce;
L_a8c1:
    push16(c, 0xa8c4); return 0x220a;
L_a8c4:
    push16(c, 0xa8c7); return 0x224e;
L_a8c7:
    c->ax = (uint16_t)(0xcU);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), _res); }
    c->ax = (uint16_t)(0xa8eaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xa933U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5c10U);
    push16(c, 0xa8e9); return 0x761c;
L_a8e9:
    return pop16(c);
L_a8ea:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xa8fd); return 0x9812;
L_a8fd:
    if ((c->zf)) { goto L_a932; }
    push16(c, 0xa902); return 0x72dd;
L_a902:
    push16(c, 0xa905); return 0x7512;
L_a905:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0xa91c); return 0x9a7f;
L_a91c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x12))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x14))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(0xcbU);
    push16(c, 0xa932); return 0x9a7f;
L_a932:
    return pop16(c);
L_a933:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e3)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_sub16(c, c->ax, 0x1bU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e5)), c->ax);
    c->bx = (uint16_t)(0x7838U);
    push16(c, 0xa94c); return 0x767e;
L_a94c:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x714))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4))));
    c->ax = (uint16_t)(0x11aU);
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->bx + 0x2)), c->ax);
    c->ax = (uint16_t)(0x1dU);
    push16(c, 0xa961); return 0x249f;
L_a961:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    return pop16(c);
L_a968:
    goto L_a986;
L_a96a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_a986; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a978:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_a986; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a986:
    c->bx = (uint16_t)(0x93bbU);
    goto L_a9ac;
L_a98b:
    goto L_a9a9;
L_a98d:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_a9a9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a99b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_a9a9; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a9a9:
    c->bx = (uint16_t)(0x93abU);
L_a9ac:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa9b2); return 0x20ce;
L_a9b2:
    push16(c, 0xa9b5); return 0x220a;
L_a9b5:
    push16(c, 0xa9b8); return 0x224e;
L_a9b8:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->bx);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5bb6U);
    push16(c, 0xa9d0); return 0x761c;
L_a9d0:
    c->bx = (uint16_t)(0x79c6U);
    push16(c, 0xa9d6); return 0x767e;
L_a9d6:
    return pop16(c);
L_a9d7:
    goto L_a9f5;
L_a9d9:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_a9f5; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a9e7:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_a9f5; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_a9f5:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xa9fb); return 0x20ce;
L_a9fb:
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0x8U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    push16(c, 0xaa09); return 0x220a;
L_aa09:
    push16(c, 0xaa0c); return 0x224e;
L_aa0c:
    c->ax = (uint16_t)(0xbe42U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9649U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x5d98U);
    push16(c, 0xaa35); return 0x761c;
L_aa35:
    return pop16(c);
L_aa36:
    goto L_aa54;
L_aa38:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_aa54; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_aa46:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_aa54; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_aa54:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xaa5a); return 0x20ce;
L_aa5a:
    push16(c, 0xaa5d); return 0x220a;
L_aa5d:
    push16(c, 0xaa60); return 0x224e;
L_aa60:
    c->ax = (uint16_t)(0xaaa9U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xab82U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9649U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6800U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->ax = (uint16_t)(0x32U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x3U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    c->bx = (uint16_t)(0x5e54U);
    push16(c, 0xaaa8); return 0x761c;
L_aaa8:
    return pop16(c);
L_aaa9:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xaabc); return 0x980a;
L_aabc:
    if ((c->zf)) { goto L_ab81; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->zf)) { goto L_ab12; }
    push16(c, 0xaacb); return 0x7512;
L_aacb:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), _res); }
    if ((!c->zf)) { goto L_aaff; }
L_aad4:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x31))), c->al);
    if ((c->zf)) { goto L_aae9; }
    push16(c, 0xaae7); return 0x96ce;
L_aae7:
    goto L_aaff;
L_aae9:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x32))), c->al);
    if ((c->zf)) { goto L_aaf8; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44))));
    push16(c, 0xaaf8); return 0x7651;
L_aaf8:
    c->ax = (uint16_t)(0xffffU);
    { uint8_t _res = alu_xor8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e)), _res); }
L_aaff:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))), c->al);
    if ((c->zf)) { goto L_ab0d; }
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
L_ab0d:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_ab12:
    push16(c, 0xab15); return 0x72dd;
L_ab15:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_ab20; }
    push16(c, 0xab20); return 0x9bd3;
L_ab20:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((c->zf)) { goto L_ab49; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->ax);
    c->ax = (uint16_t)(0x6U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xab3f); return 0x8bf8;
L_ab3f:
    if ((c->zf)) { goto L_ab5f; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    goto L_ab5f;
L_ab49:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xab53); return 0x8a70;
L_ab53:
    if ((!c->zf)) { goto L_ab5f; }
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_aad4; }
L_ab5f:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { goto L_ab7e; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x28))));
    push16(c, 0xab7e); return 0x9bd3;
L_ab7e:
    push16(c, 0xab81); return 0x9ab5;
L_ab81:
    return pop16(c);
L_ab82:
    c->ax = (uint16_t)(0x1U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20))), c->ax);
    if ((c->zf)) { goto L_aba3; }
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), _res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30))), c->al);
    if ((!c->zf)) { goto L_aba3; }
    c->bx = (uint16_t)(0x5ec2U);
    push16(c, 0xab9d); return 0x761c;
L_ab9d:
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_aba3:
    c->bx = (uint16_t)(0x5e8aU);
    push16(c, 0xaba9); return 0x761c;
L_aba9:
    c->ax = (uint16_t)(0x6U);
    push16(c, 0xabaf); return 0x249f;
L_abaf:
    push16(c, (uint16_t)(c->di));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    c->bx = (uint16_t)(0x5e4eU);
    c->dx = (uint16_t)(0x78ecU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xabd3); return 0x9608;
L_abd3:
    c->ax = (uint16_t)(0x954eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(c->di);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->di = (uint16_t)(pop16(c));
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bx + 0x2e)), c->al);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_ac08:
    goto L_ac26;
L_ac0a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ac26; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ac18:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ac26; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ac26:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xac2c); return 0x20ce;
L_ac2c:
    push16(c, 0xac2f); return 0x220a;
L_ac2f:
    push16(c, 0xac32); return 0x224e;
L_ac32:
    c->ax = (uint16_t)(0xac55U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6800U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5decU);
    push16(c, 0xac54); return 0x761c;
L_ac54:
    return pop16(c);
L_ac55:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xac68); return 0x9812;
L_ac68:
    if ((c->zf)) { goto L_acdd; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_aca9; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_sub16(c, c->dx, 0x20U); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    if ((c->cf)) { goto L_ac91; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    goto L_ac96;
L_ac91:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
L_ac96:
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    if ((c->cf)) { goto L_aca4; }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    goto L_aca9;
L_aca4:
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_aca9:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x34))), c->ax);
    if ((!c->zf)) { goto L_acc4; }
    push16(c, 0xacbe); return 0x96ce;
L_acbe:
    c->bx = (uint16_t)(0x78b0U);
    push16(c, 0xacc4); return 0x768f;
L_acc4:
    push16(c, 0xacc7); return 0x72dd;
L_acc7:
    push16(c, 0xacca); return 0x7512;
L_acca:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0xacdd); return 0x9a70;
L_acdd:
    return pop16(c);
L_acde:
    push16(c, 0xace1); return 0x213f;
L_ace1:
    push16(c, 0xace4); return 0x2171;
L_ace4:
    return pop16(c);
L_ace5:
    goto L_ad03;
L_ace7:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ad03; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_acf5:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ad03; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ad03:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xad09); return 0x20ce;
L_ad09:
    push16(c, 0xad0c); return 0x220a;
L_ad0c:
    push16(c, 0xad0f); return 0x224e;
L_ad0f:
    c->ax = (uint16_t)(0xbe42U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    return 0xad24;
}
