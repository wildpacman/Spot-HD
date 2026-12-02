/* Auto-generated static recompilation of ZX.BUM (chunk 09) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_09(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xad24: goto L_ad24;
        case 0xad38: goto L_ad38;
        case 0xad39: goto L_ad39;
        case 0xad3b: goto L_ad3b;
        case 0xad49: goto L_ad49;
        case 0xad57: goto L_ad57;
        case 0xad5d: goto L_ad5d;
        case 0xad60: goto L_ad60;
        case 0xad63: goto L_ad63;
        case 0xadaf: goto L_adaf;
        case 0xadb0: goto L_adb0;
        case 0xadb2: goto L_adb2;
        case 0xadc0: goto L_adc0;
        case 0xadce: goto L_adce;
        case 0xadd4: goto L_add4;
        case 0xadd7: goto L_add7;
        case 0xadda: goto L_adda;
        case 0xae22: goto L_ae22;
        case 0xae23: goto L_ae23;
        case 0xae25: goto L_ae25;
        case 0xae33: goto L_ae33;
        case 0xae41: goto L_ae41;
        case 0xae4c: goto L_ae4c;
        case 0xae4e: goto L_ae4e;
        case 0xae5c: goto L_ae5c;
        case 0xae6a: goto L_ae6a;
        case 0xae6c: goto L_ae6c;
        case 0xae72: goto L_ae72;
        case 0xae75: goto L_ae75;
        case 0xae7c: goto L_ae7c;
        case 0xaec6: goto L_aec6;
        case 0xaec7: goto L_aec7;
        case 0xaeda: goto L_aeda;
        case 0xaedf: goto L_aedf;
        case 0xaf0a: goto L_af0a;
        case 0xaf1a: goto L_af1a;
        case 0xaf1d: goto L_af1d;
        case 0xaf20: goto L_af20;
        case 0xaf2e: goto L_af2e;
        case 0xaf33: goto L_af33;
        case 0xaf46: goto L_af46;
        case 0xaf47: goto L_af47;
        case 0xaf49: goto L_af49;
        case 0xaf57: goto L_af57;
        case 0xaf65: goto L_af65;
        case 0xaf6b: goto L_af6b;
        case 0xaf6e: goto L_af6e;
        case 0xaf71: goto L_af71;
        case 0xaf9a: goto L_af9a;
        case 0xaf9b: goto L_af9b;
        case 0xafa9: goto L_afa9;
        case 0xafad: goto L_afad;
        case 0xafb0: goto L_afb0;
        case 0xafb2: goto L_afb2;
        case 0xafc0: goto L_afc0;
        case 0xafce: goto L_afce;
        case 0xafd4: goto L_afd4;
        case 0xafd7: goto L_afd7;
        case 0xafda: goto L_afda;
        case 0xaffc: goto L_affc;
        case 0xb002: goto L_b002;
        case 0xb003: goto L_b003;
        case 0xb016: goto L_b016;
        case 0xb01d: goto L_b01d;
        case 0xb046: goto L_b046;
        case 0xb049: goto L_b049;
        case 0xb099: goto L_b099;
        case 0xb0a1: goto L_b0a1;
        case 0xb0a7: goto L_b0a7;
        case 0xb0aa: goto L_b0aa;
        case 0xb0b4: goto L_b0b4;
        case 0xb0c2: goto L_b0c2;
        case 0xb0c8: goto L_b0c8;
        case 0xb0cb: goto L_b0cb;
        case 0xb0de: goto L_b0de;
        case 0xb0df: goto L_b0df;
        case 0xb0e5: goto L_b0e5;
        case 0xb0e8: goto L_b0e8;
        case 0xb0eb: goto L_b0eb;
        case 0xb0f8: goto L_b0f8;
        case 0xb0f9: goto L_b0f9;
        case 0xb0fb: goto L_b0fb;
        case 0xb109: goto L_b109;
        case 0xb117: goto L_b117;
        case 0xb11d: goto L_b11d;
        case 0xb120: goto L_b120;
        case 0xb123: goto L_b123;
        case 0xb14c: goto L_b14c;
        case 0xb14d: goto L_b14d;
        case 0xb160: goto L_b160;
        case 0xb165: goto L_b165;
        case 0xb168: goto L_b168;
        case 0xb169: goto L_b169;
        case 0xb16b: goto L_b16b;
        case 0xb179: goto L_b179;
        case 0xb187: goto L_b187;
        case 0xb18d: goto L_b18d;
        case 0xb190: goto L_b190;
        case 0xb193: goto L_b193;
        case 0xb1b5: goto L_b1b5;
        case 0xb1b6: goto L_b1b6;
        case 0xb1bc: goto L_b1bc;
        case 0xb1bf: goto L_b1bf;
        case 0xb1c2: goto L_b1c2;
        case 0xb1dd: goto L_b1dd;
        case 0xb1de: goto L_b1de;
        case 0xb1f1: goto L_b1f1;
        case 0xb1f6: goto L_b1f6;
        case 0xb1f9: goto L_b1f9;
        case 0xb1fa: goto L_b1fa;
        case 0xb200: goto L_b200;
        case 0xb221: goto L_b221;
        case 0xb228: goto L_b228;
        case 0xb229: goto L_b229;
        case 0xb22c: goto L_b22c;
        case 0xb22d: goto L_b22d;
        case 0xb22f: goto L_b22f;
        case 0xb23d: goto L_b23d;
        case 0xb24b: goto L_b24b;
        case 0xb251: goto L_b251;
        case 0xb254: goto L_b254;
        case 0xb257: goto L_b257;
        case 0xb2a1: goto L_b2a1;
        case 0xb2a2: goto L_b2a2;
        case 0xb2a4: goto L_b2a4;
        case 0xb2b2: goto L_b2b2;
        case 0xb2c0: goto L_b2c0;
        case 0xb2c6: goto L_b2c6;
        case 0xb2c9: goto L_b2c9;
        case 0xb2cc: goto L_b2cc;
        case 0xb2e4: goto L_b2e4;
        case 0xb30d: goto L_b30d;
        case 0xb310: goto L_b310;
        case 0xb31f: goto L_b31f;
        case 0xb322: goto L_b322;
        case 0xb32a: goto L_b32a;
        case 0xb32d: goto L_b32d;
        case 0xb334: goto L_b334;
        case 0xb349: goto L_b349;
        case 0xb372: goto L_b372;
        case 0xb375: goto L_b375;
        case 0xb384: goto L_b384;
        case 0xb388: goto L_b388;
        case 0xb38b: goto L_b38b;
        case 0xb391: goto L_b391;
        case 0xb394: goto L_b394;
        case 0xb39b: goto L_b39b;
        case 0xb3b0: goto L_b3b0;
        case 0xb3d9: goto L_b3d9;
        case 0xb3dc: goto L_b3dc;
        case 0xb3eb: goto L_b3eb;
        case 0xb420: goto L_b420;
        case 0xb433: goto L_b433;
        case 0xb43a: goto L_b43a;
        case 0xb43d: goto L_b43d;
        case 0xb455: goto L_b455;
        case 0xb4a0: goto L_b4a0;
        case 0xb4b4: goto L_b4b4;
        case 0xb4bb: goto L_b4bb;
        case 0xb4be: goto L_b4be;
        case 0xb4ce: goto L_b4ce;
        case 0xb4e1: goto L_b4e1;
        case 0xb4e2: goto L_b4e2;
        case 0xb4f2: goto L_b4f2;
        case 0xb4f3: goto L_b4f3;
        case 0xb4f5: goto L_b4f5;
        case 0xb503: goto L_b503;
        case 0xb511: goto L_b511;
        case 0xb519: goto L_b519;
        case 0xb51b: goto L_b51b;
        case 0xb529: goto L_b529;
        case 0xb537: goto L_b537;
        case 0xb53d: goto L_b53d;
        case 0xb540: goto L_b540;
        case 0xb543: goto L_b543;
        case 0xb56c: goto L_b56c;
        case 0xb56d: goto L_b56d;
        case 0xb56f: goto L_b56f;
        case 0xb57d: goto L_b57d;
        case 0xb58b: goto L_b58b;
        case 0xb591: goto L_b591;
        case 0xb594: goto L_b594;
        case 0xb597: goto L_b597;
        case 0xb5c7: goto L_b5c7;
        case 0xb5cd: goto L_b5cd;
        case 0xb5d5: goto L_b5d5;
        case 0xb5e8: goto L_b5e8;
        case 0xb5fe: goto L_b5fe;
        case 0xb606: goto L_b606;
        case 0xb609: goto L_b609;
        case 0xb60c: goto L_b60c;
        case 0xb62f: goto L_b62f;
        case 0xb63c: goto L_b63c;
        case 0xb63f: goto L_b63f;
        case 0xb66a: goto L_b66a;
        case 0xb66d: goto L_b66d;
        case 0xb66e: goto L_b66e;
        case 0xb671: goto L_b671;
        case 0xb677: goto L_b677;
        case 0xb67a: goto L_b67a;
        case 0xb67d: goto L_b67d;
        case 0xb680: goto L_b680;
        case 0xb683: goto L_b683;
        case 0xb689: goto L_b689;
        case 0xb69c: goto L_b69c;
        case 0xb6a4: goto L_b6a4;
        case 0xb6b7: goto L_b6b7;
        case 0xb6bc: goto L_b6bc;
        case 0xb6bf: goto L_b6bf;
        case 0xb6f7: goto L_b6f7;
        case 0xb70c: goto L_b70c;
        case 0xb70d: goto L_b70d;
        case 0xb713: goto L_b713;
        case 0xb72b: goto L_b72b;
        case 0xb72e: goto L_b72e;
        case 0xb731: goto L_b731;
        case 0xb732: goto L_b732;
        case 0xb738: goto L_b738;
        case 0xb73b: goto L_b73b;
        case 0xb73e: goto L_b73e;
        case 0xb758: goto L_b758;
        case 0xb781: goto L_b781;
        case 0xb784: goto L_b784;
        case 0xb793: goto L_b793;
        case 0xb795: goto L_b795;
        case 0xb7a3: goto L_b7a3;
        case 0xb7b1: goto L_b7b1;
        case 0xb7b6: goto L_b7b6;
        case 0xb7b8: goto L_b7b8;
        case 0xb7c6: goto L_b7c6;
        case 0xb7d4: goto L_b7d4;
        case 0xb7d7: goto L_b7d7;
        case 0xb7dd: goto L_b7dd;
        case 0xb7e0: goto L_b7e0;
        case 0xb7e3: goto L_b7e3;
        case 0xb82e: goto L_b82e;
        case 0xb82f: goto L_b82f;
        case 0xb831: goto L_b831;
        case 0xb83f: goto L_b83f;
        case 0xb84d: goto L_b84d;
        case 0xb853: goto L_b853;
        case 0xb856: goto L_b856;
        case 0xb859: goto L_b859;
        case 0xb8a2: goto L_b8a2;
        case 0xb8a3: goto L_b8a3;
        case 0xb8a5: goto L_b8a5;
        case 0xb8b3: goto L_b8b3;
        case 0xb8c1: goto L_b8c1;
        case 0xb8c6: goto L_b8c6;
        case 0xb8c8: goto L_b8c8;
        case 0xb8d6: goto L_b8d6;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_ad24:
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x8U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x60d0U);
    push16(c, 0xad38); return 0x761c;
L_ad38:
    return pop16(c);
L_ad39:
    goto L_ad57;
L_ad3b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ad57; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ad49:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ad57; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ad57:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xad5d); return 0x20ce;
L_ad5d:
    push16(c, 0xad60); return 0x220a;
L_ad60:
    push16(c, 0xad63); return 0x224e;
L_ad63:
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
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x28U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->bx = (uint16_t)(0x5f94U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->bx);
    push16(c, 0xadaf); return 0x761c;
L_adaf:
    return pop16(c);
L_adb0:
    goto L_adce;
L_adb2:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_adce; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_adc0:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_adce; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_adce:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xadd4); return 0x20ce;
L_add4:
    push16(c, 0xadd7); return 0x220a;
L_add7:
    push16(c, 0xadda); return 0x224e;
L_adda:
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
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x1eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->bx = (uint16_t)(0x5f6eU);
    push16(c, 0xae22); return 0x761c;
L_ae22:
    return pop16(c);
L_ae23:
    goto L_ae41;
L_ae25:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ae41; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ae33:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ae41; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ae41:
    c->dx = (uint16_t)(0xffffU);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0xfU); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    goto L_ae6c;
L_ae4c:
    goto L_ae6a;
L_ae4e:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_ae6a; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ae5c:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_ae6a; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_ae6a:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
L_ae6c:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xae72); return 0x20ce;
L_ae72:
    push16(c, 0xae75); return 0x220a;
L_ae75:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->dl);
    push16(c, 0xae7c); return 0x224e;
L_ae7c:
    c->ax = (uint16_t)(0xaec7U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x46U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x5f22U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    c->ax = (uint16_t)(0x5f48U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->ax);
    c->bx = (uint16_t)(0x5f48U);
    push16(c, 0xaec6); return 0x761c;
L_aec6:
    return pop16(c);
L_aec7:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xaeda); return 0x9812;
L_aeda:
    if ((c->zf)) { goto L_af46; }
    push16(c, 0xaedf); return 0x72dd;
L_aedf:
    alu_test16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ba))), 0x1U);
    if ((!c->zf)) { goto L_af33; }
    c->ax = (uint16_t)(0x1U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), _res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((!c->zf)) { goto L_af20; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax);
    if ((!c->sf)) { goto L_af0a; }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax); mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
L_af0a:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((!c->zf)) { goto L_af1a; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44))));
L_af1a:
    push16(c, 0xaf1d); return 0x7651;
L_af1d:
    push16(c, 0xaf20); return 0x72dd;
L_af20:
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x40))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e))), c->ax);
    if ((c->zf)) { goto L_af2e; }
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
L_af2e:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_af33:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0xaf46); return 0x9a70;
L_af46:
    return pop16(c);
L_af47:
    goto L_af65;
L_af49:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_af65; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_af57:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_af65; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_af65:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xaf6b); return 0x20ce;
L_af6b:
    push16(c, 0xaf6e); return 0x220a;
L_af6e:
    push16(c, 0xaf71); return 0x224e;
L_af71:
    c->ax = (uint16_t)(0xbe42U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xaf9bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x605aU);
    push16(c, 0xaf9a); return 0x761c;
L_af9a:
    return pop16(c);
L_af9b:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x30))), c->al);
    if ((!c->zf)) { goto L_afad; }
    c->bx = (uint16_t)(0x605aU);
    push16(c, 0xafa9); return 0x761c;
L_afa9:
    c->ax = (uint16_t)(0x1U);
    return pop16(c);
L_afad:
    return 0x915b;
L_afb0:
    goto L_afce;
L_afb2:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_afce; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_afc0:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_afce; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_afce:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xafd4); return 0x20ce;
L_afd4:
    push16(c, 0xafd7); return 0x220a;
L_afd7:
    push16(c, 0xafda); return 0x224e;
L_afda:
    c->ax = (uint16_t)(0xb003U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6a00U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x5feeU);
    push16(c, 0xaffc); return 0x761c;
L_affc:
    c->bx = (uint16_t)(0x7932U);
    push16(c, 0xb002); return 0x767e;
L_b002:
    return pop16(c);
L_b003:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb016); return 0x9812;
L_b016:
    if ((c->zf)) { goto L_b0de; }
    push16(c, 0xb01d); return 0x7512;
L_b01d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41e7))));
    { uint16_t _res = alu_and16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_b046; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_sub16(c, c->cx, 0x18U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->cx);
    if ((c->cf)) { goto L_b046; }
    c->ax = (uint16_t)(0x3U);
    { uint16_t _res = alu_sub16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
L_b046:
    push16(c, 0xb049); return 0x72dd;
L_b049:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x30))), c->al);
    if ((c->zf)) { goto L_b0b4; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    push16(c, (uint16_t)(c->ax));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    push16(c, (uint16_t)(c->ax));
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))), 0xffd0U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), _res); }
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x18U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, 0x60U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, 0x40U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    push16(c, 0xb099); return 0x97cf;
L_b099:
    if ((!c->zf)) { goto L_b0aa; }
    c->bx = (uint16_t)(0x6016U);
    push16(c, 0xb0a1); return 0x7651;
L_b0a1:
    c->bx = (uint16_t)(0x7946U);
    push16(c, 0xb0a7); return 0x768f;
L_b0a7:
    push16(c, 0xb0aa); return 0x72dd;
L_b0aa:
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->ax = (uint16_t)(pop16(c));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
L_b0b4:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x24))), c->ax);
    if ((!c->zf)) { goto L_b0cb; }
    c->bx = (uint16_t)(0x5feeU);
    push16(c, 0xb0c2); return 0x7651;
L_b0c2:
    c->bx = (uint16_t)(0x7932U);
    push16(c, 0xb0c8); return 0x768f;
L_b0c8:
    push16(c, 0xb0cb); return 0x72dd;
L_b0cb:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0xb0de); return 0x9a70;
L_b0de:
    return pop16(c);
L_b0df:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb0e5); return 0x20ce;
L_b0e5:
    push16(c, 0xb0e8); return 0x220a;
L_b0e8:
    push16(c, 0xb0eb); return 0x224e;
L_b0eb:
    c->ax = (uint16_t)(0xbe26U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x61d0U);
    push16(c, 0xb0f8); return 0x761c;
L_b0f8:
    return pop16(c);
L_b0f9:
    goto L_b117;
L_b0fb:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b117; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b109:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b117; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b117:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb11d); return 0x20ce;
L_b11d:
    push16(c, 0xb120); return 0x220a;
L_b120:
    push16(c, 0xb123); return 0x224e;
L_b123:
    c->ax = (uint16_t)(0xb14dU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9649U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->ax = (uint16_t)(0x5U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x20)), c->ax);
    c->bx = (uint16_t)(0x6168U);
    push16(c, 0xb14c); return 0x761c;
L_b14c:
    return pop16(c);
L_b14d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb160); return 0x980a;
L_b160:
    if ((c->zf)) { goto L_b168; }
    push16(c, 0xb165); return 0x72dd;
L_b165:
    push16(c, 0xb168); return 0x9a70;
L_b168:
    return pop16(c);
L_b169:
    goto L_b187;
L_b16b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b187; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b179:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b187; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b187:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb18d); return 0x20ce;
L_b18d:
    push16(c, 0xb190); return 0x220a;
L_b190:
    push16(c, 0xb193); return 0x224e;
L_b193:
    c->ax = (uint16_t)(0x950cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0x9620U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x6200U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x6114U);
    push16(c, 0xb1b5); return 0x761c;
L_b1b5:
    return pop16(c);
L_b1b6:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb1bc); return 0x20ce;
L_b1bc:
    push16(c, 0xb1bf); return 0x220a;
L_b1bf:
    push16(c, 0xb1c2); return 0x224e;
L_b1c2:
    c->ax = (uint16_t)(0xb1deU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0xb1faU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x4000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->bx = (uint16_t)(0x61baU);
    push16(c, 0xb1dd); return 0x761c;
L_b1dd:
    return pop16(c);
L_b1de:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb1f1); return 0x9812;
L_b1f1:
    if ((c->zf)) { goto L_b1f9; }
    push16(c, 0xb1f6); return 0x72dd;
L_b1f6:
    push16(c, 0xb1f9); return 0x9ac4;
L_b1f9:
    return pop16(c);
L_b1fa:
    c->bx = (uint16_t)(0x61c0U);
    push16(c, 0xb200); return 0x761c;
L_b200:
    c->ax = (uint16_t)(0xb229U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    if ((c->cf)) { goto L_b228; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3c)), c->ax);
    c->ax = (uint16_t)(0xffd0U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x4e)), c->ax);
    push16(c, 0xb221); return 0xc3a6;
L_b221:
    c->ax = (uint16_t)(0x9aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3e)), c->ax);
L_b228:
    return pop16(c);
L_b229:
    push16(c, 0xb22c); return 0x9649;
L_b22c:
    return pop16(c);
L_b22d:
    goto L_b24b;
L_b22f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b24b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b23d:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b24b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b24b:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xb251); return 0x20ce;
L_b251:
    push16(c, 0xb254); return 0x220a;
L_b254:
    push16(c, 0xb257); return 0x224e;
L_b257:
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
    c->ax = (uint16_t)(0x1eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->ax = (uint16_t)(0x4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    c->ax = (uint16_t)(0x171U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    c->bx = (uint16_t)(0x6202U);
    push16(c, 0xb2a1); return 0x761c;
L_b2a1:
    return pop16(c);
L_b2a2:
    goto L_b2c0;
L_b2a4:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b2c0; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b2b2:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b2c0; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b2c0:
    c->cx = (uint16_t)(0x58U);
    push16(c, 0xb2c6); return 0x20ce;
L_b2c6:
    push16(c, 0xb2c9); return 0x220a;
L_b2c9:
    push16(c, 0xb2cc); return 0x224e;
L_b2cc:
    c->ax = (uint16_t)(0xb420U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x62f6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x54)), c->bx);
    c->bx = (uint16_t)(0x62bcU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x56)), c->bx);
    push16(c, 0xb2e4); return 0x761c;
L_b2e4:
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0xffd8U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(0xcU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
    c->ax = (uint16_t)(0x4cU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    c->ax = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)), c->ax);
    push16(c, 0xb30d); goto L_b3eb;
L_b30d:
    push16(c, 0xb310); return 0x20b4;
L_b310:
    c->ax = (uint16_t)(0xf000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    return pop16(c);
L_b31f:
    c->dx = (uint16_t)(0xffffU);
L_b322:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x58U);
    push16(c, 0xb32a); return 0x20ce;
L_b32a:
    push16(c, 0xb32d); return 0x220a;
L_b32d:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->dl);
    push16(c, 0xb334); return 0x224e;
L_b334:
    c->ax = (uint16_t)(0xb420U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x6330U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x54)), c->bx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x56)), c->bx);
    push16(c, 0xb349); return 0x761c;
L_b349:
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0xffdcU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(0xfffeU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
    c->ax = (uint16_t)(0x46U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    c->ax = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)), c->ax);
    push16(c, 0xb372); goto L_b3eb;
L_b372:
    push16(c, 0xb375); return 0x20b4;
L_b375:
    c->ax = (uint16_t)(0xf000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    return pop16(c);
L_b384:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    goto L_b38b;
L_b388:
    c->dx = (uint16_t)(0xffffU);
L_b38b:
    c->cx = (uint16_t)(0x58U);
    push16(c, 0xb391); return 0x20ce;
L_b391:
    push16(c, 0xb394); return 0x220a;
L_b394:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->dl);
    push16(c, 0xb39b); return 0x224e;
L_b39b:
    c->ax = (uint16_t)(0xb420U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x621eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x54)), c->bx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x56)), c->bx);
    push16(c, 0xb3b0); return 0x761c;
L_b3b0:
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0xffe0U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(0xfff6U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
    c->ax = (uint16_t)(0x44U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    c->ax = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)), c->ax);
    push16(c, 0xb3d9); goto L_b3eb;
L_b3d9:
    push16(c, 0xb3dc); return 0x20b4;
L_b3dc:
    c->ax = (uint16_t)(0xf000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    return pop16(c);
L_b3eb:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->cx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->dx);
    { uint16_t _res = alu_add16(c, c->dx, 0x2U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe)), c->dx);
    { uint16_t _res = alu_sub16(c, c->dx, 0x2U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->cx);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->dx);
    return pop16(c);
L_b420:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb433); return 0x9812;
L_b433:
    if ((c->zf)) { goto L_b4e2; }
    push16(c, 0xb43a); return 0x72dd;
L_b43a:
    push16(c, 0xb43d); return 0x7512;
L_b43d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    push16(c, 0xb455); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_b3eb; }
L_b455:
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e))), c->ax);
    if ((!c->zf)) { goto L_b4a0; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x18)))); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x1c)))); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x44))));
    if ((c->sf != c->of)) { goto L_b4a0; }
    alu_cmp16(c, c->dx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x48))));
    if ((!c->zf && (c->sf == c->of))) { goto L_b4a0; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x42))));
    if ((c->sf != c->of)) { goto L_b4a0; }
    alu_cmp16(c, c->cx, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x46))));
    if ((!c->zf && (c->sf == c->of))) { goto L_b4a0; }
    c->ax = (uint16_t)(0xffffU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax);
    if ((!c->zf)) { goto L_b4ce; }
    c->ax = (uint16_t)(0x7fffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x54))));
    goto L_b4b4;
L_b4a0:
    c->ax = (uint16_t)(0x7fffU);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax);
    if ((!c->zf)) { goto L_b4ce; }
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a)), c->ax);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x56))));
L_b4b4:
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_b4ce; }
    push16(c, 0xb4bb); return 0x7651;
L_b4bb:
    push16(c, 0xb4be); return 0x72dd;
L_b4be:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x12))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x14))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
L_b4ce:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x12))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x14))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb4e1); return 0x9ab5;
L_b4e1:
    return pop16(c);
L_b4e2:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))), c->ax);
    if ((c->zf)) { goto L_b4f2; }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    push16(c, 0xb4f2); return 0x20c1;
L_b4f2:
    return pop16(c);
L_b4f3:
    goto L_b511;
L_b4f5:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b511; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b503:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b511; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b511:
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))), 0x10U); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), _res); }
    goto L_b537;
L_b519:
    goto L_b537;
L_b51b:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b537; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b529:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b537; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b537:
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb53d); return 0x20ce;
L_b53d:
    push16(c, 0xb540); return 0x220a;
L_b540:
    push16(c, 0xb543); return 0x224e;
L_b543:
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
    c->bx = (uint16_t)(0x6290U);
    push16(c, 0xb56c); return 0x761c;
L_b56c:
    return pop16(c);
L_b56d:
    goto L_b58b;
L_b56f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b58b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b57d:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b58b; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b58b:
    c->cx = (uint16_t)(0x3cU);
    push16(c, 0xb591); return 0x20ce;
L_b591:
    push16(c, 0xb594); return 0x220a;
L_b594:
    push16(c, 0xb597); return 0x224e;
L_b597:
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
    c->ax = (uint16_t)(0x63b2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    c->bx = (uint16_t)(0x6390U);
    push16(c, 0xb5c7); return 0x761c;
L_b5c7:
    c->bx = (uint16_t)(0x7992U);
    push16(c, 0xb5cd); return 0x767e;
L_b5cd:
    c->ax = (uint16_t)(0xaU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x32)), c->ax);
    return pop16(c);
L_b5d5:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb5e8); return 0x9812;
L_b5e8:
    if ((c->zf)) { goto L_b66d; }
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    { uint16_t _res = alu_sub16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_b5fe; }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
L_b5fe:
    alu_cmp16(c, c->ax, 0x70U);
    if ((c->cf)) { goto L_b606; }
    push16(c, 0xb606); return 0x96ce;
L_b606:
    push16(c, 0xb609); return 0x72dd;
L_b609:
    push16(c, 0xb60c); return 0x7512;
L_b60c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    c->ax = (uint16_t)(0x1U);
    { uint8_t _res = alu_sub8(c, mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x32))), c->al); mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x32)), _res); }
    if ((!c->sf)) { goto L_b66a; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x1eU);
    push16(c, 0xb62f); return 0xf56d;
L_b62f:
    { uint16_t _res = alu_add16(c, c->ax, 0x14U); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x32)), c->al);
    c->cx = (uint16_t)(0x3aU);
    push16(c, 0xb63c); return 0x20ce;
L_b63c:
    push16(c, 0xb63f); return 0x220a;
L_b63f:
    c->ax = (uint16_t)(0xb6a4U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->ax = (uint16_t)(0x915bU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xa)), c->ax);
    c->ax = (uint16_t)(0xb66eU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x8)), c->ax);
    c->ax = (uint16_t)(0x7800U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xc)), c->ax);
    c->al = (uint8_t)(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x2e))));
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2e)), c->al);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x3a))));
    push16(c, 0xb66a); return 0x761c;
L_b66a:
    push16(c, 0xb66d); return 0x9a70;
L_b66d:
    return pop16(c);
L_b66e:
    push16(c, 0xb671); return 0x9649;
L_b671:
    c->bx = (uint16_t)(0x5d28U);
    push16(c, 0xb677); return 0x91f8;
L_b677:
    push16(c, 0xb67a); return 0x91f8;
L_b67a:
    push16(c, 0xb67d); return 0x91f8;
L_b67d:
    push16(c, 0xb680); return 0x91f8;
L_b680:
    push16(c, 0xb683); return 0x91f8;
L_b683:
    c->ax = (uint16_t)(0x2aU);
    push16(c, 0xb689); return 0x249f;
L_b689:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb69c); return 0x98e1;
L_b69c:
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    return 0x9608;
L_b6a4:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    push16(c, 0xb6b7); return 0x9812;
L_b6b7:
    if ((c->zf)) { goto L_b70c; }
    push16(c, 0xb6bc); return 0x72dd;
L_b6bc:
    push16(c, 0xb6bf); return 0x7512;
L_b6bf:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    { uint16_t _res = alu_sub16(c, c->cx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)))); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->dx, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)))); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c5)), c->cx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41c7)), c->dx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x41d3)), 0x8000U);
    push16(c, 0xb6f7); return 0x8bf8;
L_b6f7:
    if ((!c->zf)) { goto L_b70d; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    push16(c, 0xb70c); return 0x9a70;
L_b70c:
    return pop16(c);
L_b70d:
    c->ax = (uint16_t)(0x2aU);
    push16(c, 0xb713); return 0x249f;
L_b713:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->ax);
    c->bx = (uint16_t)(0x5d42U);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    push16(c, 0xb72b); return 0x9608;
L_b72b:
    push16(c, 0xb72e); return 0x213f;
L_b72e:
    push16(c, 0xb731); return 0x2171;
L_b731:
    return pop16(c);
L_b732:
    c->cx = (uint16_t)(0x58U);
    push16(c, 0xb738); return 0x20ce;
L_b738:
    push16(c, 0xb73b); return 0x220a;
L_b73b:
    push16(c, 0xb73e); return 0x224e;
L_b73e:
    c->ax = (uint16_t)(0xb420U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x6)), c->ax);
    c->bx = (uint16_t)(0x640dU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x54)), c->bx);
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x56)), c->bx);
    c->bx = (uint16_t)(0x63caU);
    push16(c, 0xb758); return 0x761c;
L_b758:
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->ax);
    { uint16_t _res = alu_add16(c, c->di, 0x3cU); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(0xffe8U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x10)), c->ax);
    c->ax = (uint16_t)(0x3U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x12)), c->ax);
    c->ax = (uint16_t)(0x32U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x14)), c->ax);
    c->ax = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x16)), c->ax);
    push16(c, 0xb781); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_b3eb; }
L_b781:
    push16(c, 0xb784); return 0x20b4;
L_b784:
    c->ax = (uint16_t)(0xf000U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x4)), c->ax);
    c->ax = (uint16_t)(0x1U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x2)), c->ax);
    return pop16(c);
L_b793:
    goto L_b7b1;
L_b795:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b7b1; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b7a3:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b7b1; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b7b1:
    c->dx = (uint16_t)(0x32U);
    goto L_b7d7;
L_b7b6:
    goto L_b7d4;
L_b7b8:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b7d4; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b7c6:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b7d4; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b7d4:
    c->dx = (uint16_t)(0x1eU);
L_b7d7:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xb7dd); return 0x20ce;
L_b7dd:
    push16(c, 0xb7e0); return 0x220a;
L_b7e0:
    push16(c, 0xb7e3); return 0x224e;
L_b7e3:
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
    c->ax = (uint16_t)(0x2U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    c->ax = (uint16_t)(0xffffU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->dx);
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->dx);
    c->bx = (uint16_t)(0x6512U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->bx);
    push16(c, 0xb82e); return 0x761c;
L_b82e:
    return pop16(c);
L_b82f:
    goto L_b84d;
L_b831:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b84d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b83f:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b84d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b84d:
    c->cx = (uint16_t)(0x46U);
    push16(c, 0xb853); return 0x20ce;
L_b853:
    push16(c, 0xb856); return 0x220a;
L_b856:
    push16(c, 0xb859); return 0x224e;
L_b859:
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
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x40)), c->ax);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3e)), c->ax);
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x42)), c->ax);
    c->dx = (uint16_t)(0x10U);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3c)), c->dx);
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x3a)), c->dx);
    c->bx = (uint16_t)(0x659aU);
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->di + 0x44)), c->bx);
    push16(c, 0xb8a2); return 0x761c;
L_b8a2:
    return pop16(c);
L_b8a3:
    goto L_b8c1;
L_b8a5:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { goto L_b8c1; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b8b3:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { goto L_b8c1; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b8c1:
    c->dx = (uint16_t)(0x14U);
    return 0xb8e7;
L_b8c6:
    return 0xb8e4;
L_b8c8:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x1U);
    if ((c->sf == c->of)) { return 0xb8e4; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x2)), c->ax);
    return pop16(c);
L_b8d6:
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x41d7))), 0x2U);
    if ((c->sf == c->of)) { return 0xb8e4; }
    return 0xb8de;
}
