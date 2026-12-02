#ifndef COOLSPOT_RECOMP_H
#define COOLSPOT_RECOMP_H

#include "../runtime/cpu.h"
#include "../runtime/dos_bios.h"

uint16_t zx_chunk_00(CpuState *c, uint16_t ip);
uint16_t zx_chunk_01(CpuState *c, uint16_t ip);
uint16_t zx_chunk_02(CpuState *c, uint16_t ip);
uint16_t zx_chunk_03(CpuState *c, uint16_t ip);
uint16_t zx_chunk_04(CpuState *c, uint16_t ip);
uint16_t zx_chunk_05(CpuState *c, uint16_t ip);
uint16_t zx_chunk_06(CpuState *c, uint16_t ip);
uint16_t zx_chunk_07(CpuState *c, uint16_t ip);
uint16_t zx_chunk_08(CpuState *c, uint16_t ip);
uint16_t zx_chunk_09(CpuState *c, uint16_t ip);
uint16_t zx_chunk_10(CpuState *c, uint16_t ip);
uint16_t zx_chunk_11(CpuState *c, uint16_t ip);
uint16_t zx_chunk_12(CpuState *c, uint16_t ip);
uint16_t zx_chunk_13(CpuState *c, uint16_t ip);
uint16_t zx_chunk_14(CpuState *c, uint16_t ip);
uint16_t zx_chunk_15(CpuState *c, uint16_t ip);
uint16_t mus_chunk(CpuState *c, uint16_t ip);

void zx_run(CpuState *c, uint16_t entry_ip);
void zx_invoke_irq0(CpuState *c);
void mus_int88(CpuState *c);

#endif
