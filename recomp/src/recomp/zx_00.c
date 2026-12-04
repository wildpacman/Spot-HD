/* Auto-generated static recompilation of ZX.BUM (chunk 00) */
#include "recomp.h"
#include "../runtime/video.h"
#include "../runtime/scene.h"

uint16_t zx_chunk_00(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0x0100: goto L_0100;
        case 0x0103: goto L_0103;
        case 0x0106: goto L_0106;
        case 0x0109: goto L_0109;
        case 0x010c: goto L_010c;
        case 0x010f: goto L_010f;
        case 0x0112: goto L_0112;
        case 0x0115: goto L_0115;
        case 0x0118: goto L_0118;
        case 0x011b: goto L_011b;
        case 0x011e: goto L_011e;
        case 0x04e4: goto L_04e4;
        case 0x04e9: goto L_04e9;
        case 0x04ec: goto L_04ec;
        case 0x04ef: goto L_04ef;
        case 0x04f2: goto L_04f2;
        case 0x04f5: goto L_04f5;
        case 0x04f8: goto L_04f8;
        case 0x04fb: goto L_04fb;
        case 0x04fe: goto L_04fe;
        case 0x0501: goto L_0501;
        case 0x0505: goto L_0505;
        case 0x0508: goto L_0508;
        case 0x050d: goto L_050d;
        case 0x0510: goto L_0510;
        case 0x0513: goto L_0513;
        case 0x0516: goto L_0516;
        case 0x051b: goto L_051b;
        case 0x051e: goto L_051e;
        case 0x0521: goto L_0521;
        case 0x0524: goto L_0524;
        case 0x0527: goto L_0527;
        case 0x052a: goto L_052a;
        case 0x052d: goto L_052d;
        case 0x0530: goto L_0530;
        case 0x0533: goto L_0533;
        case 0x0536: goto L_0536;
        case 0x0539: goto L_0539;
        case 0x053c: goto L_053c;
        case 0x053f: goto L_053f;
        case 0x0542: goto L_0542;
        case 0x0545: goto L_0545;
        case 0x0548: goto L_0548;
        case 0x054b: goto L_054b;
        case 0x054e: goto L_054e;
        case 0x0551: goto L_0551;
        case 0x0554: goto L_0554;
        case 0x0557: goto L_0557;
        case 0x055d: goto L_055d;
        case 0x0560: goto L_0560;
        case 0x0563: goto L_0563;
        case 0x0566: goto L_0566;
        case 0x0569: goto L_0569;
        case 0x056c: goto L_056c;
        case 0x056f: goto L_056f;
        case 0x0572: goto L_0572;
        case 0x0593: goto L_0593;
        case 0x0596: goto L_0596;
        case 0x05ad: goto L_05ad;
        case 0x05b6: goto L_05b6;
        case 0x05bf: goto L_05bf;
        case 0x05e2: goto L_05e2;
        case 0x05f4: goto L_05f4;
        case 0x0604: goto L_0604;
        case 0x0626: goto L_0626;
        case 0x062c: goto L_062c;
        case 0x0649: goto L_0649;
        case 0x065c: goto L_065c;
        case 0x065f: goto L_065f;
        case 0x0669: goto L_0669;
        case 0x0674: goto L_0674;
        case 0x0677: goto L_0677;
        case 0x067a: goto L_067a;
        case 0x0685: goto L_0685;
        case 0x0688: goto L_0688;
        case 0x0693: goto L_0693;
        case 0x069d: goto L_069d;
        case 0x06b5: goto L_06b5;
        case 0x06b8: goto L_06b8;
        case 0x06bb: goto L_06bb;
        case 0x06e2: goto L_06e2;
        case 0x06e5: goto L_06e5;
        case 0x06e8: goto L_06e8;
        case 0x06e9: goto L_06e9;
        case 0x06fc: goto L_06fc;
        case 0x0702: goto L_0702;
        case 0x0eb8: goto L_0eb8;
        case 0x0ec3: goto L_0ec3;
        case 0x0ec6: goto L_0ec6;
        case 0x0ec9: goto L_0ec9;
        case 0x0ecc: goto L_0ecc;
        case 0x0ecd: goto L_0ecd;
        case 0x0ed0: goto L_0ed0;
        case 0x0ee3: goto L_0ee3;
        case 0x0ef7: goto L_0ef7;
        case 0x0f02: goto L_0f02;
        case 0x0f14: goto L_0f14;
        case 0x0f17: goto L_0f17;
        case 0x0f1d: goto L_0f1d;
        case 0x0f20: goto L_0f20;
        case 0x0f26: goto L_0f26;
        case 0x0f2c: goto L_0f2c;
        case 0x0f2f: goto L_0f2f;
        case 0x0f3d: goto L_0f3d;
        case 0x0f45: goto L_0f45;
        case 0x0f4d: goto L_0f4d;
        case 0x0f54: goto L_0f54;
        case 0x0f57: goto L_0f57;
        case 0x0f59: goto L_0f59;
        case 0x0f5d: goto L_0f5d;
        case 0x0f60: goto L_0f60;
        case 0x0f63: goto L_0f63;
        case 0x0f6a: goto L_0f6a;
        case 0x0f93: goto L_0f93;
        case 0x0fa2: goto L_0fa2;
        case 0x0fa3: goto L_0fa3;
        case 0x0fac: goto L_0fac;
        case 0x0fbf: goto L_0fbf;
        case 0x0fc2: goto L_0fc2;
        case 0x0fc5: goto L_0fc5;
        case 0x0fc8: goto L_0fc8;
        case 0x0fcb: goto L_0fcb;
        case 0x0fce: goto L_0fce;
        case 0x0fe3: goto L_0fe3;
        case 0x0feb: goto L_0feb;
        case 0x0ff2: goto L_0ff2;
        case 0x0ff5: goto L_0ff5;
        case 0x0ff8: goto L_0ff8;
        case 0x0ffb: goto L_0ffb;
        case 0x1000: goto L_1000;
        case 0x1016: goto L_1016;
        case 0x1017: goto L_1017;
        case 0x101a: goto L_101a;
        case 0x101d: goto L_101d;
        case 0x1032: goto L_1032;
        case 0x1047: goto L_1047;
        case 0x104f: goto L_104f;
        case 0x1056: goto L_1056;
        case 0x105c: goto L_105c;
        case 0x1064: goto L_1064;
        case 0x106b: goto L_106b;
        case 0x1071: goto L_1071;
        case 0x1077: goto L_1077;
        case 0x1080: goto L_1080;
        case 0x1086: goto L_1086;
        case 0x108c: goto L_108c;
        case 0x1095: goto L_1095;
        case 0x109b: goto L_109b;
        case 0x10a1: goto L_10a1;
        case 0x10aa: goto L_10aa;
        case 0x10b0: goto L_10b0;
        case 0x10b3: goto L_10b3;
        case 0x10b6: goto L_10b6;
        case 0x10c0: goto L_10c0;
        case 0x10c3: goto L_10c3;
        case 0x10c6: goto L_10c6;
        case 0x10d0: goto L_10d0;
        case 0x10d3: goto L_10d3;
        case 0x10d6: goto L_10d6;
        case 0x10e8: goto L_10e8;
        case 0x10eb: goto L_10eb;
        case 0x10f3: goto L_10f3;
        case 0x10fa: goto L_10fa;
        case 0x10fd: goto L_10fd;
        case 0x1103: goto L_1103;
        case 0x110b: goto L_110b;
        case 0x1112: goto L_1112;
        case 0x1118: goto L_1118;
        case 0x111b: goto L_111b;
        case 0x1121: goto L_1121;
        case 0x1124: goto L_1124;
        case 0x112a: goto L_112a;
        case 0x112d: goto L_112d;
        case 0x1133: goto L_1133;
        case 0x1136: goto L_1136;
        case 0x113c: goto L_113c;
        case 0x1149: goto L_1149;
        case 0x1150: goto L_1150;
        case 0x1156: goto L_1156;
        case 0x1160: goto L_1160;
        case 0x116a: goto L_116a;
        case 0x1174: goto L_1174;
        case 0x117b: goto L_117b;
        case 0x117c: goto L_117c;
        case 0x1188: goto L_1188;
        case 0x1190: goto L_1190;
        case 0x1196: goto L_1196;
        case 0x1199: goto L_1199;
        case 0x119a: goto L_119a;
        case 0x11a4: goto L_11a4;
        case 0x11a7: goto L_11a7;
        case 0x11bc: goto L_11bc;
        case 0x11c4: goto L_11c4;
        case 0x11cb: goto L_11cb;
        case 0x11d1: goto L_11d1;
        case 0x11d9: goto L_11d9;
        case 0x11e0: goto L_11e0;
        case 0x11e6: goto L_11e6;
        case 0x11ee: goto L_11ee;
        case 0x11f5: goto L_11f5;
        case 0x11fb: goto L_11fb;
        case 0x1203: goto L_1203;
        case 0x120a: goto L_120a;
        case 0x1210: goto L_1210;
        case 0x1218: goto L_1218;
        case 0x121f: goto L_121f;
        case 0x122d: goto L_122d;
        case 0x1234: goto L_1234;
        case 0x123c: goto L_123c;
        case 0x1251: goto L_1251;
        case 0x1261: goto L_1261;
        case 0x126b: goto L_126b;
        case 0x1274: goto L_1274;
        case 0x127a: goto L_127a;
        case 0x127d: goto L_127d;
        case 0x1280: goto L_1280;
        case 0x1291: goto L_1291;
        case 0x1293: goto L_1293;
        case 0x1299: goto L_1299;
        case 0x129c: goto L_129c;
        case 0x129f: goto L_129f;
        case 0x12a9: goto L_12a9;
        case 0x12b8: goto L_12b8;
        case 0x12c1: goto L_12c1;
        case 0x12c7: goto L_12c7;
        case 0x12cf: goto L_12cf;
        case 0x12d6: goto L_12d6;
        case 0x12dc: goto L_12dc;
        case 0x12df: goto L_12df;
        case 0x12e7: goto L_12e7;
        case 0x12ee: goto L_12ee;
        case 0x12f4: goto L_12f4;
        case 0x12f7: goto L_12f7;
        case 0x12ff: goto L_12ff;
        case 0x1306: goto L_1306;
        case 0x130c: goto L_130c;
        case 0x130f: goto L_130f;
        case 0x1317: goto L_1317;
        case 0x131e: goto L_131e;
        case 0x1324: goto L_1324;
        case 0x132e: goto L_132e;
        case 0x1338: goto L_1338;
        case 0x133d: goto L_133d;
        case 0x135e: goto L_135e;
        case 0x1364: goto L_1364;
        case 0x1365: goto L_1365;
        case 0x1371: goto L_1371;
        case 0x1386: goto L_1386;
        case 0x13a4: goto L_13a4;
        case 0x13c8: goto L_13c8;
        case 0x140a: goto L_140a;
        case 0x14bc: goto L_14bc;
        case 0x14d3: goto L_14d3;
        case 0x150b: goto L_150b;
        case 0x1532: goto L_1532;
        case 0x1535: goto L_1535;
        case 0x1538: goto L_1538;
        case 0x157c: goto L_157c;
        case 0x1597: goto L_1597;
        case 0x1599: goto L_1599;
        case 0x159c: goto L_159c;
        case 0x159f: goto L_159f;
        case 0x15b5: goto L_15b5;
        case 0x15b6: goto L_15b6;
        case 0x15e3: goto L_15e3;
        case 0x15ea: goto L_15ea;
        case 0x1604: goto L_1604;
        case 0x160e: goto L_160e;
        case 0x1628: goto L_1628;
        case 0x162b: goto L_162b;
        case 0x1634: goto L_1634;
        case 0x163b: goto L_163b;
        case 0x165d: goto L_165d;
        case 0x1660: goto L_1660;
        case 0x166b: goto L_166b;
        case 0x1679: goto L_1679;
        case 0x167b: goto L_167b;
        case 0x1682: goto L_1682;
        case 0x168d: goto L_168d;
        case 0x169d: goto L_169d;
        case 0x16af: goto L_16af;
        case 0x16b9: goto L_16b9;
        case 0x16c0: goto L_16c0;
        case 0x16c1: goto L_16c1;
        case 0x16c7: goto L_16c7;
        case 0x16db: goto L_16db;
        case 0x16f5: goto L_16f5;
        case 0x1702: goto L_1702;
        case 0x170b: goto L_170b;
        case 0x1715: goto L_1715;
        case 0x1724: goto L_1724;
        case 0x1729: goto L_1729;
        case 0x173a: goto L_173a;
        case 0x1746: goto L_1746;
        case 0x1754: goto L_1754;
        case 0x1775: goto L_1775;
        case 0x1783: goto L_1783;
        case 0x1789: goto L_1789;
        case 0x17a2: goto L_17a2;
        case 0x17d4: goto L_17d4;
        case 0x17e9: goto L_17e9;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_0100:
    push16(c, 0x0103); return 0xeb5f;
L_0103:
    push16(c, 0x0106); return 0xebbe;
L_0106:
    push16(c, 0x0109); return 0xecd4;
L_0109:
    push16(c, 0x010c); return 0xf4a8;
L_010c:
    push16(c, 0x010f); return 0xf004;
L_010f:
    push16(c, 0x0112); return 0xedb3;
L_0112:
    push16(c, 0x0115); return 0xef8f;
L_0115:
    push16(c, 0x0118); return 0xf5a8;
L_0118:
    push16(c, 0x011b); return 0xf0b1;
L_011b:
    push16(c, 0x011e); goto L_04e4;
L_011e:
    return 0xec1a;
L_04e4:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x04e9); return 0xf42a;
L_04e9:
    push16(c, 0x04ec); return 0xed45;
L_04ec:
    push16(c, 0x04ef); return 0x2efc;
L_04ef:
    push16(c, 0x04f2); goto L_0ecd;
L_04f2:
    push16(c, 0x04f5); goto L_0f2f;
L_04f5:
    push16(c, 0x04f8); return 0x23a1;
L_04f8:
    push16(c, 0x04fb); return 0xe843;
L_04fb:
    push16(c, 0x04fe); return 0xea43;
L_04fe:
    scene_on_level_exit();
    push16(c, 0x0501); return 0x2659;
L_0501:
    if ((!c->zf)) { goto L_06e5; }
L_0505:
    push16(c, 0x0508); return 0x29a8;
L_0508:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_04fe; } }
    push16(c, 0x050d); goto L_1386;
L_050d:
    push16(c, 0x0510); goto L_13a4;
L_0510:
    scene_on_level_exit();
    push16(c, 0x0513); goto L_13c8;
L_0513:
    push16(c, 0x0516); return 0x2adb;
L_0516:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_04fe; } }
    push16(c, 0x051b); goto L_0fbf;
L_051b:
    scene_on_level_enter();
    push16(c, 0x051e); goto L_1538;
L_051e:
    scene_on_level_enter();
    push16(c, 0x0521); goto L_140a;
L_0521:
    push16(c, 0x0524); return 0x18d5;
L_0524:
    push16(c, 0x0527); return 0xbe5e;
L_0527:
    push16(c, 0x052a); return 0x1d13;
L_052a:
    push16(c, 0x052d); return 0x2384;
L_052d:
    push16(c, 0x0530); return 0x2460;
L_0530:
    push16(c, 0x0533); return 0xa01c;
L_0533:
    push16(c, 0x0536); goto L_0eb8;
L_0536:
    push16(c, 0x0539); return 0x9a4e;
L_0539:
    push16(c, 0x053c); return 0x1823;
L_053c:
    push16(c, 0x053f); return 0x2172;
L_053f:
    push16(c, 0x0542); return 0x1d13;
L_0542:
    push16(c, 0x0545); goto L_1365;
L_0545:
    push16(c, 0x0548); return 0x32c3;
L_0548:
    push16(c, 0x054b); return 0x2311;
L_054b:
    push16(c, 0x054e); return 0x9afa;
L_054e:
    push16(c, 0x0551); return 0x2291;
L_0551:
    push16(c, 0x0554); return 0x32ba;
L_0554:
    push16(c, 0x0557); return 0x1a93;
L_0557:
    scene_on_gameplay_wait_enter(c, SCENE_MODE_LEVEL);
    c->cx = (uint16_t)(0x3U);
    push16(c, 0x055d); return 0xee8a;
L_055d:
    scene_on_gameplay_wait_exit();
    push16(c, 0x0560); return 0x1ecc;
L_0560:
    push16(c, 0x0563); return 0x1ef6;
L_0563:
    push16(c, 0x0566); return 0x19ef;
L_0566:
    push16(c, 0x0569); return 0x226a;
L_0569:
    push16(c, 0x056c); return 0x2312;
L_056c:
    push16(c, 0x056f); return 0x3031;
L_056f:
    push16(c, 0x0572); return 0xf257;
L_0572:
    if ((c->zf)) { goto L_05bf; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((!c->zf)) { goto L_0674; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4251))), 0x0U);
    if ((c->zf)) { goto L_05bf; }
    alu_cmp8(c, c->al, 0x6dU);
    if ((c->zf)) { goto L_05b6; }
    alu_cmp16(c, c->ax, 0x30U);
    if ((c->zf)) { goto L_05ad; }
    alu_cmp8(c, c->al, 0x31U);
    if ((!c->zf)) { goto L_05bf; }
L_0593:
    push16(c, 0x0596); return 0xf251;
L_0596:
    { uint16_t _res = alu_and16(c, c->ax, 0x5fU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x41U);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0593; } }
    alu_cmp16(c, c->ax, 0x51U);
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0593; } }
    { uint16_t _res = alu_sub16(c, c->ax, 0x41U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9)), c->ax);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0510; }
L_05ad:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), 0x7U);
    goto L_05bf;
L_05b6:
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420b))), 0xffffU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420b)), _res); }
    push16(c, 0x05bf); return 0xf224;
L_05bf:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba))));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x75e)), 0x1U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((c->zf)) { goto L_05e2; }
    alu_cmp16(c, c->ax, 0x1feU);
    if ((c->sf == c->of)) { goto L_0674; }
L_05e2:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420f))), 0x0U);
    if ((c->zf)) { goto L_05f4; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))), 0x64U);
    if ((c->zf)) { goto L_0685; }
L_05f4:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41fd))), 0x0U);
    if ((!c->zf)) { goto L_0685; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4251))), 0x0U);
L_0604:
    if ((c->zf)) { goto L_062c; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1d8))), 0x0U);
    if ((!c->zf)) { goto L_067a; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1ca))), 0x0U);
    if ((c->zf)) { goto L_062c; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1))), 0x64U);
    if ((c->sf == c->of)) { goto L_062c; }
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x0626); return 0x9418;
L_0626:
    { uint16_t _res = alu_or16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x762))), 0x20U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), _res); }
L_062c:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41ff))), 0x0U);
    if ((!c->zf)) { goto L_069d; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41db))), 0x0U);
    if ((c->zf)) { goto L_069d; }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x18b))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0533; } }
    push16(c, 0x0649); return 0xf224;
L_0649:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x241)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    c->bx = (uint16_t)(0x89aU);
    push16(c, 0x065c); return 0xf388;
L_065c:
    push16(c, 0x065f); return 0xf257;
L_065f:
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_065c; } }
    alu_cmp8(c, c->al, 0x1bU);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_065c; } }
    push16(c, (uint16_t)(c->ax));
    push16(c, 0x0669); return 0x19f0;
L_0669:
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_and16(c, c->ax, 0x5fU); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, c->al, 0x59U);
    if ((c->zf)) { goto L_0674; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0533; }
L_0674:
    push16(c, 0x0677); return 0xe843;
L_0677:
    scene_on_level_exit();
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_04fe; }
L_067a:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420f))), 0x0U);
    if ((!c->zf)) { goto L_0685; }
    push16(c, 0x0685); return 0x9952;
L_0685:
    scene_on_level_exit();
    push16(c, 0x0688); return 0x42db;
L_0688:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4215))), 0x0U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0674; } }
    push16(c, 0x0693); return 0x4a6d;
L_0693:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4229)), 0x0U);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0510; }
L_069d:
    scene_on_level_exit();
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14c)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4203)), 0x3U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4229)), 0xffffU);
    push16(c, 0x06b5); return 0x9a4e;
L_06b5:
    push16(c, 0x06b8); return 0x20a1;
L_06b8:
    push16(c, 0x06bb); return 0x9da8;
L_06bb:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x420f))), 0x0U);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0685; } }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9))), 0x0U);
    if ((!c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_051e; } }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211))), 0x0U);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0674; } }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4211)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4211)), _res); }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb)), _res); }
    push16(c, 0x06e2); return 0x4796;
L_06e2:
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_050d; }
L_06e5:
    push16(c, 0x06e8); return 0x242b;
L_06e8:
    return pop16(c);
L_06e9:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), 0x0U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0x06fc); return 0xf358;
L_06fc:
    c->cx = (uint16_t)(0x64U);
    push16(c, 0x0702); return 0xf514;
L_0702:
    return 0xec1a;
L_0eb8:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))), 0x0U);
    if ((c->zf)) { goto L_0ec3; }
    push16(c, 0x0ec3); return 0xf029;
L_0ec3:
    push16(c, 0x0ec6); return 0xf3b1;
L_0ec6:
    push16(c, 0x0ec9); return 0xf476;
L_0ec9:
    push16(c, 0x0ecc); return 0x1c90;
L_0ecc:
    return pop16(c);
L_0ecd:
    push16(c, 0x0ed0); return 0xe5fb;
L_0ed0:
    c->dx = (uint16_t)(0x8beU);
    c->ax = (uint16_t)(c->cs);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    c->ax = (uint16_t)(0xdaeU);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), c->ax);
    push16(c, 0x0ee3); return 0xf0fd;
L_0ee3:
    c->dx = (uint16_t)(0x8afU);
    c->ax = (uint16_t)(0xf68U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x0ef7); return 0xf0fd;
L_0ef7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    c->dx = (uint16_t)(0x953U);
L_0f02:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x0f14); return 0xf0fd;
L_0f14:
    push16(c, 0x0f17); return 0xe621;
L_0f17:
    c->dx = (uint16_t)(0x945U);
    push16(c, 0x0f1d); return 0xf0fd;
L_0f1d:
    push16(c, 0x0f20); return 0xe621;
L_0f20:
    c->bx = (uint16_t)(0x962U);
    push16(c, 0x0f26); goto L_1188;
L_0f26:
    c->bx = (uint16_t)(0xa21U);
    push16(c, 0x0f2c); goto L_1188;
L_0f2c:
    return 0xe5c9;
L_0f2f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xdae))), 0x3U);
    if ((!c->zf)) { goto L_0fa2; }
    c->bx = (uint16_t)(0x20U);
    push16(c, 0x0f3d); return 0xf5f3;
L_0f3d:
    if ((c->cf)) { goto L_0f93; }
    c->dx = (uint16_t)(0x8c6U);
    push16(c, 0x0f45); return 0xf0fd;
L_0f45:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x0f4d); return 0xebf4;
L_0f4d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x734)), c->ax);
    push16(c, 0x0f54); return 0xec10;
L_0f54:
    push16(c, 0x0f57); return 0x2e73;
L_0f57:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_0f59:
    push16(c, (uint16_t)(c->ax));
    push16(c, 0x0f5d); return 0x2e93;
L_0f5d:
    push16(c, 0x0f60); goto L_0fa3;
L_0f60:
    push16(c, 0x0f63); return 0xf0fd;
L_0f63:
    c->bx = (uint16_t)(pop16(c));
    push16(c, (uint16_t)(c->bx));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    push16(c, 0x0f6a); return 0xf639;
L_0f6a:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42c))));
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
    c->ax = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x77c))));
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0f59; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd9c)), 0x1U);
    return pop16(c);
L_0f93:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x42e))), 0x0U);
    if ((c->zf)) { goto L_0fa2; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x441)), 0x2U);
L_0fa2:
    return pop16(c);
L_0fa3:
    c->ax = (uint16_t)(c->cs);
    c->es = (uint16_t)(c->ax);
    c->dx = (uint16_t)(0x24aU);
    c->di = (uint16_t)(c->dx);
L_0fac:
    str_lods(c, c->ds, 1);
    str_stos(c, 1, 0);
    alu_cmp8(c, c->al, 0x20U);
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_0fac; } }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x782eU);
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(0x6465U);
    str_stos(c, 2, 0);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 1, 0);
    return pop16(c);
L_0fbf:
    push16(c, 0x0fc2); return 0xe5e2;
L_0fc2:
    push16(c, 0x0fc5); return 0xebe6;
L_0fc5:
    push16(c, 0x0fc8); goto L_11a4;
L_0fc8:
    push16(c, 0x0fcb); goto L_169d;
L_0fcb:
    push16(c, 0x0fce); goto L_117c;
L_0fce:
    c->dx = (uint16_t)(0x8b6U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x0fe3); return 0xf0fd;
L_0fe3:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x0feb); return 0xebf4;
L_0feb:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x73a)), c->ax);
    push16(c, 0x0ff2); return 0xec10;
L_0ff2:
    push16(c, 0x0ff5); return 0x9c4e;
L_0ff5:
    return 0x9c62;
L_0ff8:
    push16(c, 0x0ffb); return 0xe5e2;
L_0ffb:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x73e))));
L_1000:
    c->es = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x740))));
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
    push16(c, 0x1016); return 0xe621;
L_1016:
    return pop16(c);
L_1017:
    push16(c, 0x101a); return 0xe5e2;
L_101a:
    push16(c, 0x101d); return 0xebe6;
L_101d:
    c->dx = (uint16_t)(0xc6bU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x1032); return 0xf0fd;
L_1032:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x232)), 0x300U);
    c->dx = (uint16_t)(0x8feU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    push16(c, 0x1047); return 0xf0fd;
L_1047:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x104f); return 0xebf4;
L_104f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x706)), c->ax);
    push16(c, 0x1056); return 0xec10;
L_1056:
    c->dx = (uint16_t)(0x8f2U);
    push16(c, 0x105c); return 0xf0fd;
L_105c:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x1064); return 0xebf4;
L_1064:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71a)), c->ax);
    push16(c, 0x106b); return 0xec10;
L_106b:
    c->dx = (uint16_t)(0xc7aU);
    push16(c, 0x1071); return 0xf0fd;
L_1071:
    c->cx = (uint16_t)(0xd400U);
    push16(c, 0x1077); return 0xebf4;
L_1077:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x728)), c->ax);
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x1080); return 0xd86c;
L_1080:
    c->dx = (uint16_t)(0xc8aU);
    push16(c, 0x1086); return 0xf0fd;
L_1086:
    c->cx = (uint16_t)(0x4de6U);
    push16(c, 0x108c); return 0xebf4;
L_108c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x72a)), c->ax);
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x1095); return 0xd86c;
L_1095:
    c->dx = (uint16_t)(0xc9aU);
    push16(c, 0x109b); return 0xf0fd;
L_109b:
    c->cx = (uint16_t)(0x7bb0U);
    push16(c, 0x10a1); return 0xebf4;
L_10a1:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x72c)), c->ax);
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x10aa); return 0xd86c;
L_10aa:
    c->dx = (uint16_t)(0xccaU);
    push16(c, 0x10b0); return 0xf0fd;
L_10b0:
    push16(c, 0x10b3); goto L_15b6;
L_10b3:
    push16(c, 0x10b6); goto L_15ea;
L_10b6:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x726)), c->ax);
    c->dx = (uint16_t)(0xcbaU);
    push16(c, 0x10c0); return 0xf0fd;
L_10c0:
    push16(c, 0x10c3); goto L_15b6;
L_10c3:
    push16(c, 0x10c6); goto L_15ea;
L_10c6:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x724)), c->ax);
    c->dx = (uint16_t)(0xcaaU);
    push16(c, 0x10d0); return 0xf0fd;
L_10d0:
    push16(c, 0x10d3); goto L_15b6;
L_10d3:
    push16(c, 0x10d6); goto L_162b;
L_10d6:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x722)), c->ax);
    c->dx = (uint16_t)(0x8dbU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x4251))), 0x0U);
    if ((c->zf)) { goto L_10e8; }
    c->dx = (uint16_t)(0x8cfU);
L_10e8:
    push16(c, 0x10eb); return 0xf0fd;
L_10eb:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x10f3); return 0xebf4;
L_10f3:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x734)), c->ax);
    push16(c, 0x10fa); return 0xec10;
L_10fa:
    push16(c, 0x10fd); return 0x2e73;
L_10fd:
    c->dx = (uint16_t)(0x937U);
    push16(c, 0x1103); return 0xf0fd;
L_1103:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x110b); return 0xebf4;
L_110b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x736)), c->ax);
    push16(c, 0x1112); return 0xec10;
L_1112:
    c->dx = (uint16_t)(0xcdaU);
    push16(c, 0x1118); return 0xf0fd;
L_1118:
    push16(c, 0x111b); return 0xe621;
L_111b:
    c->dx = (uint16_t)(0xce8U);
    push16(c, 0x1121); return 0xf0fd;
L_1121:
    push16(c, 0x1124); return 0xe621;
L_1124:
    c->dx = (uint16_t)(0xcf6U);
    push16(c, 0x112a); return 0xf0fd;
L_112a:
    push16(c, 0x112d); return 0xe621;
L_112d:
    c->dx = (uint16_t)(0xbd5U);
    push16(c, 0x1133); return 0xf0fd;
L_1133:
    push16(c, 0x1136); return 0xe621;
L_1136:
    c->dx = (uint16_t)(0xc32U);
    push16(c, 0x113c); return 0xf0fd;
L_113c:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x740)), c->cx);
    push16(c, 0x1149); return 0xebf4;
L_1149:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x73e)), c->ax);
    push16(c, 0x1150); return 0xec10;
L_1150:
    c->cx = (uint16_t)(0x1000U);
    push16(c, 0x1156); return 0xebf4;
L_1156:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x718)), c->ax);
    c->cx = (uint16_t)(0x200U);
    push16(c, 0x1160); return 0xebf4;
L_1160:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71c)), c->ax);
    c->cx = (uint16_t)(0x200U);
    push16(c, 0x116a); return 0xebf4;
L_116a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71e)), c->ax);
    c->cx = (uint16_t)(0x240U);
    push16(c, 0x1174); return 0xebf4;
L_1174:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x738)), c->ax);
    push16(c, 0x117b); goto L_169d;
L_117b:
    return pop16(c);
L_117c:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xd05))));
L_1188:
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { goto L_1190; }
    return pop16(c);
L_1190:
    push16(c, (uint16_t)(c->bx));
    c->dx = (uint16_t)(c->bx);
    push16(c, 0x1196); return 0xf0fd;
L_1196:
    push16(c, 0x1199); return 0xe621;
L_1199:
    c->bx = (uint16_t)(pop16(c));
L_119a:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_119a; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1188; }
L_11a4:
    push16(c, 0x11a7); return 0xebe6;
L_11a7:
    c->dx = (uint16_t)(0x8feU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    push16(c, 0x11bc); return 0xf0fd;
L_11bc:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x11c4); return 0xebf4;
L_11c4:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x706)), c->ax);
    push16(c, 0x11cb); return 0xec10;
L_11cb:
    c->dx = (uint16_t)(0x8f2U);
    push16(c, 0x11d1); return 0xf0fd;
L_11d1:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x11d9); return 0xebf4;
L_11d9:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71a)), c->ax);
    push16(c, 0x11e0); return 0xec10;
L_11e0:
    c->dx = (uint16_t)(0x928U);
    push16(c, 0x11e6); return 0xf0fd;
L_11e6:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x11ee); return 0xebf4;
L_11ee:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x732)), c->ax);
    push16(c, 0x11f5); return 0xec10;
L_11f5:
    c->dx = (uint16_t)(0x90bU);
    push16(c, 0x11fb); return 0xf0fd;
L_11fb:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x1203); return 0xebf4;
L_1203:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x730)), c->ax);
    push16(c, 0x120a); return 0xec10;
L_120a:
    c->dx = (uint16_t)(0x91aU);
    push16(c, 0x1210); return 0xf0fd;
L_1210:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x1218); return 0xebf4;
L_1218:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x72e)), c->ax);
    push16(c, 0x121f); return 0xec10;
L_121f:
    c->dx = (uint16_t)(0xa7cU);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    push16(c, 0x122d); goto L_133d;
L_122d:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x232)), 0x300U);
L_1234:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x123c); return 0xd8c7;
L_123c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x436)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x438)), 0x0U);
    c->dx = (uint16_t)(0xa6dU);
    push16(c, 0x1251); goto L_133d;
L_1251:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    alu_cmp16(c, c->bx, 0x7U);
    if ((!c->zf)) { goto L_1261; }
    c->cx = (uint16_t)(0xea60U);
    push16(c, 0x1261); return 0xebf4;
L_1261:
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xd48))));
    push16(c, 0x126b); return 0xebf4;
L_126b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70a)), c->ax);
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x1274); return 0xd86c;
L_1274:
    c->dx = (uint16_t)(0xabaU);
    push16(c, 0x127a); goto L_133d;
L_127a:
    push16(c, 0x127d); goto L_15b6;
L_127d:
    push16(c, 0x1280); goto L_15ea;
L_1280:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x708)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    alu_cmp16(c, c->bx, 0x7U);
    if ((c->sf != c->of)) { goto L_1293; }
    push16(c, 0x1291); goto L_1364;
L_1291:
    goto L_12c1;
L_1293:
    c->dx = (uint16_t)(0xaaaU);
    push16(c, 0x1299); goto L_133d;
L_1299:
    push16(c, 0x129c); goto L_15b6;
L_129c:
    push16(c, 0x129f); goto L_1634;
L_129f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70c)), c->ax);
    c->dx = (uint16_t)(0xa9aU);
    push16(c, 0x12a9); goto L_133d;
L_12a9:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xd58))));
    push16(c, 0x12b8); return 0xebf4;
L_12b8:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x70e)), c->ax);
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x12c1); return 0xd86c;
L_12c1:
    c->dx = (uint16_t)(0xa8bU);
    push16(c, 0x12c7); goto L_133d;
L_12c7:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x12cf); return 0xebf4;
L_12cf:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x710)), c->ax);
    push16(c, 0x12d6); return 0xec10;
L_12d6:
    c->dx = (uint16_t)(0xadbU);
    push16(c, 0x12dc); goto L_133d;
L_12dc:
    push16(c, 0x12df); goto L_1715;
L_12df:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x12e7); return 0xebf4;
L_12e7:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x714)), c->ax);
    push16(c, 0x12ee); return 0xec10;
L_12ee:
    c->dx = (uint16_t)(0xaebU);
    push16(c, 0x12f4); goto L_133d;
L_12f4:
    push16(c, 0x12f7); goto L_16db;
L_12f7:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x12ff); return 0xebf4;
L_12ff:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x716)), c->ax);
    push16(c, 0x1306); return 0xec10;
L_1306:
    c->dx = (uint16_t)(0xacaU);
    push16(c, 0x130c); goto L_133d;
L_130c:
    push16(c, 0x130f); goto L_1746;
L_130f:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    push16(c, 0x1317); return 0xebf4;
L_1317:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x712)), c->ax);
    push16(c, 0x131e); return 0xec10;
L_131e:
    c->cx = (uint16_t)(0x1000U);
    push16(c, 0x1324); return 0xebf4;
L_1324:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x718)), c->ax);
    c->cx = (uint16_t)(0x200U);
    push16(c, 0x132e); return 0xebf4;
L_132e:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71c)), c->ax);
    c->cx = (uint16_t)(0x200U);
    push16(c, 0x1338); return 0xebf4;
L_1338:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x71e)), c->ax);
    return pop16(c);
L_133d:
    c->di = (uint16_t)(c->dx);
    { uint16_t _res = alu_add16(c, c->di, 0x5U); c->di = (uint16_t)(_res); }
    c->bx = (uint16_t)(0xd15U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->ax); c->bx = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->di))));
    alu_cmp8(c, c->ah, 0x5fU);
    if ((c->zf)) { goto L_135e; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->di)), c->bl);
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    c->bl = (uint8_t)(c->bh);
L_135e:
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(c->di)), c->bl);
    return 0xf0fd;
L_1364:
    return pop16(c);
L_1365:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x760))));
    alu_cmp16(c, c->ax, 0x7U);
    if ((c->sf == c->of)) { goto L_1371; }
    return 0x3057;
L_1371:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x2d00U);
    c->eax = (uint32_t)(0x40404040U);
    str_stos(c, 4, 1);
    return pop16(c);
L_1386:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x424f))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4213)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4215)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41eb)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd8c)), 0x1U);
    return pop16(c);
L_13a4:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420d)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420f)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41dd)), c->ax);
    c->bx = (uint16_t)(0x764U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x2)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f9)), 0x3U);
    return pop16(c);
L_13c8:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0xd37))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x760)), c->ax);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4297))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4299))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e3)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e5)), c->bx);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e1)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41e9)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f1)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x420b)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fd)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4229)), c->ax);
    return pop16(c);
L_140a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cb)), 0x1U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x73c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f3)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41f5)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ac)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ae)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x75e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda0)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b2)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2b4)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x772)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x762)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x770)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x14c)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fb)), 0x7U);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41fd)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ef)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x77e)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x76a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x750)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x756)), c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->cx, 0x4U); c->cx = (uint16_t)(_res); }
    c->bp = (uint16_t)(c->cx);
    { uint16_t _res = alu_sub16(c, c->bp, 0x8U); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4247)), c->bp);
    { uint16_t _res = alu_sub16(c, c->cx, 0x120U); c->cx = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74a))));
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4249)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41ed)), c->dx);
    { uint16_t _res = alu_sub16(c, c->dx, 0xa1U); c->dx = (uint16_t)(_res); }
    push16(c, 0x14bc); return 0xf4af;
L_14bc:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4243)), 0x28U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4245)), 0x0U);
    c->cx = (uint16_t)(0x20U);
    c->dx = (uint16_t)(0x10U);
    push16(c, 0x14d3); return 0xf4d2;
L_14d3:
    c->ax = (uint16_t)(0x120U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6)), c->ax);
    c->ax = (uint16_t)(0xa0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2df)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d9))));
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx + 0x4253))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41db)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e3))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda4)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e5))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda6)), c->bx);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    c->dx = (uint16_t)(0xffa8U);
    push16(c, 0x150b); return 0xf4dd;
L_150b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x744)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x746)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xda8)), 0x90U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e5))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x746)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xdaa)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x4203)), 0x2U);
    push16(c, 0x1532); return 0x20a1;
L_1532:
    push16(c, 0x1535); return 0x1fd2;
L_1535:
    return 0xf224;
L_1538:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ac)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ae)), c->ax);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x240)), c->al);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x241)), c->al);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0xd8c))), c->ax);
    if ((c->zf)) { goto L_1599; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0xd8c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), 0x140U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0x10U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), c->ax);
    c->ax = (uint16_t)(0x8U);
    push16(c, 0x157c); return 0xdc0d;
L_157c:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3)), 0x1U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), 0xc0U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), 0x8U);
    c->ax = (uint16_t)(0x170U);
    push16(c, 0x1597); return 0xdc0d;
L_1597:
    goto L_159f;
L_1599:
    push16(c, 0x159c); return 0xd998;
L_159c:
    push16(c, 0x159f); return 0x2006;
L_159f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7)), 0x1U);
    c->ax = (uint16_t)(0x120U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x126))));
    push16(c, 0x15b5); return 0xe7c3;
L_15b5:
    return pop16(c);
L_15b6:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->dx);
    c->ax = (uint16_t)(0xb400U);
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x43a))));
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 2, 1);
    push16(c, 0x15e3); return 0xd870;
L_15e3:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    return pop16(c);
L_15ea:
    c->bp = (uint16_t)(0x4000U);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x748)), c->ax);
    str_lods(c, c->ds, 2);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x74a)), c->ax);
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(c->ax);
    push16(c, 0x1604); return 0xebf4;
L_1604:
    push16(c, (uint16_t)(c->ax));
    c->es = (uint16_t)(c->ax);
    c->si = (uint16_t)(0x4U);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
L_160e:
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, 0x1ffU);
    if ((!c->zf && (c->sf == c->of))) { goto L_1628; }
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bp); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_or16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_160e; } }
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_1628:
    return 0xec1a;
L_162b:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), 0x0U);
    goto L_163b;
L_1634:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), 0x1U);
L_163b:
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x74c)), c->ax);
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x74e)), c->ax);
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(c->ax);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x0U);
    if ((!c->zf)) { goto L_165d; }
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
L_165d:
    push16(c, 0x1660); return 0xebf4;
L_1660:
    push16(c, (uint16_t)(c->ax));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->si = (uint16_t)(0x4U);
    push16(c, 0x166b); goto L_167b;
L_166b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x0U);
    if ((c->zf)) { goto L_1679; }
    c->si = (uint16_t)(0x4U);
    push16(c, 0x1679); goto L_167b;
L_1679:
    c->ax = (uint16_t)(pop16(c));
    return pop16(c);
L_167b:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74e))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
L_1682:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74c))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->cx);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
L_168d:
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, 0x7ffU); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx + c->di)), c->ax);
    str_stos(c, 2, 0);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_168d; } }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1682; } }
    return pop16(c);
L_169d:
    c->ax = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->si = (uint16_t)(0x4a9cU);
    push16(c, 0x16af); goto L_16c1;
L_16af:
    c->ds = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->cx = (uint16_t)(c->di);
    push16(c, 0x16b9); return 0xebf4;
L_16b9:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x720)), c->ax);
    push16(c, 0x16c0); return 0xec10;
L_16c0:
    return pop16(c);
L_16c1:
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_16c7; }
    return pop16(c);
L_16c7:
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4))));
    { uint16_t _res = alu_sub16(c, c->cx, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    str_stos(c, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_16c1; }
L_16db:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x200U); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_stos(c, 2, 1);
L_16f5:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_170b; }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->di);
L_1702:
    str_lods(c, c->ds, 2);
    str_stos(c, 2, 0);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1702; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_16f5; }
L_170b:
    c->ax = (uint16_t)(c->es);
    c->ds = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->di);
    return pop16(c);
L_1715:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x200U); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
L_1724:
    str_lods(c, c->ds, 2);
    str_stos(c, 2, 0);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_173a; }
L_1729:
    str_lods(c, c->ds, 2);
    str_stos(c, 2, 0);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1724; } }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_xor8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1729; }
L_173a:
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 0);
    c->ax = (uint16_t)(c->es);
    c->ds = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->di);
    return pop16(c);
L_1746:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x100U); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(c->ax);
    push16(c, 0x1754); return 0xd86c;
L_1754:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    { uint16_t _res = alu_add16(c, c->ax, 0x100U); c->ax = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, 0x800U); c->ax = (uint16_t)(_res); }
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->dx = (uint16_t)(c->cx);
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
L_1775:
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bx)), c->di);
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bx); c->bx = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->cx));
    push16(c, (uint16_t)(c->si));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x74a))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_1783:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_1789; }
    str_stos(c, 2, 0);
L_1789:
    { uint16_t _res = alu_add16(c, c->si, c->dx); c->si = (uint16_t)(_res); }
    { uint8_t _res = alu_inc8(c, c->ah); c->ah = (uint8_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1783; } }
    c->ax = (uint16_t)(0xffffU);
    str_stos(c, 2, 0);
    c->si = (uint16_t)(pop16(c));
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(pop16(c));
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_1775; } }
    c->ax = (uint16_t)(c->es);
    c->ds = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->di);
    return pop16(c);
L_17a2:
    push16(c, (uint16_t)(c->si));
    push16(c, c->ds);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x712))));
    c->ds = (uint16_t)(c->cx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    { uint16_t _res = alu_sar16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_sar16(c, c->si, 0x1U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    if ((c->sf)) { goto L_17e9; }
    alu_cmp16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x748))));
    if ((c->sf == c->of)) { goto L_17e9; }
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))));
L_17d4:
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0xffffU);
    if ((c->zf)) { goto L_17e9; }
    c->bx = (uint16_t)(c->ax);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->cx);
    if ((c->sf != c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_17d4; } }
    if ((!c->zf)) { goto L_17e9; }
    c->dx = (uint16_t)(c->bx);
L_17e9:
    c->ax = (uint16_t)(c->dx);
    c->ds = pop16(c);
    c->si = (uint16_t)(pop16(c));
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    return 0x17f0;
}
