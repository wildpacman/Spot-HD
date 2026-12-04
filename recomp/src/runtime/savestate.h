#ifndef COOLSPOT_SAVESTATE_H
#define COOLSPOT_SAVESTATE_H

#include "cpu.h"
#include <stdint.h>

#define SAVESTATE_SLOTS 5

typedef struct SaveSlotInfo {
    int      exists;
    uint64_t timestamp;
    uint16_t level_id;
    uint8_t  in_level;
    uint8_t  lives;
    uint8_t  health;
} SaveSlotInfo;

void savestate_init(int verify_savestate);

void savestate_request_save(int slot);
void savestate_request_load(int slot);
int  savestate_has_pending(void);
void savestate_process_pending(CpuState *c, uint16_t *io_ip, uint16_t *io_last_ip);

int  savestate_save_now(CpuState *c, uint16_t ip, uint16_t last_ip, int slot, int silent);
int  savestate_load_now(CpuState *c, uint16_t *io_ip, uint16_t *io_last_ip, int slot, int silent);

int  savestate_get_slot_info(int slot, SaveSlotInfo *out);
int  savestate_delete_slot(int slot);
int  savestate_selftest(void);

void savestate_smoke_on_frame(CpuState *c, uint64_t frame);
void savestate_print_verify_report(void);
int  savestate_verify_ok(void);
void savestate_cleanup_smoke(void);

#endif
