#ifndef COOLSPOT_RECOMP_H
#define COOLSPOT_RECOMP_H

#include "../runtime/cpu.h"
#include "../runtime/dos_bios.h"

#define ZX_EXPECTED_SIZE 66016U
#define ZX_EXPECTED_SHA256 "ef502f63041f551c1e98fecfbc656d2f5e3dbd1d4de2ef8bdd2cbb22396f1c55"
#define MUS_EXPECTED_SIZE 16225U
#define MUS_EXPECTED_SHA256 "d6d106e1a6b6348b70aaeb85100a4b4f6997eb666072fccf172726737dceed01"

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
