#ifndef COOLSPOT_DOS_BIOS_H
#define COOLSPOT_DOS_BIOS_H

#include "cpu.h"

#define DOS_EMS_MAX_PAGES 64
#define DOS_EMS_PAGE_SIZE 16384

typedef struct DosSaveState {
    uint16_t heap_top;
    uint16_t ems_allocated;
    int16_t  ems_phys_map[4];
    char     last_opened_xed[64];
    char     ems_page_xed[DOS_EMS_MAX_PAGES][64];
} DosSaveState;

void dos_init(const char *data_dir);
void dos_shutdown(void);

void dos_int(CpuState *c, uint8_t vec);
uint8_t  io_in8(CpuState *c, uint16_t port);
uint16_t io_in16(CpuState *c, uint16_t port);
void io_out8(CpuState *c, uint16_t port, uint8_t val);
void io_out16(CpuState *c, uint16_t port, uint16_t val);

void ctvoice_call(CpuState *c);
const char *dos_get_current_ems_xed_name(void);

void dos_save_state(CpuState *c, DosSaveState *out_meta, uint8_t *out_ems_pages, uint32_t *out_ems_page_count);
int  dos_load_state(CpuState *c, const DosSaveState *in_meta, const uint8_t *in_ems_pages, uint32_t in_ems_page_count);

#endif
