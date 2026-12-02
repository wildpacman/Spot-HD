/* Auto-generated static recompilation of ZX.BUM (chunk 12) */
#include "recomp.h"
#include "../runtime/video.h"

uint16_t zx_chunk_12(CpuState *c, uint16_t ip) {
    switch (ip) {
        case 0xd048: goto L_d048;
        case 0xd04b: goto L_d04b;
        case 0xd051: goto L_d051;
        case 0xd67e: goto L_d67e;
        case 0xd6da: goto L_d6da;
        case 0xd6db: goto L_d6db;
        case 0xd6dc: goto L_d6dc;
        case 0xd6df: goto L_d6df;
        case 0xd6e1: goto L_d6e1;
        case 0xd6ee: goto L_d6ee;
        case 0xd6f0: goto L_d6f0;
        case 0xd6f3: goto L_d6f3;
        case 0xd6f5: goto L_d6f5;
        case 0xd70c: goto L_d70c;
        case 0xd738: goto L_d738;
        case 0xd759: goto L_d759;
        case 0xd76f: goto L_d76f;
        case 0xd784: goto L_d784;
        case 0xd788: goto L_d788;
        case 0xd78e: goto L_d78e;
        case 0xd792: goto L_d792;
        case 0xd7bd: goto L_d7bd;
        case 0xd7c3: goto L_d7c3;
        case 0xd7c9: goto L_d7c9;
        case 0xd7cd: goto L_d7cd;
        case 0xd7f8: goto L_d7f8;
        case 0xd80d: goto L_d80d;
        case 0xd815: goto L_d815;
        case 0xd81f: goto L_d81f;
        case 0xd821: goto L_d821;
        case 0xd832: goto L_d832;
        case 0xd83c: goto L_d83c;
        case 0xd855: goto L_d855;
        case 0xd85e: goto L_d85e;
        case 0xd86c: goto L_d86c;
        case 0xd870: goto L_d870;
        case 0xd87d: goto L_d87d;
        case 0xd890: goto L_d890;
        case 0xd89b: goto L_d89b;
        case 0xd8b4: goto L_d8b4;
        case 0xd8b7: goto L_d8b7;
        case 0xd8c7: goto L_d8c7;
        case 0xd8e9: goto L_d8e9;
        case 0xd905: goto L_d905;
        case 0xd908: goto L_d908;
        case 0xd919: goto L_d919;
        case 0xd91c: goto L_d91c;
        case 0xd921: goto L_d921;
        case 0xd933: goto L_d933;
        case 0xd943: goto L_d943;
        case 0xd952: goto L_d952;
        case 0xd95d: goto L_d95d;
        case 0xd998: goto L_d998;
        case 0xd9bc: goto L_d9bc;
        case 0xd9cf: goto L_d9cf;
        case 0xd9d8: goto L_d9d8;
        case 0xd9f9: goto L_d9f9;
        case 0xda08: goto L_da08;
        case 0xda0c: goto L_da0c;
        case 0xda1c: goto L_da1c;
        case 0xda1f: goto L_da1f;
        case 0xda22: goto L_da22;
        case 0xda25: goto L_da25;
        case 0xda28: goto L_da28;
        case 0xda2b: goto L_da2b;
        case 0xda45: goto L_da45;
        case 0xda7c: goto L_da7c;
        case 0xda83: goto L_da83;
        case 0xda8e: goto L_da8e;
        case 0xdad3: goto L_dad3;
        case 0xdaf5: goto L_daf5;
        case 0xdafd: goto L_dafd;
        case 0xdb05: goto L_db05;
        case 0xdb0d: goto L_db0d;
        case 0xdb15: goto L_db15;
        case 0xdb1d: goto L_db1d;
        case 0xdb25: goto L_db25;
        case 0xdb2d: goto L_db2d;
        case 0xdb35: goto L_db35;
        case 0xdb41: goto L_db41;
        case 0xdb42: goto L_db42;
        case 0xdb59: goto L_db59;
        case 0xdb61: goto L_db61;
        case 0xdb62: goto L_db62;
        case 0xdb85: goto L_db85;
        case 0xdb98: goto L_db98;
        case 0xdbae: goto L_dbae;
        case 0xdc0c: goto L_dc0c;
        case 0xdc0d: goto L_dc0d;
        case 0xdc12: goto L_dc12;
        case 0xdc32: goto L_dc32;
        case 0xdc3f: goto L_dc3f;
        case 0xdc53: goto L_dc53;
        case 0xdc6d: goto L_dc6d;
        case 0xdc6f: goto L_dc6f;
        case 0xdc96: goto L_dc96;
        case 0xdcb3: goto L_dcb3;
        case 0xdcc6: goto L_dcc6;
        case 0xdcf1: goto L_dcf1;
        case 0xdd0f: goto L_dd0f;
        case 0xdd33: goto L_dd33;
        case 0xdd51: goto L_dd51;
        case 0xdd59: goto L_dd59;
        case 0xdd8a: goto L_dd8a;
        case 0xddb2: goto L_ddb2;
        case 0xddcd: goto L_ddcd;
        case 0xdddc: goto L_dddc;
        case 0xdded: goto L_dded;
        case 0xddf7: goto L_ddf7;
        case 0xde13: goto L_de13;
        case 0xde3b: goto L_de3b;
        case 0xde44: goto L_de44;
        case 0xde4a: goto L_de4a;
        case 0xde54: goto L_de54;
        case 0xde75: goto L_de75;
        case 0xde97: goto L_de97;
        case 0xdea0: goto L_dea0;
        case 0xdec6: goto L_dec6;
        case 0xded7: goto L_ded7;
        case 0xdee8: goto L_dee8;
        case 0xdef2: goto L_def2;
        case 0xdef4: goto L_def4;
        case 0xdf1a: goto L_df1a;
        case 0xdf27: goto L_df27;
        case 0xdf31: goto L_df31;
        case 0xdf5f: goto L_df5f;
        case 0xdf6d: goto L_df6d;
        case 0xdf6e: goto L_df6e;
        case 0xdf74: goto L_df74;
        case 0xdf7e: goto L_df7e;
        case 0xdf80: goto L_df80;
        case 0xdf8d: goto L_df8d;
        case 0xdfb0: goto L_dfb0;
        case 0xdfbe: goto L_dfbe;
        case 0xdfc4: goto L_dfc4;
        case 0xdfce: goto L_dfce;
        case 0xdfda: goto L_dfda;
        case 0xdfe2: goto L_dfe2;
        case 0xdff1: goto L_dff1;
        case 0xe002: goto L_e002;
        case 0xe00c: goto L_e00c;
        case 0xe01d: goto L_e01d;
        case 0xe025: goto L_e025;
        case 0xe034: goto L_e034;
        case 0xe041: goto L_e041;
        case 0xe04b: goto L_e04b;
        case 0xe04d: goto L_e04d;
        default: c->running = 0; c->fault_ip = ip; return 0;
    }
L_d048:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_d04b:
    c->ax = (uint16_t)(0x1U);
    push16(c, 0xd051); return 0xc80b;
L_d051:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0xe)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    mem_w16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x10)), c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_d67e:
    c->ds = (uint16_t)(c->ax);
    c->df = 0;
    c->si = (uint16_t)(0x0U);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ac))));
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0x4358U);
    if ((!c->zf)) { goto L_d6db; }
    str_lods(c, c->ds, 2);
    alu_cmp16(c, c->ax, 0x4d4fU);
    if ((!c->zf)) { goto L_d6db; }
    str_lods(c, c->ds, 2);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->ax);
    str_lods(c, c->ds, 2);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->ax);
    str_lods(c, c->ds, 2);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x250)), c->ax);
    str_lods(c, c->ds, 2);
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, 0x7U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->bx);
    str_lods(c, c->ds, 2);
    str_lods(c, c->ds, 2);
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x242)), 0x1U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))), 0x0U);
    if ((!c->zf)) { goto L_d6e1; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x0U);
    if ((!c->zf)) { goto L_d6dc; }
    push16(c, 0xd6da); goto L_d738;
L_d6da:
    c->cf = 1;
L_d6db:
    return pop16(c);
L_d6dc:
    push16(c, 0xd6df); goto L_d70c;
L_d6df:
    c->cf = 1;
    return pop16(c);
L_d6e1:
    c->es = (uint16_t)(c->dx);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))), 0x0U);
    if ((c->zf)) { goto L_d6f0; }
    push16(c, 0xd6ee); goto L_d6f5;
L_d6ee:
    c->cf = 1;
    return pop16(c);
L_d6f0:
    push16(c, 0xd6f3); goto L_d7f8;
L_d6f3:
    c->cf = 1;
    return pop16(c);
L_d6f5:
    c->ax = (uint16_t)(0x601U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->ax);
    c->bp = (uint16_t)(0x140U);
    c->bx = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->dx = (uint16_t)(0xc8U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->dx);
    goto L_d76f;
L_d70c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b0))));
    c->bx = (uint16_t)(c->ax);
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->dx);
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->ax);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254))));
    goto L_d759;
L_d738:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2b0))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->dx, 0x1U); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x254)), c->dx);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250))));
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
L_d759:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x256)), c->bp);
    c->cx = (uint16_t)(0x138U);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x258)), c->cx);
    { uint16_t _a = c->cx; uint16_t _b = c->bx; c->cx = (uint16_t)(_b); c->bx = (uint16_t)(_a); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bx))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
L_d76f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_or8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d6db; } }
    if ((c->sf)) { goto L_d7bd; }
    alu_test8(c, c->al, 0x40U);
    if ((c->zf)) { goto L_d784; }
    c->ah = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
    { uint16_t _res = alu_and16(c, c->ax, 0x3fffU); c->ax = (uint16_t)(_res); }
L_d784:
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 1);
L_d788:
    str_stos(c, 1, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_d792; }
L_d78e:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d788; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d76f; }
L_d792:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252)))); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254))));
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d78e; } }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x258))));
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x258)), c->bp);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    c->es = (uint16_t)(c->bp);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ac))));
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x256))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d78e; }
L_d7bd:
    { uint16_t _res = alu_and16(c, c->ax, 0x7fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
L_d7c3:
    str_movs(c, c->ds, 1, 0);
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_d7cd; }
L_d7c9:
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d7c3; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d76f; }
L_d7cd:
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252)))); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254))));
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d7c9; } }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x258))));
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->bp); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x258)), c->bp);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(c->bp))));
    c->es = (uint16_t)(c->bp);
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ac))));
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x256))));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d7c9; }
L_d7f8:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_or8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d6db; } }
    if ((c->sf)) { goto L_d815; }
    alu_test8(c, c->al, 0x40U);
    if ((c->zf)) { goto L_d80d; }
    c->ah = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
    { uint16_t _res = alu_and16(c, c->ax, 0x3fffU); c->ax = (uint16_t)(_res); }
L_d80d:
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 1);
    str_stos(c, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d7f8; }
L_d815:
    { uint16_t _res = alu_and16(c, c->ax, 0x7fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    str_movs(c, c->ds, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d7f8; }
L_d81f:
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
L_d821:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_or8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d6db; } }
    if ((c->sf)) { goto L_d832; }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    str_lods(c, c->ds, 1);
    str_stos(c, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d821; }
L_d832:
    { uint16_t _res = alu_and16(c, c->ax, 0x7fU); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->ax);
    str_movs(c, c->ds, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d821; }
L_d83c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x4358U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), c->ax);
    if ((c->zf)) { goto L_d855; }
    c->ax = (uint16_t)(0x4f46U);
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si))), c->ax);
    if ((c->zf)) { goto L_d85e; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    return pop16(c);
L_d855:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x4))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->ax);
    c->cf = 1;
    return pop16(c);
L_d85e:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->si + 0x6))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, 0x8U); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x43a)), c->ax);
    c->cf = 1;
    return pop16(c);
L_d86c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
L_d870:
    c->ds = (uint16_t)(c->ax);
    c->es = (uint16_t)(c->dx);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
L_d87d:
    str_lods(c, c->ds, 1);
    alu_cmp16(c, c->di, 0x7000U);
    if ((c->sf != c->of)) { goto L_d890; }
    c->cx = (uint16_t)(c->es);
    { uint16_t _res = alu_add16(c, c->cx, 0x600U); c->cx = (uint16_t)(_res); }
    c->es = (uint16_t)(c->cx);
    { uint16_t _res = alu_sub16(c, c->di, 0x6000U); c->di = (uint16_t)(_res); }
L_d890:
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { goto L_d89b; }
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_movs(c, c->ds, 1, 1);
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d87d; }
L_d89b:
    c->dl = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->zf)) { goto L_d8b4; }
    push16(c, (uint16_t)(c->si));
    push16(c, c->ds);
    c->si = (uint16_t)(c->di);
    { uint16_t _res = alu_add16(c, c->si, c->dx); c->si = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->es);
    c->ds = (uint16_t)(c->bx);
    str_movs(c, c->ds, 1, 1);
    c->ds = pop16(c);
    c->si = (uint16_t)(pop16(c));
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d87d; }
L_d8b4:
    c->cx = (uint16_t)(c->di);
    return pop16(c);
L_d8b7:
    push16(c, c->es);
    push16(c, (uint16_t)(c->dx));
    c->es = (uint16_t)(c->dx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30e))));
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    goto L_d8e9;
L_d8c7:
    push16(c, c->es);
    push16(c, c->ds);
    c->es = (uint16_t)(c->dx);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30e))));
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x310))));
    { uint16_t _res = alu_add16(c, c->cx, 0x2U); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2df))));
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    alu_div16(c, c->cx);
    c->cx = (uint16_t)(c->ax);
L_d8e9:
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    c->ax = (uint16_t)(0x3fffU);
    alu_div16(c, c->cx);
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x0U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x312))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_d908; }
    push16(c, 0xd905); return 0xf56d;
L_d905:
    { uint16_t _res = alu_and16(c, c->ax, 0x7U); c->ax = (uint16_t)(_res); }
L_d908:
    c->bp = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x314))));
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->sf)) { goto L_d921; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x6U);
L_d919:
    push16(c, 0xd91c); return 0xf56d;
L_d91c:
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    alu_cmp16(c, c->ax, c->bp);
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d919; } }
L_d921:
    push16(c, (uint16_t)(c->cx));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x22c)), 0x0U);
    c->cx = (uint16_t)(c->cs);
    c->ds = (uint16_t)(c->cx);
    c->si = (uint16_t)(0x24aU);
    c->cx = (uint16_t)(0x3U);
L_d933:
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    if ((c->cf)) { goto L_d943; }
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), c->dx);
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    if ((!c->cf)) { goto L_d952; }
    c->dx = (uint16_t)(c->bx);
    goto L_d952;
L_d943:
    c->dx = (uint16_t)(0x3fffU);
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), c->dx);
    { uint16_t _res = alu_xor16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bp, 0x1U); c->bp = (uint16_t)(_res); }
    if ((c->cf)) { goto L_d952; }
    c->dx = (uint16_t)(c->bx);
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
L_d952:
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->ds, (uint16_t)(c->si)), c->dx);
    { uint16_t _res = alu_add16(c, c->si, 0x2U); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d933; } }
    c->cx = (uint16_t)(pop16(c));
L_d95d:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x252))));
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    str_stos(c, 1, 0);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x254)))); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x252)), c->ax);
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d95d; } }
    c->ds = pop16(c);
    c->es = pop16(c);
    return pop16(c);
L_d998:
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_d9bc; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2df))));
    alu_mul16(c, c->dx);
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2c0))));
    c->ah = (uint8_t)(c->al);
    str_stos(c, 2, 1);
    return pop16(c);
L_d9bc:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2df))));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30e))));
    c->ah = (uint8_t)(c->al);
L_d9cf:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x310))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_d9f9; }
L_d9d8:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_stos(c, 2, 1);
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->zf)) { goto L_da08; }
    { uint16_t _res = alu_dec16(c, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d9d8; } }
    { uint16_t _res = alu_add16(c, c->ax, 0x101U); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_stos(c, 2, 1);
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->zf)) { goto L_da08; }
    { uint16_t _res = alu_sub16(c, c->ax, 0x101U); c->ax = (uint16_t)(_res); }
L_d9f9:
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    { uint16_t _res = alu_shr16(c, c->cx, 0x1U); c->cx = (uint16_t)(_res); }
    str_stos(c, 2, 1);
    { uint16_t _res = alu_add16(c, c->ax, 0x101U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->bp); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_d9cf; } }
L_da08:
    return pop16(c);
L_da0c:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x8000U);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    str_stos(c, 2, 1);
    return pop16(c);
L_da1c:
    push16(c, 0xda1f); return 0xe7e9;
L_da1f:
    push16(c, 0xda22); return 0xea43;
L_da22:
    push16(c, 0xda25); return 0xe734;
L_da25:
    push16(c, 0xda28); return 0xea43;
L_da28:
    return 0xe734;
L_da2b:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12c))));
    c->ds = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->es = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->ecx = (uint32_t)(0x3e80U);
    str_movs(c, c->ds, 4, 1);
    return pop16(c);
L_da45:
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(0xc8U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->ds = (uint16_t)(c->ax);
    c->dx = (uint16_t)(c->cx);
    c->ax = (uint16_t)(c->cx);
    { uint8_t _a = c->ah; uint8_t _b = c->al; c->ah = (uint8_t)(_b); c->al = (uint8_t)(_a); }
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(c->si);
    { uint16_t _res = alu_add16(c, c->si, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ae)))); c->si = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    c->bp = (uint16_t)(0x140U);
    { uint16_t _res = alu_sub16(c, c->bp, c->bx); c->bp = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_da7c; }
    c->dx = (uint16_t)(0x1U);
    c->bx = (uint16_t)(c->ax);
L_da7c:
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
    { uint32_t _res = alu_xor32(c, c->ecx, c->ecx); c->ecx = (uint32_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->bx, 0x1U); c->bx = (uint16_t)(_res); }
L_da83:
    c->cx = (uint16_t)(c->bx);
    str_movs(c, c->ds, 4, 1);
    { uint16_t _res = alu_add16(c, c->si, c->bp); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->dx); c->dx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_da83; } }
    return pop16(c);
L_da8e:
    alu_cmp8(c, c->ah, 0x20U);
    if ((c->zf)) { goto L_db41; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2c9))), 0x0U);
    if ((!c->zf)) { goto L_db42; }
    { uint8_t _res = alu_sub8(c, c->ah, 0x20U); c->ah = (uint8_t)(_res); }
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->bx));
    c->al = (uint8_t)(c->ah);
    c->ah = (uint8_t)(0x0U);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12a))));
    c->ds = (uint16_t)(c->cx);
    { uint16_t _res = alu_xor16(c, c->di, c->di); c->di = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7))), 0x0U);
    if ((!c->zf)) { goto L_dad3; }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->bx = (uint16_t)(0x140U);
L_dad3:
    c->es = (uint16_t)(c->cx);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    c->cl = (uint8_t)(c->dh);
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->dx);
    { uint16_t _res = alu_and16(c, c->ax, 0xffU); c->ax = (uint16_t)(_res); }
    alu_mul16(c, c->bx);
    { uint16_t _res = alu_add16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bx, 0x8U); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(0x8U);
    c->ah = (uint8_t)(mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x240))));
L_daf5:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_dafd; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_dafd:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db05; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db05:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db0d; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db0d:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db15; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db15:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db1d; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db1d:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db25; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db25:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db2d; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db2d:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((!c->cf)) { goto L_db35; }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->ah);
L_db35:
    { uint16_t _res = alu_inc16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->bx); c->di = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->ah, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x241)))); c->ah = (uint8_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_daf5; } }
    c->bx = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
L_db41:
    return pop16(c);
L_db42:
    c->si = (uint16_t)(0x4a9U);
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x316))));
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_db61; }
    alu_cmp8(c, c->al, 0x5aU);
    if ((!c->zf && (c->sf == c->of))) { goto L_db59; }
    alu_cmp8(c, c->al, 0x41U);
    if ((c->sf != c->of)) { goto L_db59; }
    { uint8_t _res = alu_or8(c, c->ah, 0x20U); c->ah = (uint8_t)(_res); }
L_db59:
    alu_cmp8(c, c->ah, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(c->si))));
    if ((c->zf)) { goto L_db62; }
    { uint16_t _res = alu_inc16(c, c->si); c->si = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_db59; } }
L_db61:
    return pop16(c);
L_db62:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x316))));
    { uint16_t _res = alu_sub16(c, c->ax, c->cx); c->ax = (uint16_t)(_res); }
    push16(c, (uint16_t)(c->dx));
    push16(c, (uint16_t)(c->bx));
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    c->bl = (uint8_t)(c->dh);
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea)), c->bx);
    { uint16_t _res = alu_and16(c, c->dx, 0xffU); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec)), c->dx);
    push16(c, 0xdb85); goto L_dc12;
L_db85:
    c->bx = (uint16_t)(pop16(c));
    c->dx = (uint16_t)(pop16(c));
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ee))));
    { uint16_t _res = alu_add16(c, c->ax, 0x7U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_shr16(c, c->ax, 0x1U); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint8_t _res = alu_add8(c, c->dh, c->al); c->dh = (uint8_t)(_res); }
    return pop16(c);
L_db98:
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x316)))); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->si = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->ax); c->si = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132))));
    c->ds = (uint16_t)(c->ax);
    return pop16(c);
L_dbae:
    { uint16_t _res = alu_xor16(c, c->si, c->si); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_xor16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132))));
    c->ds = (uint16_t)(c->ax);
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fe)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x300)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x302)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x304)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x306)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x308)), c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->di))));
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->di + 0x2))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->di + 0x8))));
    c->si = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->di + 0x6))));
    c->di = (uint16_t)(mem_r16(c, SEG_OFF(c->ds, (uint16_t)(c->di + 0x4))));
    { uint16_t _res = alu_add16(c, c->si, 0x1b80U); c->si = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x132)))); c->di = (uint16_t)(_res); }
    c->ds = (uint16_t)(c->di);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2ee)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f0)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f2)), c->cx);
L_dc0c:
    return pop16(c);
L_dc0d:
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x316)))); c->ax = (uint16_t)(_res); }
L_dc12:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f4)), 0x0U);
    { uint16_t _res = alu_and16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x318))));
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    alu_cmp8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x1cc))), 0x0U);
    if ((c->zf)) { goto L_dc32; }
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x1cc)), 0x0U);
L_dc32:
    /* nop */
    { uint32_t _res = alu_xor32(c, c->ecx, c->ecx); c->ecx = (uint32_t)(_res); }
    { uint32_t _res = alu_xor32(c, c->esi, c->esi); c->esi = (uint32_t)(_res); }
    { uint32_t _res = alu_xor32(c, c->edi, c->edi); c->edi = (uint32_t)(_res); }
    push16(c, 0xdc3f); { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dbae; }
L_dc3f:
    c->bp = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0xfU); c->cx = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, 0x8U);
    if ((!c->zf)) { goto L_dc53; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d5))), 0x0U);
    if ((c->zf)) { goto L_dc53; }
    { uint16_t _a = c->bp; uint16_t _b = c->bx; c->bp = (uint16_t)(_b); c->bx = (uint16_t)(_a); }
L_dc53:
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ea))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d9))));
    { uint16_t _res = alu_and16(c, c->dx, c->dx); c->dx = (uint16_t)(_res); }
    if ((c->zf)) { goto L_dc6f; }
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd))), 0x0U);
    if ((c->zf)) { goto L_dc6d; }
    { uint16_t _res = alu_sub16(c, c->ax, c->bp); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->ax); c->ax = (uint16_t)(_res); }
    { uint16_t _res = alu_neg16(c, c->dx); c->dx = (uint16_t)(_res); }
L_dc6d:
    { uint16_t _res = alu_add16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
L_dc6f:
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4))));
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e2))));
    if ((c->sf == c->of)) { goto L_dc96; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e2))));
    { uint16_t _res = alu_sub16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    { uint16_t _res = alu_sub16(c, c->bp, c->dx); c->bp = (uint16_t)(_res); }
    if ((c->zf || (c->sf != c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x302)), c->dx);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x306))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x306)), _res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e2))));
L_dc96:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f6)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e4))));
    { uint16_t _res = alu_sub16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->bp, c->dx);
    if ((c->zf || (c->sf != c->of))) { goto L_dcb3; }
    { uint16_t _res = alu_sub16(c, c->bp, c->dx); c->bp = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x304)), c->bp);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x306))), c->bp); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x306)), _res); }
    c->bp = (uint16_t)(c->dx);
L_dcb3:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa)), c->bp);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2ec))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d7))), 0x0U);
    if ((c->zf)) { goto L_dcc6; }
    { uint16_t _res = alu_sub16(c, c->ax, c->bx); c->ax = (uint16_t)(_res); }
L_dcc6:
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2df))));
    if ((c->sf == c->of)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    alu_cmp16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2dc))));
    if ((c->sf == c->of)) { goto L_dcf1; }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2dc))));
    { uint16_t _res = alu_sub16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fe)), c->dx);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))), c->dx); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x308)), _res); }
    { uint16_t _res = alu_sub16(c, c->bx, c->dx); c->bx = (uint16_t)(_res); }
    if ((c->zf || (c->sf != c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dc0c; } }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2dc))));
L_dcf1:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f8)), c->ax);
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2df))));
    { uint16_t _res = alu_sub16(c, c->dx, c->ax); c->dx = (uint16_t)(_res); }
    alu_cmp16(c, c->bx, c->dx);
    if ((c->zf || (c->sf != c->of))) { goto L_dd0f; }
    c->ax = (uint16_t)(c->bx);
    { uint16_t _res = alu_sub16(c, c->ax, c->dx); c->ax = (uint16_t)(_res); }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x300)), c->ax);
    { uint16_t _res = alu_add16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))), c->ax); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x308)), _res); }
    c->bx = (uint16_t)(c->dx);
L_dd0f:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc)), c->bx);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f4)), 0x1U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x12e))));
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e6))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2c7))), 0x0U);
    if ((!c->zf)) { goto L_dd33; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2a4))));
    c->dx = (uint16_t)(0x140U);
L_dd33:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8)), c->dx);
    c->es = (uint16_t)(c->ax);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2f8))));
    alu_mul16(c, c->dx);
    c->di = (uint16_t)(c->ax);
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2f6)))); c->di = (uint16_t)(_res); }
    alu_cmp16(c, c->cx, 0x9U);
    if ((c->sf != c->of)) { goto L_dd51; }
    if ((c->zf)) { goto L_dd59; }
    return 0xe125;
L_dd51:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f4)), 0x1U);
    return pop16(c);
L_dd59:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x2f4)), 0x1U);
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fe))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cf))), 0x0U);
    if ((c->zf)) { goto L_dd8a; }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_dec16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->ax = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2e8))));
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->cx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x300))));
L_dd8a:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24c)), c->ax);
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x250)), c->cx);
    c->dx = (uint16_t)(c->ax);
    c->ax = (uint16_t)(0x1U);
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x302))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2cd))), 0x0U);
    if ((c->zf)) { goto L_ddb2; }
    { uint16_t _res = alu_add16(c, c->di, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa)))); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_dec16(c, c->di); c->di = (uint16_t)(_res); }
    { uint16_t _res = alu_neg16(c, c->ax); c->ax = (uint16_t)(_res); }
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x304))));
L_ddb2:
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)), c->ax);
    { uint16_t _res = alu_xor16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    mem_w8(c, SEG_OFF(c->cs, (uint16_t)(0x242)), c->al);
    { uint16_t _res = alu_and16(c, c->bp, c->bp); c->bp = (uint16_t)(_res); }
    if ((c->zf)) { goto L_dea0; }
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bp);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2f0))));
L_ddcd:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { goto L_de44; }
    alu_test8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x242))), c->al);
    if ((c->zf)) { goto L_dddc; }
    c->ch = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
L_dddc:
    c->cl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->cx, 0x3fffU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_dded; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
L_dded:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_ddf7; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_ddf7:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ddcd; } }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { goto L_de13; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2f0))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dded; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ddcd; }
L_de13:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bp);
    c->bp = (uint16_t)(c->di);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((c->zf)) { goto L_de3b; }
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_e01d; }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_df5f; }
    goto L_df1a;
L_de3b:
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { return 0xe11d; }
    return 0xe073;
L_de44:
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0x7fU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_de4a:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_de54; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_de54:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ddcd; } }
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { goto L_de75; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2f0))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_de4a; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_ddcd; }
L_de75:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bp);
    c->bp = (uint16_t)(c->di);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((c->zf)) { goto L_de97; }
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_dfda; }
    goto L_dfb0;
L_de97:
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { return 0xe0e9; }
    return 0xe0bf;
L_dea0:
    c->bp = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fa))));
    mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), c->bp);
    c->bp = (uint16_t)(c->di);
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x250))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_dfe2; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    alu_cmp16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2d3))), 0x0U);
    if ((c->zf)) { goto L_e025; }
L_dec6:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { goto L_df6e; }
    alu_test8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x242))), c->al);
    if ((c->zf)) { goto L_ded7; }
    c->ch = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
L_ded7:
    c->cl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->cx, 0x3fffU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_df27; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
L_dee8:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_def2; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_def2:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
L_def4:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_def4; } }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; } }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)))); c->bp = (uint16_t)(_res); }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { goto L_df6d; }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_e01d; }
L_df1a:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dee8; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; }
L_df27:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_df31; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_df31:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    c->ax = (uint16_t)(c->cx);
    alu_mul16(c, c->dx);
    { uint16_t _res = alu_add16(c, c->di, c->ax); c->di = (uint16_t)(_res); }
    c->dx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24c))));
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; } }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)))); c->bp = (uint16_t)(_res); }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { goto L_df6d; }
    { uint16_t _res = alu_xor16(c, c->ax, c->ax); c->ax = (uint16_t)(_res); }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_e01d; }
L_df5f:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df27; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; }
L_df6d:
    return pop16(c);
L_df6e:
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0x7fU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_df74:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_df7e; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_df7e:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
L_df80:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_df8d; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
L_df8d:
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df80; } }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; } }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)))); c->bp = (uint16_t)(_res); }
    c->di = (uint16_t)(c->bp);
    { uint16_t _res = alu_dec16(c, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)))); mem_w16(c, SEG_OFF(c->cs, (uint16_t)(0x24a)), _res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df6d; } }
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x308))));
    { uint16_t _res = alu_and16(c, c->bx, c->bx); c->bx = (uint16_t)(_res); }
    if ((!c->zf)) { goto L_dfda; }
L_dfb0:
    c->bx = (uint16_t)(mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x2fc))));
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df74; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dec6; }
L_dfbe:
    c->cx = (uint16_t)(c->ax);
    { uint16_t _res = alu_and16(c, c->cx, 0x7fU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
L_dfc4:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_dfce; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_dfce:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    { uint16_t _res = alu_add16(c, c->si, c->cx); c->si = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { goto L_dfe2; }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dfb0; }
L_dfda:
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dfc4; } }
    goto L_dfe2;
L_dfe2:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dfbe; } }
    alu_test8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x242))), c->al);
    if ((c->zf)) { goto L_dff1; }
    c->ch = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
L_dff1:
    c->cl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->cx, 0x3fffU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { goto L_e002; }
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
L_e002:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_e00c; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_e00c:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dfe2; } }
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df5f; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_df1a; }
L_e01d:
    { uint16_t _res = alu_and16(c, c->cx, 0x7fffU); c->cx = (uint16_t)(_res); }
    if ((!c->zf)) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e002; } }
    { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_dfe2; }
L_e025:
    str_lods(c, c->ds, 1);
    { uint8_t _res = alu_and8(c, c->al, c->al); c->al = (uint8_t)(_res); }
    if ((c->sf)) { return 0xe081; }
    alu_test8(c, mem_r8(c, SEG_OFF(c->cs, (uint16_t)(0x242))), c->al);
    if ((c->zf)) { goto L_e034; }
    c->ch = (uint8_t)(c->al);
    str_lods(c, c->ds, 1);
L_e034:
    c->cl = (uint8_t)(c->al);
    { uint16_t _res = alu_and16(c, c->cx, 0x3fffU); c->cx = (uint16_t)(_res); }
    { uint16_t _res = alu_inc16(c, c->cx); c->cx = (uint16_t)(_res); }
    str_lods(c, c->ds, 1);
    { uint16_t _res = alu_add16(c, c->ax, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x30a)))); c->ax = (uint16_t)(_res); }
L_e041:
    alu_cmp16(c, c->cx, c->bx);
    if ((c->zf || (c->sf != c->of))) { goto L_e04b; }
    { uint16_t _a = c->bx; uint16_t _b = c->cx; c->bx = (uint16_t)(_b); c->cx = (uint16_t)(_a); }
    { uint16_t _res = alu_or16(c, c->bx, 0x8000U); c->bx = (uint16_t)(_res); }
L_e04b:
    { uint16_t _res = alu_sub16(c, c->bx, c->cx); c->bx = (uint16_t)(_res); }
L_e04d:
    mem_w8(c, SEG_OFF(c->es, (uint16_t)(c->di)), c->al);
    { uint16_t _res = alu_add16(c, c->di, c->dx); c->di = (uint16_t)(_res); }
    if (--c->cx != 0) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e04d; } }
    c->cx = (uint16_t)(c->bx);
    { uint16_t _res = alu_and16(c, c->cx, c->cx); c->cx = (uint16_t)(_res); }
    if ((!c->zf && (c->sf == c->of))) { { if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) { video_pump(c); if (!c->running) return 0; } goto L_e025; } }
    { uint16_t _res = alu_add16(c, c->bp, mem_r16(c, SEG_OFF(c->cs, (uint16_t)(0x24e)))); c->bp = (uint16_t)(_res); }
    return 0xe05f;
}
