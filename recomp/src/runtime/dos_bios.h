#ifndef COOLSPOT_DOS_BIOS_H
#define COOLSPOT_DOS_BIOS_H

#include "cpu.h"

void dos_init(const char *data_dir);
void dos_shutdown(void);

void dos_int(CpuState *c, uint8_t vec);
uint8_t  io_in8(CpuState *c, uint16_t port);
uint16_t io_in16(CpuState *c, uint16_t port);
void io_out8(CpuState *c, uint16_t port, uint8_t val);
void io_out16(CpuState *c, uint16_t port, uint16_t val);

void ctvoice_call(CpuState *c);
const char *dos_get_current_ems_xed_name(void);

#endif
