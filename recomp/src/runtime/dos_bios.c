#include "dos_bios.h"
#include "video.h"
#include "audio.h"
#include "input.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <dirent.h>
#include <sys/time.h>
#endif

#define MAX_FILES 32
#define SET_DAT_HANDLE 0xFFFDU
#define EMS_HANDLE_STD 1
#define EMS_MAX_PAGES 64
#define EMS_PAGE_SIZE 16384

/* Virtual Sound Blaster SET.DAT (mode 3 = OPL2 music + SB CT-VOICE SFX, port 0x220, IRQ 7)
 * Ensures music and digital SFX always work even if the original DOS folder lacks SET.DAT
 * or was configured for No Sound / PC Speaker via SETSND.EXE. */
static const uint8_t g_virtual_set_dat[12] = {
    0x03, 0x00, 0x00, 0x00, 0x01, 0x00, 0x20, 0x02, 0x03, 0x00, 0x07, 0x00
};
static size_t g_virtual_set_dat_pos = 0;

static char g_data_dir[1024] = ".";
static FILE *g_files[MAX_FILES];
static uint16_t g_heap_top = HEAP_START_SEG;

/* EMS state: 64 logical pages (1 MB), 4 physical page slots at 0xD000:0000 */
static uint8_t g_ems_pages[EMS_MAX_PAGES][EMS_PAGE_SIZE];
static int16_t g_ems_phys_map[4] = {-1, -1, -1, -1};
static uint16_t g_ems_allocated = 0;

/* .XED filename tracking per EMS logical page for HD SFX lookup */
static char g_last_opened_xed[64] = "";
static char g_ems_page_xed[EMS_MAX_PAGES][64];

static void read_dos_asciiz(CpuState *c, uint16_t seg, uint16_t off, char *out, size_t cap) {
    size_t i = 0;
    while (i + 1 < cap) {
        uint8_t ch = mem_r8(c, SEG_OFF(seg, (uint16_t)(off + i)));
        if (ch == 0) break;
        out[i++] = (char)ch;
    }
    out[i] = '\0';
}

static int is_set_dat_name(const char *dos_name) {
    if (!dos_name) return 0;
    const char *base = dos_name;
    if (base[0] && base[1] == ':') base += 2;
    const char *s1 = strrchr(base, '\\');
    const char *s2 = strrchr(base, '/');
    if (s1 && s1 + 1 > base) base = s1 + 1;
    if (s2 && s2 + 1 > base) base = s2 + 1;

    static const char target[] = "set.dat";
    for (size_t i = 0; i < sizeof(target); i++) {
        if (tolower((unsigned char)base[i]) != (unsigned char)target[i]) {
            return 0;
        }
    }
    return 1;
}

static int resolve_case_insensitive_path(const char *dos_name, char *out_path, size_t cap) {
    /* Strip any drive or leading .\ */
    const char *base = dos_name;
    if (base[0] && base[1] == ':') base += 2;
    while (*base == '\\' || *base == '/') base++;

    /* Try exact first */
    snprintf(out_path, cap, "%s/%s", g_data_dir, base);

#ifdef _WIN32
    WIN32_FIND_DATAA ffd;
    char pattern[1024];
    snprintf(pattern, sizeof(pattern), "%s/*", g_data_dir);
    HANDLE h = FindFirstFileA(pattern, &ffd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (_stricmp(ffd.cFileName, base) == 0) {
                snprintf(out_path, cap, "%s/%s", g_data_dir, ffd.cFileName);
                FindClose(h);
                return 1;
            }
        } while (FindNextFileA(h, &ffd));
        FindClose(h);
    }
    return 0;
#else
    DIR *d = opendir(g_data_dir);
    if (d) {
        struct dirent *ent;
        while ((ent = readdir(d)) != NULL) {
            if (strcasecmp(ent->d_name, base) == 0) {
                snprintf(out_path, cap, "%s/%s", g_data_dir, ent->d_name);
                closedir(d);
                return 1;
            }
        }
        closedir(d);
    }
    return 0;
#endif
}

void dos_init(const char *data_dir) {
    snprintf(g_data_dir, sizeof(g_data_dir), "%s", data_dir ? data_dir : ".");
    size_t len = strlen(g_data_dir);
    while (len > 1 && (g_data_dir[len - 1] == '/' || g_data_dir[len - 1] == '\\')) {
        g_data_dir[--len] = '\0';
    }
    memset(g_files, 0, sizeof(g_files));
    memset(g_ems_pages, 0, sizeof(g_ems_pages));
    for (int i = 0; i < 4; i++) g_ems_phys_map[i] = -1;
    g_ems_allocated = 0;
    g_last_opened_xed[0] = '\0';
    memset(g_ems_page_xed, 0, sizeof(g_ems_page_xed));
    g_heap_top = HEAP_START_SEG;
    g_virtual_set_dat_pos = 0;
}

void dos_shutdown(void) {
    for (int i = 0; i < MAX_FILES; i++) {
        if (g_files[i]) {
            fclose(g_files[i]);
            g_files[i] = NULL;
        }
    }
}

static void ems_flush_phys(CpuState *c, int phys) {
    if (phys < 0 || phys >= 4) return;
    int16_t log_page = g_ems_phys_map[phys];
    if (log_page >= 0 && log_page < EMS_MAX_PAGES) {
        uint32_t frame_addr = SEG_OFF(EMS_SEG, (uint16_t)(phys * EMS_PAGE_SIZE));
        memcpy(g_ems_pages[log_page], &c->mem[frame_addr], EMS_PAGE_SIZE);
    }
}

static void ems_map_page(CpuState *c, int phys, int16_t log_page) {
    if (phys < 0 || phys >= 4) return;
    if (g_ems_phys_map[phys] == log_page) return;
    ems_flush_phys(c, phys);
    uint32_t frame_addr = SEG_OFF(EMS_SEG, (uint16_t)(phys * EMS_PAGE_SIZE));
    if (log_page >= 0 && log_page < EMS_MAX_PAGES) {
        memcpy(&c->mem[frame_addr], g_ems_pages[log_page], EMS_PAGE_SIZE);
    }
    g_ems_phys_map[phys] = log_page;
}

static void handle_int21(CpuState *c) {
    switch (c->ah) {
        case 0x06: /* Direct console I/O */
            if (c->dl == 0xFF) {
                c->al = 0;
                c->zf = 1;
            } else {
                putchar(c->dl);
            }
            break;

        case 0x09: { /* Print $-terminated string */
            uint16_t off = c->dx;
            for (int k = 0; k < 4096; k++) {
                uint8_t ch = mem_r8(c, SEG_OFF(c->ds, (uint16_t)(off + k)));
                if (ch == '$') break;
                putchar(ch);
            }
            fflush(stdout);
            break;
        }

        case 0x2C: { /* Get system time */
            time_t t = time(NULL);
            struct tm *tmv = localtime(&t);
            c->ch = tmv ? (uint8_t)tmv->tm_hour : 12;
            c->cl = tmv ? (uint8_t)tmv->tm_min : 0;
            c->dh = tmv ? (uint8_t)tmv->tm_sec : 0;
            c->dl = 0;
            break;
        }

        case 0x3C: { /* Create file */
            char name[256], path[1024];
            read_dos_asciiz(c, c->ds, c->dx, name, sizeof(name));
            resolve_case_insensitive_path(name, path, sizeof(path));
            int slot = -1;
            for (int i = 5; i < MAX_FILES; i++) {
                if (!g_files[i]) { slot = i; break; }
            }
            if (slot < 0) {
                c->cf = 1;
                c->ax = 4;
                break;
            }
            FILE *fp = fopen(path, "wb+");
            if (!fp) {
                c->cf = 1;
                c->ax = 5;
            } else {
                g_files[slot] = fp;
                c->cf = 0;
                c->ax = (uint16_t)slot;

                /* Extract lowercase stem if opening a .XED sound file */
                const char *base = name;
                const char *s1 = strrchr(name, '\\');
                const char *s2 = strrchr(name, '/');
                if (s1 && s1 + 1 > base) base = s1 + 1;
                if (s2 && s2 + 1 > base) base = s2 + 1;
                size_t blen = strlen(base);
                if (blen > 4 && tolower((unsigned char)base[blen - 4]) == '.' &&
                    tolower((unsigned char)base[blen - 3]) == 'x' &&
                    tolower((unsigned char)base[blen - 2]) == 'e' &&
                    tolower((unsigned char)base[blen - 1]) == 'd') {
                    size_t stem_len = blen - 4;
                    if (stem_len >= sizeof(g_last_opened_xed)) {
                        stem_len = sizeof(g_last_opened_xed) - 1;
                    }
                    for (size_t k = 0; k < stem_len; k++) {
                        g_last_opened_xed[k] = (char)tolower((unsigned char)base[k]);
                    }
                    g_last_opened_xed[stem_len] = '\0';
                }
            }
            break;
        }

        case 0x3D: { /* Open file */
            char name[256], path[1024];
            read_dos_asciiz(c, c->ds, c->dx, name, sizeof(name));
            if (strcmp(name, "EMMXXXX0") == 0) {
                c->cf = 0;
                c->ax = 0xFFFEU;
                break;
            }
            if (is_set_dat_name(name)) {
                g_virtual_set_dat_pos = 0;
                c->cf = 0;
                c->ax = SET_DAT_HANDLE;
                break;
            }
            if (!resolve_case_insensitive_path(name, path, sizeof(path))) {
                c->cf = 1;
                c->ax = 2;
                break;
            }
            int slot = -1;
            for (int i = 5; i < MAX_FILES; i++) {
                if (!g_files[i]) { slot = i; break; }
            }
            if (slot < 0) {
                c->cf = 1;
                c->ax = 4;
                break;
            }
            const char *mode = (c->al & 3) == 0 ? "rb" : "rb+";
            FILE *fp = fopen(path, mode);
            if (!fp) {
                c->cf = 1;
                c->ax = 2;
            } else {
                g_files[slot] = fp;
                c->cf = 0;
                c->ax = (uint16_t)slot;

                /* Extract lowercase stem if opening a .XED sound file */
                const char *base = name;
                const char *s1 = strrchr(name, '\\');
                const char *s2 = strrchr(name, '/');
                if (s1 && s1 + 1 > base) base = s1 + 1;
                if (s2 && s2 + 1 > base) base = s2 + 1;
                size_t blen = strlen(base);
                if (blen > 4 && tolower((unsigned char)base[blen - 4]) == '.' &&
                    tolower((unsigned char)base[blen - 3]) == 'x' &&
                    tolower((unsigned char)base[blen - 2]) == 'e' &&
                    tolower((unsigned char)base[blen - 1]) == 'd') {
                    size_t stem_len = blen - 4;
                    if (stem_len >= sizeof(g_last_opened_xed)) {
                        stem_len = sizeof(g_last_opened_xed) - 1;
                    }
                    for (size_t k = 0; k < stem_len; k++) {
                        g_last_opened_xed[k] = (char)tolower((unsigned char)base[k]);
                    }
                    g_last_opened_xed[stem_len] = '\0';
                }
            }
            break;
        }

        case 0x3E: { /* Close file */
            uint16_t h = c->bx;
            if (h == 0xFFFEU || h == SET_DAT_HANDLE) {
                c->cf = 0;
                break;
            }
            if (h >= 5 && h < MAX_FILES && g_files[h]) {
                fclose(g_files[h]);
                g_files[h] = NULL;
                c->cf = 0;
            } else {
                c->cf = 1;
                c->ax = 6;
            }
            break;
        }

        case 0x3F: { /* Read file */
            uint16_t h = c->bx;
            if (h == SET_DAT_HANDLE) {
                uint32_t addr = SEG_OFF(c->ds, c->dx);
                uint32_t cnt = c->cx;
                if (addr + cnt > MEM_SIZE) cnt = MEM_SIZE - addr;
                size_t rem = (g_virtual_set_dat_pos < sizeof(g_virtual_set_dat))
                                 ? (sizeof(g_virtual_set_dat) - g_virtual_set_dat_pos)
                                 : 0;
                size_t n = ((size_t)cnt < rem) ? (size_t)cnt : rem;
                if (n > 0) {
                    memcpy(&c->mem[addr], g_virtual_set_dat + g_virtual_set_dat_pos, n);
                    g_virtual_set_dat_pos += n;
                }
                c->cf = 0;
                c->ax = (uint16_t)n;
            } else if (h >= 5 && h < MAX_FILES && g_files[h]) {
                uint32_t addr = SEG_OFF(c->ds, c->dx);
                uint32_t cnt = c->cx;
                if (addr + cnt > MEM_SIZE) cnt = MEM_SIZE - addr;
                size_t n = fread(&c->mem[addr], 1, cnt, g_files[h]);
                c->cf = 0;
                c->ax = (uint16_t)n;
            } else {
                c->cf = 1;
                c->ax = 6;
            }
            break;
        }

        case 0x40: { /* Write file */
            uint16_t h = c->bx;
            if (h == 1 || h == 2) {
                uint32_t addr = SEG_OFF(c->ds, c->dx);
                fwrite(&c->mem[addr], 1, c->cx, stdout);
                c->cf = 0;
                c->ax = c->cx;
            } else if (h >= 5 && h < MAX_FILES && g_files[h]) {
                uint32_t addr = SEG_OFF(c->ds, c->dx);
                size_t n = fwrite(&c->mem[addr], 1, c->cx, g_files[h]);
                c->cf = 0;
                c->ax = (uint16_t)n;
            } else {
                c->cf = 1;
                c->ax = 6;
            }
            break;
        }

        case 0x44: { /* IOCTL */
            if (c->al == 0x07 && c->bx == 0xFFFEU) {
                c->cf = 0;
                c->al = 0xFF; /* EMMXXXX0 ready */
            } else {
                c->cf = 0;
                c->al = 0;
            }
            break;
        }

        case 0x48: { /* Allocate memory (paragraphs) */
            uint32_t req = c->bx;
            if ((uint32_t)g_heap_top + req <= HEAP_END_SEG) {
                c->ax = g_heap_top;
                g_heap_top = (uint16_t)(g_heap_top + req);
                c->cf = 0;
            } else {
                c->cf = 1;
                c->ax = 8;
                c->bx = (uint16_t)(HEAP_END_SEG - g_heap_top);
            }
            break;
        }

        case 0x49: /* Free memory */
            c->cf = 0;
            break;

        case 0x4A: /* Resize memory block */
            c->cf = 0;
            break;

        case 0x4C: /* Exit */
            c->exit_code = c->al;
            c->running = 0;
            break;

        default:
            fprintf(stderr, "DOS INT 21h unhandled AH=0x%02X AL=0x%02X\n", c->ah, c->al);
            c->cf = 1;
            break;
    }
}

static void handle_int10(CpuState *c) {
    switch (c->ah) {
        case 0x00: /* Set video mode */
            video_set_mode(c->al);
            break;
        case 0x05: /* Set active page */
            break;
        case 0x0F: /* Get video mode */
            c->al = 0x03;
            c->ah = 80;
            c->bh = 0;
            break;
        case 0x10:
            if (c->al == 0x01) {
                video_set_overscan(c->bh);
            } else if (c->al == 0x02) {
                video_set_overscan(mem_r8(c, SEG_OFF(c->es, (uint16_t)(c->dx + 16))));
            }
            break;
        case 0x1A:
            if (c->al == 0x00) {
                c->al = 0x1A;
                c->bl = 0x08; /* VGA with color analog display */
            }
            break;
        default:
            break;
    }
}

static void handle_int67(CpuState *c) {
    switch (c->ah) {
        case 0x41: /* Get page frame segment */
            c->ah = 0;
            c->bx = EMS_SEG;
            break;
        case 0x42: /* Get unallocated page count */
            c->ah = 0;
            c->bx = (uint16_t)(EMS_MAX_PAGES - g_ems_allocated);
            c->dx = EMS_MAX_PAGES;
            break;
        case 0x43: /* Allocate pages */
            if (c->bx == 0 || g_ems_allocated + c->bx > EMS_MAX_PAGES) {
                c->ah = 0x87;
            } else {
                g_ems_allocated = (uint16_t)(g_ems_allocated + c->bx);
                c->dx = EMS_HANDLE_STD;
                c->ah = 0;
            }
            break;
        case 0x44: { /* Map logical page (BX) into physical page (AL) */
            uint8_t phys = c->al & 3U;
            if (c->bx == 0xFFFFU) {
                ems_map_page(c, phys, -1);
                c->ah = 0;
            } else if (c->bx < g_ems_allocated) {
                if (phys == 0 && g_last_opened_xed[0] != '\0') {
                    snprintf(g_ems_page_xed[c->bx], sizeof(g_ems_page_xed[c->bx]),
                             "%s", g_last_opened_xed);
                    g_last_opened_xed[0] = '\0';
                }
                ems_map_page(c, phys, (int16_t)c->bx);
                c->ah = 0;
            } else {
                c->ah = 0x8A;
            }
            break;
        }
        case 0x45: /* Deallocate handle */
            for (int i = 0; i < 4; i++) {
                ems_map_page(c, i, -1);
            }
            g_ems_allocated = 0;
            c->ah = 0;
            break;
        default:
            c->ah = 0x84;
            break;
    }
}

void dos_int(CpuState *c, uint8_t vec) {
    if (vec == 0x21) handle_int21(c);
    else if (vec == 0x10) handle_int10(c);
    else if (vec == 0x67) handle_int67(c);
    else fprintf(stderr, "Unhandled INT 0x%02X\n", vec);
}

uint8_t io_in8(CpuState *c, uint16_t port) {
    switch (port) {
        case 0x0021: return 0x00;
        case 0x0060: return input_get_last_scancode();
        case 0x0061: return audio_speaker_in61();
        case 0x0201: return input_gameport_in();
        case 0x0388: return 0x00; /* AdLib status */
        case 0x03C9: return video_dac_read();
        case 0x03D5: return video_crtc_read();
        case 0x03DA: return video_vblank_status(c);
        default: return 0;
    }
}

uint16_t io_in16(CpuState *c, uint16_t port) {
    return (uint16_t)io_in8(c, port) | ((uint16_t)io_in8(c, (uint16_t)(port + 1)) << 8);
}

void io_out8(CpuState *c, uint16_t port, uint8_t val) {
    (void)c;
    switch (port) {
        case 0x0020:
        case 0x0021:
            break;
        case 0x0040:
        case 0x0042:
        case 0x0043:
            audio_pit_out(port, val);
            break;
        case 0x0061:
            audio_speaker_out61(val);
            break;
        case 0x0201:
            input_gameport_trigger();
            break;
        case 0x0388:
        case 0x0389:
            audio_opl_out(port, val);
            break;
        case 0x03C0:
            video_attr_out(val);
            break;
        case 0x03C7:
            video_dac_read_index(val);
            break;
        case 0x03C8:
            video_dac_write_index(val);
            break;
        case 0x03C9:
            video_dac_write_data(val);
            break;
        case 0x03D4:
            video_crtc_index(val);
            break;
        case 0x03D5:
            video_crtc_data(val);
            break;
        default:
            break;
    }
}

void io_out16(CpuState *c, uint16_t port, uint16_t val) {
    io_out8(c, port, (uint8_t)val);
    io_out8(c, (uint16_t)(port + 1), (uint8_t)(val >> 8));
}

void ctvoice_call(CpuState *c) {
    audio_ctvoice_call(c);
}

const char *dos_get_current_ems_xed_name(void) {
    int16_t log_page = g_ems_phys_map[0];
    if (log_page >= 0 && log_page < EMS_MAX_PAGES && g_ems_page_xed[log_page][0] != '\0') {
        return g_ems_page_xed[log_page];
    }
    return NULL;
}

void dos_save_state(CpuState *c, DosSaveState *out_meta, uint8_t *out_ems_pages, uint32_t *out_ems_page_count) {
    for (int phys = 0; phys < 4; phys++) {
        ems_flush_phys(c, phys);
    }
    if (out_meta) {
        out_meta->heap_top = g_heap_top;
        out_meta->ems_allocated = g_ems_allocated;
        for (int i = 0; i < 4; i++) {
            out_meta->ems_phys_map[i] = g_ems_phys_map[i];
        }
        memcpy(out_meta->last_opened_xed, g_last_opened_xed, sizeof(g_last_opened_xed));
        memcpy(out_meta->ems_page_xed, g_ems_page_xed, sizeof(g_ems_page_xed));
    }
    uint32_t cnt = g_ems_allocated;
    if (cnt > EMS_MAX_PAGES) cnt = EMS_MAX_PAGES;
    if (out_ems_pages && cnt > 0) {
        memcpy(out_ems_pages, g_ems_pages[0], (size_t)cnt * EMS_PAGE_SIZE);
    }
    if (out_ems_page_count) {
        *out_ems_page_count = cnt;
    }
}

int dos_load_state(CpuState *c, const DosSaveState *in_meta, const uint8_t *in_ems_pages, uint32_t in_ems_page_count) {
    (void)c;
    if (!in_meta || in_ems_page_count > EMS_MAX_PAGES) return 0;

    for (int i = 0; i < MAX_FILES; i++) {
        if (g_files[i]) {
            fclose(g_files[i]);
            g_files[i] = NULL;
        }
    }

    g_heap_top = in_meta->heap_top;
    g_virtual_set_dat_pos = 0;
    g_ems_allocated = in_meta->ems_allocated;
    if (g_ems_allocated > EMS_MAX_PAGES) g_ems_allocated = EMS_MAX_PAGES;
    for (int i = 0; i < 4; i++) {
        g_ems_phys_map[i] = in_meta->ems_phys_map[i];
    }
    memcpy(g_last_opened_xed, in_meta->last_opened_xed, sizeof(g_last_opened_xed));
    memcpy(g_ems_page_xed, in_meta->ems_page_xed, sizeof(g_ems_page_xed));

    memset(g_ems_pages, 0, sizeof(g_ems_pages));
    if (in_ems_pages && in_ems_page_count > 0) {
        memcpy(g_ems_pages[0], in_ems_pages, (size_t)in_ems_page_count * EMS_PAGE_SIZE);
    }
    return 1;
}
