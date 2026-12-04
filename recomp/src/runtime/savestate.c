#include "savestate.h"
#include "dos_bios.h"
#include "video.h"
#include "audio.h"
#include "scene.h"
#include "input.h"
#include "osd.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
#include <direct.h>
#define MKDIR_SAVE(p) _mkdir(p)
#else
#include <sys/stat.h>
#define MKDIR_SAVE(p) mkdir((p), 0755)
#endif

#define SAVESTATE_MAGIC   "CSSTATE1"
#define SAVESTATE_VERSION 1U

typedef struct SaveStateHeader {
    char     magic[8];
    uint32_t version;
    uint32_t payload_crc32;
    uint64_t timestamp;
    uint16_t level_id;
    uint8_t  in_level;
    uint8_t  lives;
    uint8_t  health;
    uint8_t  reserved[3];
    uint32_t ems_page_count;
} SaveStateHeader;

typedef struct CpuSaveRegs {
    uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint16_t es, cs, ss, ds, fs, gs;
    uint8_t  cf, zf, sf, of, pf, df, intf;
    uint8_t  running, in_irq;
    uint16_t fault_ip, last_ip;
    uint32_t loop_ticks;
    int32_t  exit_code;
    uint16_t ip;
    uint16_t loop_last_ip;
} CpuSaveRegs;

enum {
    PENDING_NONE = 0,
    PENDING_SAVE = 1,
    PENDING_LOAD = 2
};

static int g_pending_op = PENDING_NONE;
static int g_pending_slot = 1;

/* Smoke-test verification state */
static int      g_verify_savestate = 0;
static int      g_smoke_saved = 0;
static int      g_smoke_loaded = 0;
static int      g_smoke_diverged = 0;
static int      g_smoke_crc_match = 0;
static int      g_smoke_regs_match = 0;
static uint32_t g_smoke_saved_ram_crc = 0;
static CpuSaveRegs g_smoke_saved_regs;
static uint16_t g_smoke_saved_cam_x = 0;
static uint16_t g_smoke_saved_cam_y = 0;

static uint32_t crc32_update(uint32_t crc, const uint8_t *data, size_t len) {
    crc = ~crc;
    for (size_t i = 0; i < len; i++) {
        crc ^= data[i];
        for (int b = 0; b < 8; b++) {
            uint32_t mask = -(crc & 1U);
            crc = (crc >> 1) ^ (0xEDB88320U & mask);
        }
    }
    return ~crc;
}

static uint32_t compute_guest_ram_crc_without_keys(const CpuState *c) {
    uint32_t key_start = SEG_OFF(ZX_SEG, 0x018AU);
    uint32_t key_end   = SEG_OFF(ZX_SEG, 0x020AU);
    uint32_t crc = 0;
    crc = crc32_update(crc, c->mem, key_start);
    crc = crc32_update(crc, c->mem + key_end, MEM_SIZE - key_end);
    return crc;
}

static void capture_cpu_regs(const CpuState *c, uint16_t ip, uint16_t last_ip, CpuSaveRegs *out) {
    memset(out, 0, sizeof(*out));
    out->eax = c->eax; out->ecx = c->ecx; out->edx = c->edx; out->ebx = c->ebx;
    out->esp = c->esp; out->ebp = c->ebp; out->esi = c->esi; out->edi = c->edi;
    out->es = c->es; out->cs = c->cs; out->ss = c->ss;
    out->ds = c->ds; out->fs = c->fs; out->gs = c->gs;
    out->cf = c->cf; out->zf = c->zf; out->sf = c->sf;
    out->of = c->of; out->pf = c->pf; out->df = c->df; out->intf = c->intf;
    out->running = c->running;
    out->in_irq = c->in_irq;
    out->fault_ip = c->fault_ip;
    out->last_ip = c->last_ip;
    out->loop_ticks = c->loop_ticks;
    out->exit_code = (int32_t)c->exit_code;
    out->ip = ip;
    out->loop_last_ip = last_ip;
}

static void restore_cpu_regs(CpuState *c, const CpuSaveRegs *in, uint16_t *io_ip, uint16_t *io_last_ip) {
    c->eax = in->eax; c->ecx = in->ecx; c->edx = in->edx; c->ebx = in->ebx;
    c->esp = in->esp; c->ebp = in->ebp; c->esi = in->esi; c->edi = in->edi;
    c->es = in->es; c->cs = in->cs; c->ss = in->ss;
    c->ds = in->ds; c->fs = in->fs; c->gs = in->gs;
    c->cf = in->cf; c->zf = in->zf; c->sf = in->sf;
    c->of = in->of; c->pf = in->pf; c->df = in->df; c->intf = in->intf;
    c->running = in->running;
    c->in_irq = in->in_irq;
    c->fault_ip = in->fault_ip;
    c->last_ip = in->last_ip;
    c->loop_ticks = in->loop_ticks;
    c->exit_code = (int)in->exit_code;
    if (io_ip) *io_ip = in->ip;
    if (io_last_ip) *io_last_ip = in->loop_last_ip;
}

static int slot_path(int slot, char *out, size_t cap) {
    if (slot == 0) {
        snprintf(out, cap, "saves/smoke_test.css");
        return 1;
    }
    if (slot >= 1 && slot <= SAVESTATE_SLOTS) {
        snprintf(out, cap, "saves/slot_%d.css", slot);
        return 1;
    }
    return 0;
}

void savestate_init(int verify_savestate) {
    g_pending_op = PENDING_NONE;
    g_pending_slot = 1;
    g_verify_savestate = verify_savestate ? 1 : 0;
    g_smoke_saved = 0;
    g_smoke_loaded = 0;
    g_smoke_diverged = 0;
    g_smoke_crc_match = 0;
    g_smoke_regs_match = 0;
    g_smoke_saved_ram_crc = 0;
    memset(&g_smoke_saved_regs, 0, sizeof(g_smoke_saved_regs));
    g_smoke_saved_cam_x = 0;
    g_smoke_saved_cam_y = 0;
}

void savestate_request_save(int slot) {
    if (slot < 0 || slot > SAVESTATE_SLOTS) return;
    g_pending_op = PENDING_SAVE;
    g_pending_slot = slot;
}

void savestate_request_load(int slot) {
    if (slot < 0 || slot > SAVESTATE_SLOTS) return;
    g_pending_op = PENDING_LOAD;
    g_pending_slot = slot;
}

int savestate_has_pending(void) {
    return g_pending_op != PENDING_NONE;
}

void savestate_process_pending(CpuState *c, uint16_t *io_ip, uint16_t *io_last_ip) {
    int op = g_pending_op;
    int slot = g_pending_slot;
    g_pending_op = PENDING_NONE;
    if (op == PENDING_NONE || !c || !io_ip || !io_last_ip) return;

    int silent = (slot == 0) ? 1 : 0;
    if (op == PENDING_SAVE) {
        savestate_save_now(c, *io_ip, *io_last_ip, slot, silent);
    } else if (op == PENDING_LOAD) {
        savestate_load_now(c, io_ip, io_last_ip, slot, silent);
    }
}

int savestate_save_now(CpuState *c, uint16_t ip, uint16_t last_ip, int slot, int silent) {
    char path[256];
    if (!c || !c->mem || !slot_path(slot, path, sizeof(path))) return 0;

    MKDIR_SAVE("saves");

    CpuSaveRegs regs;
    capture_cpu_regs(c, ip, last_ip, &regs);

    DosSaveState *dos_meta = (DosSaveState *)malloc(sizeof(DosSaveState));
    uint8_t *ems_buf = (uint8_t *)malloc((size_t)DOS_EMS_MAX_PAGES * DOS_EMS_PAGE_SIZE);
    VideoSaveState *vid_state = (VideoSaveState *)malloc(sizeof(VideoSaveState));
    AudioSaveState *aud_state = (AudioSaveState *)malloc(sizeof(AudioSaveState));
    SceneSaveState *scn_state = (SceneSaveState *)malloc(sizeof(SceneSaveState));
    if (!dos_meta || !ems_buf || !vid_state || !aud_state || !scn_state) {
        free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);
        if (!silent) osd_notify("Save Failed (OOM)");
        return 0;
    }

    uint32_t ems_pages = 0;
    dos_save_state(c, dos_meta, ems_buf, &ems_pages);
    video_save_state(vid_state);
    audio_save_state(aud_state);
    scene_save_state(scn_state);

    uint32_t crc = 0;
    crc = crc32_update(crc, (const uint8_t *)&regs, sizeof(regs));
    crc = crc32_update(crc, c->mem, MEM_SIZE);
    crc = crc32_update(crc, (const uint8_t *)dos_meta, sizeof(*dos_meta));
    if (ems_pages > 0) {
        crc = crc32_update(crc, ems_buf, (size_t)ems_pages * DOS_EMS_PAGE_SIZE);
    }
    crc = crc32_update(crc, (const uint8_t *)vid_state, sizeof(*vid_state));
    crc = crc32_update(crc, (const uint8_t *)aud_state, sizeof(*aud_state));
    crc = crc32_update(crc, (const uint8_t *)scn_state, sizeof(*scn_state));

    SaveStateHeader hdr;
    memset(&hdr, 0, sizeof(hdr));
    memcpy(hdr.magic, SAVESTATE_MAGIC, 8);
    hdr.version = SAVESTATE_VERSION;
    hdr.payload_crc32 = crc;
    hdr.timestamp = (uint64_t)time(NULL);
    hdr.level_id = mem_r16(c, SEG_OFF(ZX_SEG, 0x41D9U));
    hdr.in_level = (uint8_t)(scene_is_in_level() ? 1 : 0);
    uint16_t lives = mem_r16(c, SEG_OFF(ZX_SEG, 0x41F9U));
    uint16_t health = mem_r16(c, SEG_OFF(ZX_SEG, 0x41FBU));
    hdr.lives = (uint8_t)(lives > 255U ? 255U : lives);
    hdr.health = (uint8_t)(health > 255U ? 255U : health);
    hdr.ems_page_count = ems_pages;

    char tmp_path[272];
    snprintf(tmp_path, sizeof(tmp_path), "%s.tmp", path);
    FILE *fp = fopen(tmp_path, "wb");
    if (!fp) {
        free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);
        if (!silent) osd_notify("Save Failed (IO)");
        return 0;
    }

    int ok = 1;
    ok &= (fwrite(&hdr, sizeof(hdr), 1, fp) == 1);
    ok &= (fwrite(&regs, sizeof(regs), 1, fp) == 1);
    ok &= (fwrite(c->mem, 1, MEM_SIZE, fp) == MEM_SIZE);
    ok &= (fwrite(dos_meta, sizeof(*dos_meta), 1, fp) == 1);
    if (ems_pages > 0) {
        size_t eb = (size_t)ems_pages * DOS_EMS_PAGE_SIZE;
        ok &= (fwrite(ems_buf, 1, eb, fp) == eb);
    }
    ok &= (fwrite(vid_state, sizeof(*vid_state), 1, fp) == 1);
    ok &= (fwrite(aud_state, sizeof(*aud_state), 1, fp) == 1);
    ok &= (fwrite(scn_state, sizeof(*scn_state), 1, fp) == 1);
    fclose(fp);

    if (ok) {
        remove(path);
        if (rename(tmp_path, path) != 0) {
            ok = 0;
            remove(tmp_path);
        }
    } else {
        remove(tmp_path);
    }

    if (ok && slot == 0 && g_verify_savestate) {
        g_smoke_saved = 1;
        g_smoke_saved_regs = regs;
        g_smoke_saved_ram_crc = compute_guest_ram_crc_without_keys(c);
        g_smoke_saved_cam_x = mem_r16(c, SEG_OFF(ZX_SEG, 0x0708U));
        g_smoke_saved_cam_y = mem_r16(c, SEG_OFF(ZX_SEG, 0x070AU));
    }

    free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);

    if (!silent) {
        osd_notify(ok ? "Saved Slot %d" : "Save Failed", slot);
    }
    return ok;
}

int savestate_load_now(CpuState *c, uint16_t *io_ip, uint16_t *io_last_ip, int slot, int silent) {
    char path[256];
    if (!c || !c->mem || !slot_path(slot, path, sizeof(path))) return 0;

    FILE *fp = fopen(path, "rb");
    if (!fp) {
        if (!silent) osd_notify("Slot %d Empty", slot);
        return 0;
    }

    SaveStateHeader hdr;
    if (fread(&hdr, sizeof(hdr), 1, fp) != 1 ||
        memcmp(hdr.magic, SAVESTATE_MAGIC, 8) != 0 ||
        hdr.version != SAVESTATE_VERSION ||
        hdr.ems_page_count > DOS_EMS_MAX_PAGES) {
        fclose(fp);
        if (!silent) osd_notify("Slot %d Invalid", slot);
        return 0;
    }

    CpuSaveRegs regs;
    uint8_t *ram_buf = (uint8_t *)malloc(MEM_SIZE);
    DosSaveState *dos_meta = (DosSaveState *)malloc(sizeof(DosSaveState));
    uint8_t *ems_buf = (uint8_t *)malloc((size_t)DOS_EMS_MAX_PAGES * DOS_EMS_PAGE_SIZE);
    VideoSaveState *vid_state = (VideoSaveState *)malloc(sizeof(VideoSaveState));
    AudioSaveState *aud_state = (AudioSaveState *)malloc(sizeof(AudioSaveState));
    SceneSaveState *scn_state = (SceneSaveState *)malloc(sizeof(SceneSaveState));
    if (!ram_buf || !dos_meta || !ems_buf || !vid_state || !aud_state || !scn_state) {
        fclose(fp);
        free(ram_buf); free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);
        if (!silent) osd_notify("Load Failed (OOM)");
        return 0;
    }

    int ok = 1;
    ok &= (fread(&regs, sizeof(regs), 1, fp) == 1);
    ok &= (fread(ram_buf, 1, MEM_SIZE, fp) == MEM_SIZE);
    ok &= (fread(dos_meta, sizeof(*dos_meta), 1, fp) == 1);
    if (ok && hdr.ems_page_count > 0) {
        size_t eb = (size_t)hdr.ems_page_count * DOS_EMS_PAGE_SIZE;
        ok &= (fread(ems_buf, 1, eb, fp) == eb);
    }
    ok &= (fread(vid_state, sizeof(*vid_state), 1, fp) == 1);
    ok &= (fread(aud_state, sizeof(*aud_state), 1, fp) == 1);
    ok &= (fread(scn_state, sizeof(*scn_state), 1, fp) == 1);
    fclose(fp);

    if (!ok) {
        free(ram_buf); free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);
        if (!silent) osd_notify("Load Failed (Truncated)");
        return 0;
    }

    uint32_t crc = 0;
    crc = crc32_update(crc, (const uint8_t *)&regs, sizeof(regs));
    crc = crc32_update(crc, ram_buf, MEM_SIZE);
    crc = crc32_update(crc, (const uint8_t *)dos_meta, sizeof(*dos_meta));
    if (hdr.ems_page_count > 0) {
        crc = crc32_update(crc, ems_buf, (size_t)hdr.ems_page_count * DOS_EMS_PAGE_SIZE);
    }
    crc = crc32_update(crc, (const uint8_t *)vid_state, sizeof(*vid_state));
    crc = crc32_update(crc, (const uint8_t *)aud_state, sizeof(*aud_state));
    crc = crc32_update(crc, (const uint8_t *)scn_state, sizeof(*scn_state));

    if (crc != hdr.payload_crc32) {
        free(ram_buf); free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);
        if (!silent) osd_notify("Slot %d Corrupted", slot);
        return 0;
    }

    if (slot == 0 && g_verify_savestate && g_smoke_saved) {
        uint32_t cur_crc = compute_guest_ram_crc_without_keys(c);
        uint16_t cur_cam_x = mem_r16(c, SEG_OFF(ZX_SEG, 0x0708U));
        if (cur_crc != g_smoke_saved_ram_crc || cur_cam_x != g_smoke_saved_cam_x) {
            g_smoke_diverged = 1;
        }
    }

    memcpy(c->mem, ram_buf, MEM_SIZE);
    restore_cpu_regs(c, &regs, io_ip, io_last_ip);
    dos_load_state(c, dos_meta, ems_buf, hdr.ems_page_count);
    video_load_state(vid_state);
    audio_load_state(c, aud_state);
    scene_load_state(scn_state);
    input_release_all(c);
    input_reset_damage_tracker();

    if (slot == 0 && g_verify_savestate && g_smoke_saved) {
        g_smoke_loaded = 1;
        uint32_t loaded_crc = compute_guest_ram_crc_without_keys(c);
        g_smoke_crc_match = (loaded_crc == g_smoke_saved_ram_crc) ? 1 : 0;
        CpuSaveRegs post_regs;
        capture_cpu_regs(c, io_ip ? *io_ip : 0, io_last_ip ? *io_last_ip : 0, &post_regs);
        g_smoke_regs_match = (memcmp(&post_regs, &g_smoke_saved_regs, sizeof(post_regs)) == 0) ? 1 : 0;
    }

    free(ram_buf); free(dos_meta); free(ems_buf); free(vid_state); free(aud_state); free(scn_state);

    if (!silent) {
        osd_notify("Loaded Slot %d", slot);
    }
    return 1;
}

int savestate_get_slot_info(int slot, SaveSlotInfo *out) {
    if (!out) return 0;
    memset(out, 0, sizeof(*out));
    char path[256];
    if (!slot_path(slot, path, sizeof(path))) return 0;

    FILE *fp = fopen(path, "rb");
    if (!fp) return 0;

    SaveStateHeader hdr;
    if (fread(&hdr, sizeof(hdr), 1, fp) != 1 ||
        memcmp(hdr.magic, SAVESTATE_MAGIC, 8) != 0 ||
        hdr.version != SAVESTATE_VERSION ||
        hdr.ems_page_count > DOS_EMS_MAX_PAGES) {
        fclose(fp);
        return 0;
    }
    fclose(fp);

    out->exists = 1;
    out->timestamp = hdr.timestamp;
    out->level_id = hdr.level_id;
    out->in_level = hdr.in_level;
    out->lives = hdr.lives;
    out->health = hdr.health;
    return 1;
}

int savestate_delete_slot(int slot) {
    char path[256];
    if (!slot_path(slot, path, sizeof(path))) return 0;
    return remove(path) == 0;
}

void savestate_smoke_on_frame(CpuState *c, uint64_t frame) {
    (void)c;
    if (!g_verify_savestate) return;
    if (frame == 2600ULL) {
        savestate_request_save(0);
    } else if (frame == 2750ULL) {
        savestate_request_load(0);
    }
}

void savestate_print_verify_report(void) {
    printf("SAVESTATE_VERIFY saved=%d diverged=%d loaded=%d crc_match=%d regs_match=%d\n",
           g_smoke_saved, g_smoke_diverged, g_smoke_loaded, g_smoke_crc_match, g_smoke_regs_match);
}

int savestate_verify_ok(void) {
    return g_smoke_saved && g_smoke_diverged && g_smoke_loaded && g_smoke_crc_match && g_smoke_regs_match;
}

void savestate_cleanup_smoke(void) {
    savestate_delete_slot(0);
}

int savestate_selftest(void) {
    CpuState c;
    memset(&c, 0, sizeof(c));
    c.mem = (uint8_t *)calloc(1, MEM_SIZE);
    if (!c.mem) return 1;

    dos_init(".");
    scene_init(0, 0);
    video_init(NULL, 1, NULL);
    audio_init(NULL, ".", 1);

    c.eax = 0x12345678U;
    c.ebx = 0xCAFEBABEU;
    c.cs = ZX_SEG;
    c.ds = PSP_SEG;
    c.ss = ZX_SEG + 0x0FFEU;
    c.sp = 0x0100U;
    c.zf = 1;
    c.running = 1;
    mem_w16(&c, SEG_OFF(ZX_SEG, 0x41D9U), 0x0003U);
    mem_w16(&c, SEG_OFF(ZX_SEG, 0x41F9U), 0x0002U);
    mem_w16(&c, SEG_OFF(ZX_SEG, 0x41FBU), 0x0006U);
    mem_w32(&c, 0x50000U, 0xDEADBEEFU);

    savestate_init(0);
    uint16_t ip = 0x055DU, last_ip = 0x0557U;
    if (!savestate_save_now(&c, ip, last_ip, 0, 1)) {
        fprintf(stderr, "SAVESTATE_SELFTEST_FAIL: save_now failed\n");
        savestate_cleanup_smoke();
        audio_shutdown(); video_shutdown(); dos_shutdown(); free(c.mem);
        return 1;
    }

    SaveSlotInfo info;
    if (!savestate_get_slot_info(0, &info) || !info.exists ||
        info.level_id != 3U || info.lives != 2U || info.health != 6U) {
        fprintf(stderr, "SAVESTATE_SELFTEST_FAIL: slot info mismatch\n");
        savestate_cleanup_smoke();
        audio_shutdown(); video_shutdown(); dos_shutdown(); free(c.mem);
        return 1;
    }

    c.eax = 0;
    c.ebx = 0;
    c.zf = 0;
    mem_w32(&c, 0x50000U, 0x00000000U);
    uint16_t out_ip = 0, out_last_ip = 0;
    if (!savestate_load_now(&c, &out_ip, &out_last_ip, 0, 1) ||
        c.eax != 0x12345678U || c.ebx != 0xCAFEBABEU || c.zf != 1 ||
        out_ip != 0x055DU || out_last_ip != 0x0557U ||
        mem_r32(&c, 0x50000U) != 0xDEADBEEFU) {
        fprintf(stderr, "SAVESTATE_SELFTEST_FAIL: load_now mismatch\n");
        savestate_cleanup_smoke();
        audio_shutdown(); video_shutdown(); dos_shutdown(); free(c.mem);
        return 1;
    }

    /* Corrupt one byte inside payload and ensure CRC rejects it */
    FILE *fp = fopen("saves/smoke_test.css", "rb+");
    if (!fp) {
        savestate_cleanup_smoke();
        audio_shutdown(); video_shutdown(); dos_shutdown(); free(c.mem);
        return 1;
    }
    fseek(fp, 256, SEEK_SET);
    uint8_t b = 0;
    fread(&b, 1, 1, fp);
    b ^= 0x5AU;
    fseek(fp, 256, SEEK_SET);
    fwrite(&b, 1, 1, fp);
    fclose(fp);

    if (savestate_load_now(&c, &out_ip, &out_last_ip, 0, 1) != 0) {
        fprintf(stderr, "SAVESTATE_SELFTEST_FAIL: corrupted save accepted\n");
        savestate_cleanup_smoke();
        audio_shutdown(); video_shutdown(); dos_shutdown(); free(c.mem);
        return 1;
    }

    savestate_cleanup_smoke();
    audio_shutdown();
    video_shutdown();
    dos_shutdown();
    free(c.mem);
    return 0;
}
