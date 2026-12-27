#include "cpu.h"
#include "dos_bios.h"
#include "config.h"
#include "gl_renderer.h"
#include "scene.h"
#include "video.h"
#include "audio.h"
#include "input.h"
#include "menu.h"
#include "savestate.h"
#include "../recomp/recomp.h"

#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

static void attach_parent_console_if_cli(int argc) {
#ifdef _WIN32
    if (argc <= 1) return;
    HANDLE h_out = GetStdHandle(STD_OUTPUT_HANDLE);
    if (h_out != NULL && h_out != INVALID_HANDLE_VALUE && GetFileType(h_out) != FILE_TYPE_UNKNOWN) {
        return; /* Already connected to a pipe or redirected file */
    }
    if (AttachConsole(ATTACH_PARENT_PROCESS)) {
        (void)freopen("CONOUT$", "w", stdout);
        (void)freopen("CONOUT$", "w", stderr);
    }
#else
    (void)argc;
#endif
}

static uint32_t sha256_rotr(uint32_t x, uint32_t n) {
    return (x >> n) | (x << (32U - n));
}

static void sha256_transform(uint32_t state[8], const uint8_t block[64]) {
    static const uint32_t k[64] = {
        0x428a2f98U, 0x71374491U, 0xb5c0fbcfU, 0xe9b5dba5U,
        0x3956c25bU, 0x59f111f1U, 0x923f82a4U, 0xab1c5ed5U,
        0xd807aa98U, 0x12835b01U, 0x243185beU, 0x550c7dc3U,
        0x72be5d74U, 0x80deb1feU, 0x9bdc06a7U, 0xc19bf174U,
        0xe49b69c1U, 0xefbe4786U, 0x0fc19dc6U, 0x240ca1ccU,
        0x2de92c6fU, 0x4a7484aaU, 0x5cb0a9dcU, 0x76f988daU,
        0x983e5152U, 0xa831c66dU, 0xb00327c8U, 0xbf597fc7U,
        0xc6e00bf3U, 0xd5a79147U, 0x06ca6351U, 0x14292967U,
        0x27b70a85U, 0x2e1b2138U, 0x4d2c6dfcU, 0x53380d13U,
        0x650a7354U, 0x766a0abbU, 0x81c2c92eU, 0x92722c85U,
        0xa2bfe8a1U, 0xa81a664bU, 0xc24b8b70U, 0xc76c51a3U,
        0xd192e819U, 0xd6990624U, 0xf40e3585U, 0x106aa070U,
        0x19a4c116U, 0x1e376c08U, 0x2748774cU, 0x34b0bcb5U,
        0x391c0cb3U, 0x4ed8aa4aU, 0x5b9cca4fU, 0x682e6ff3U,
        0x748f82eeU, 0x78a5636fU, 0x84c87814U, 0x8cc70208U,
        0x90befffaU, 0xa4506cebU, 0xbef9a3f7U, 0xc67178f2U
    };
    uint32_t w[64];
    for (int i = 0; i < 16; i++) {
        w[i] = ((uint32_t)block[i * 4] << 24) |
               ((uint32_t)block[i * 4 + 1] << 16) |
               ((uint32_t)block[i * 4 + 2] << 8) |
               ((uint32_t)block[i * 4 + 3]);
    }
    for (int i = 16; i < 64; i++) {
        uint32_t s0 = sha256_rotr(w[i - 15], 7) ^ sha256_rotr(w[i - 15], 18) ^ (w[i - 15] >> 3);
        uint32_t s1 = sha256_rotr(w[i - 2], 17) ^ sha256_rotr(w[i - 2], 19) ^ (w[i - 2] >> 10);
        w[i] = w[i - 16] + s0 + w[i - 7] + s1;
    }
    uint32_t a = state[0], b = state[1], c = state[2], d = state[3];
    uint32_t e = state[4], f = state[5], g = state[6], h = state[7];
    for (int i = 0; i < 64; i++) {
        uint32_t S1 = sha256_rotr(e, 6) ^ sha256_rotr(e, 11) ^ sha256_rotr(e, 25);
        uint32_t ch = (e & f) ^ ((~e) & g);
        uint32_t temp1 = h + S1 + ch + k[i] + w[i];
        uint32_t S0 = sha256_rotr(a, 2) ^ sha256_rotr(a, 13) ^ sha256_rotr(a, 22);
        uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
        uint32_t temp2 = S0 + maj;
        h = g; g = f; f = e; e = d + temp1;
        d = c; c = b; b = a; a = temp1 + temp2;
    }
    state[0] += a; state[1] += b; state[2] += c; state[3] += d;
    state[4] += e; state[5] += f; state[6] += g; state[7] += h;
}

static void compute_sha256_hex(const uint8_t *data, size_t len, char out_hex[65]) {
    uint32_t state[8] = {
        0x6a09e667U, 0xbb67ae85U, 0x3c6ef372U, 0xa54ff53aU,
        0x510e527fU, 0x9b05688cU, 0x1f83d9abU, 0x5be0cd19U
    };
    uint8_t block[64];
    size_t pos = 0;
    while (len - pos >= 64) {
        sha256_transform(state, data + pos);
        pos += 64;
    }
    size_t rem = len - pos;
    memset(block, 0, sizeof(block));
    if (rem > 0) memcpy(block, data + pos, rem);
    block[rem] = 0x80U;
    if (rem >= 56) {
        sha256_transform(state, block);
        memset(block, 0, sizeof(block));
    }
    uint64_t bit_len = (uint64_t)len * 8ULL;
    for (int i = 0; i < 8; i++) {
        block[63 - i] = (uint8_t)(bit_len >> (i * 8));
    }
    sha256_transform(state, block);

    static const char hex[] = "0123456789abcdef";
    for (int i = 0; i < 8; i++) {
        for (int j = 7; j >= 0; j--) {
            out_hex[i * 8 + (7 - j)] = hex[(state[i] >> (j * 4)) & 0xFU];
        }
    }
    out_hex[64] = '\0';
}

static void show_startup_error(int headless, const char *title, const char *msg) {
    fprintf(stderr, "%s: %s\n", title, msg);
    if (!headless) {
        SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, title, msg, NULL);
    }
}

static uint8_t *read_entire_file(const char *path, size_t *out_len) {
    FILE *fp = fopen(path, "rb");
    if (!fp) return NULL;
    fseek(fp, 0, SEEK_END);
    long sz = ftell(fp);
    fseek(fp, 0, SEEK_SET);
    if (sz <= 0) { fclose(fp); return NULL; }
    uint8_t *buf = (uint8_t *)malloc((size_t)sz);
    if (!buf) { fclose(fp); return NULL; }
    size_t n = fread(buf, 1, (size_t)sz, fp);
    fclose(fp);
    if (out_len) *out_len = n;
    return buf;
}

static int file_exists_in_dir(const char *dir, const char *name) {
    char p[1024];
    snprintf(p, sizeof(p), "%s/%s", dir, name);
    FILE *fp = fopen(p, "rb");
    if (fp) { fclose(fp); return 1; }
    return 0;
}

static int load_mz_into_mem(CpuState *c, const char *path, const char *label,
                            uint16_t load_seg, size_t expected_size,
                            const char *expected_sha256, int headless) {
    size_t sz = 0;
    uint8_t *raw = read_entire_file(path, &sz);
    if (!raw || sz < 32 || raw[0] != 'M' || raw[1] != 'Z') {
        free(raw);
        char msg[1024];
        snprintf(msg, sizeof(msg),
                 "Failed to load valid DOS MZ executable:\n  %s\n\n"
                 "Make sure coolspot.exe is placed inside your original 1994 DOS Cool Spot "
                 "directory (containing ZX.BUM, MUS.BUM, L1A_MAP.PAC, *.XED, etc.) "
                 "or pass --data <path>.",
                 path);
        show_startup_error(headless, "Spot HD - Missing Game Files", msg);
        return 0;
    }

    if (expected_sha256 && expected_sha256[0] != '\0') {
        char actual_sha256[65];
        compute_sha256_hex(raw, sz, actual_sha256);
        if ((expected_size > 0 && sz != expected_size) ||
            strcmp(actual_sha256, expected_sha256) != 0) {
            free(raw);
            char msg[1024];
            snprintf(msg, sizeof(msg),
                     "Unsupported %s revision detected:\n  %s\n\n"
                     "Spot HD is statically recompiled for a specific 1994 DOS release and "
                     "cannot run mismatched %s binaries.\n\n"
                     "Expected: %u bytes, SHA-256 %s\n"
                     "Found:    %u bytes, SHA-256 %s\n\n"
                     "Use the matching DOS Cool Spot release, or recompile from source "
                     "against your copy using recomp/tools/recomp.py.",
                     label, path, label,
                     (unsigned)expected_size, expected_sha256,
                     (unsigned)sz, actual_sha256);
            show_startup_error(headless, "Spot HD - Incompatible Game Version", msg);
            return 0;
        }
    }

    uint16_t crlc    = (uint16_t)raw[6]  | ((uint16_t)raw[7] << 8);
    uint16_t cparhdr = (uint16_t)raw[8]  | ((uint16_t)raw[9] << 8);
    uint16_t lfarlc  = (uint16_t)raw[24] | ((uint16_t)raw[25] << 8);
    size_t hdr_size  = (size_t)cparhdr * 16U;
    if (hdr_size >= sz) {
        free(raw);
        return 0;
    }
    size_t img_size = sz - hdr_size;
    uint32_t base_addr = SEG_OFF(load_seg, 0);
    if (base_addr + img_size > MEM_SIZE) {
        free(raw);
        return 0;
    }
    memcpy(&c->mem[base_addr], raw + hdr_size, img_size);

    /* Apply MZ relocations */
    for (uint16_t i = 0; i < crlc; i++) {
        size_t rpos = (size_t)lfarlc + i * 4U;
        if (rpos + 4 > sz) break;
        uint16_t roff = (uint16_t)raw[rpos]     | ((uint16_t)raw[rpos + 1] << 8);
        uint16_t rseg = (uint16_t)raw[rpos + 2] | ((uint16_t)raw[rpos + 3] << 8);
        uint32_t patch_addr = SEG_OFF((uint16_t)(load_seg + rseg), roff);
        uint16_t val = mem_r16(c, patch_addr);
        mem_w16(c, patch_addr, (uint16_t)(val + load_seg));
    }

    free(raw);
    return 1;
}

static void print_usage(void) {
    printf("Cool Spot Native Recompilation (x86-16/386 -> C99 + SDL2 + OpenGL 3.3)\n");
    printf("Usage: coolspot [options]\n");
    printf("  --data <dir>         Directory containing original game files (ZX.BUM, MUS.BUM, etc.)\n");
    printf("  --config <path>      Configuration INI path (default: coolspot.ini)\n");
    printf("  --mrpink             Enable original 'mrpink' cheat mode\n");
    printf("  --scale <N>          Window scale factor 1..8 (default: 3 -> 960x720)\n");
    printf("  --fullscreen         Start in fullscreen mode (default)\n");
    printf("  --windowed           Start in windowed mode\n");
    printf("  --filter <mode>      Video filter: nearest, sharp, xbrz, crt\n");
    printf("  --aspect <mode>      Aspect mode: crop43, 43, crop11, stretch\n");
    printf("  --integer-scale      Snap viewport to integer pixel multiples\n");
    printf("  --no-gl              Disable OpenGL 3.3 shaders and use SDL2 renderer\n");
    printf("  --no-vsync           Disable vertical sync\n");
    printf("  --fps <N>            Target display FPS: 0=Auto/VSync, or 30..240\n");
    printf("  --no-interp          Disable sub-frame motion interpolation (23.3 Hz original)\n");
    printf("  --interp             Enable sub-frame motion interpolation (default)\n");
    printf("  --widescreen [mode]  Native widescreen gameplay: off, 16:9 (default), 21:9, auto\n");
    printf("  --no-widescreen      Disable native widescreen (4:3)\n");
    printf("  --skip-intro         Skip startup intro logos and boot straight to menu\n");
    printf("  --no-rumble          Disable gamepad vibration feedback\n");
    printf("  --show-fps           Show top-right FPS & video mode HUD\n");
    printf("  --mute               Disable audio output\n");
    printf("  --master-vol <0-100> Set master audio volume\n");
    printf("  --music-vol <0-100>  Set music volume\n");
    printf("  --sfx-vol <0-100>    Set SFX volume\n");
    printf("  --audio-mode <mode>  Audio mode: stereo, mono, classic\n");
    printf("  --smoke-test <N>     Run N frames headless with scripted input and exit\n");
    printf("  --verify-scene       Verify pixel parity of scene renderer during smoke test\n");
    printf("  --verify-widescreen  Verify native widescreen & auto-4:3 switching during smoke test\n");
    printf("  --verify-savestate   Verify save/load RAM & register round-trip during smoke test\n");
    printf("  --dump-bmp <prefix>  Save key BMP frames during smoke test\n");
    printf("  --test-shaders       Verify OpenGL 3.3 context & all GLSL shaders and exit\n");
    printf("  --test-audio         Verify YM3812, 8-voice SFX & WAV remaster pipeline and exit\n");
    printf("  --test-qol           Verify INI config, key remapping, save states & menu and exit\n");
    printf("\nExternal Audio Overrides (optional):\n");
    printf("  remaster/music/track_NN.wav   Replace OPL2 music track NN (00..23)\n");
    printf("  remaster/sfx/<name>.wav       Replace CT-VOICE SFX (e.g. jump.wav, spotyeah.wav)\n");
    printf("\nHotkeys:\n");
    printf("  F1 / Gamepad Start   Open/close in-game Settings Menu\n");
    printf("  F2                   Cycle video filter (Nearest / Sharp Bilinear / xBRZ HD / CRT)\n");
    printf("  F3                   Cycle aspect ratio (4:3 Crop / 4:3 Full / 1:1 Crop / Stretch)\n");
    printf("  F4                   Toggle integer scaling\n");
    printf("  F5 / Shift+F5        Quick Save to active slot / Cycle save slot (1..5)\n");
    printf("  F9                   Quick Load from active slot\n");
    printf("  \\ / Alt+W            Cycle widescreen mode (Off 4:3 / 16:9 / 21:9 / Auto Wide)\n");
    printf("  [ / ]                Toggle interpolation / Cycle display FPS limit (Auto/60/120/144/240)\n");
    printf("  F6                   Cycle audio mode (Remaster Stereo / Remaster Mono / Classic AdLib)\n");
    printf("  F7                   Toggle FPS counter overlay\n");
    printf("  F8                   Toggle mute\n");
    printf("  - / =                Master volume -/+ 10%% (Shift: Music, Ctrl: SFX)\n");
    printf("  F10                  Reset video filter & aspect to defaults\n");
    printf("  F11 / Alt+Enter      Toggle fullscreen\n");
    printf("  F12                  Save screenshot BMP to screenshots/\n");
}

static int qol_selftest(void) {
    /* 1. Config INI round-trip for Stage 6 fields */
    RemasterConfig a, b;
    config_set_defaults(&a);
    a.skip_intro = 1;
    a.save_slot = 4;
    a.rumble = 0;
    a.key_bind[ACTION_JUMP] = SDL_SCANCODE_W;
    a.key_bind[ACTION_FIRE] = SDL_SCANCODE_J;
    a.pad_bind[PAD_ACTION_JUMP] = SDL_CONTROLLER_BUTTON_Y;

    const char *tmp_ini = "_selftest_qol.ini";
    if (!config_save(&a, tmp_ini)) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: config_save\n");
        return 1;
    }
    config_set_defaults(&b);
    if (!config_load(&b, tmp_ini)) {
        remove(tmp_ini);
        fprintf(stderr, "QOL_SELFTEST_FAIL: config_load\n");
        return 1;
    }
    remove(tmp_ini);
    if (b.skip_intro != 1 || b.save_slot != 4 || b.rumble != 0 ||
        b.key_bind[ACTION_JUMP] != SDL_SCANCODE_W ||
        b.key_bind[ACTION_FIRE] != SDL_SCANCODE_J ||
        b.pad_bind[PAD_ACTION_JUMP] != SDL_CONTROLLER_BUTTON_Y) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: config round-trip mismatch\n");
        return 1;
    }

    /* 2. Key remapping + rumble count test */
    CpuState cpu;
    memset(&cpu, 0, sizeof(cpu));
    cpu.mem = (uint8_t *)calloc(1, MEM_SIZE);
    if (!cpu.mem) return 1;

    a.rumble = 1;
    input_init(&a, 1);
    SDL_Event ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = SDL_KEYDOWN;
    ev.key.keysym.scancode = SDL_SCANCODE_W;
    input_handle_sdl_event(&cpu, &ev);
    /* ACTION_JUMP injects both 0x38 (Alt) and 0x39 (Space) */
    if (mem_r8(&cpu, SEG_OFF(ZX_SEG, 0x018AU + 0x38U)) != 0x80U ||
        mem_r8(&cpu, SEG_OFF(ZX_SEG, 0x018AU + 0x39U)) != 0x80U) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: remapped key inject down failed\n");
        input_shutdown(); free(cpu.mem);
        return 1;
    }
    ev.type = SDL_KEYUP;
    input_handle_sdl_event(&cpu, &ev);
    if (mem_r8(&cpu, SEG_OFF(ZX_SEG, 0x018AU + 0x38U)) != 0x00U ||
        mem_r8(&cpu, SEG_OFF(ZX_SEG, 0x018AU + 0x39U)) != 0x00U) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: remapped key inject up failed\n");
        input_shutdown(); free(cpu.mem);
        return 1;
    }
    input_rumble_sfx("xplosion");
    if (input_get_rumble_count() != 1ULL) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: rumble trigger failed\n");
        input_shutdown(); free(cpu.mem);
        return 1;
    }
    input_shutdown();
    free(cpu.mem);

    /* 3. SaveState + CRC32 self-test */
    if (savestate_selftest() != 0) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: savestate_selftest\n");
        return 1;
    }

    /* 4. In-game Menu self-test */
    if (menu_selftest() != 0) {
        fprintf(stderr, "QOL_SELFTEST_FAIL: menu_selftest\n");
        return 1;
    }

    printf("QOL_SELFTEST_OK\n");
    return 0;
}

int main(int argc, char **argv) {
    attach_parent_console_if_cli(argc);

    const char *data_dir = NULL;
    const char *config_path = "coolspot.ini";
    int mrpink = 0;
    int smoke_frames = 0;
    int verify_scene = 0;
    int verify_widescreen = 0;
    int verify_savestate = 0;
    const char *dump_prefix = NULL;

    /* Pre-scan for --help, --test-shaders, --test-audio, --test-qol, and --config */
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0) {
            print_usage();
            return 0;
        } else if (strcmp(argv[i], "--test-shaders") == 0) {
            int rc = gl_renderer_selftest();
            SDL_Quit();
            return rc;
        } else if (strcmp(argv[i], "--test-audio") == 0) {
            int rc = audio_selftest();
            SDL_Quit();
            return rc;
        } else if (strcmp(argv[i], "--test-qol") == 0) {
            int rc = qol_selftest();
            SDL_Quit();
            return rc;
        } else if (strcmp(argv[i], "--config") == 0 && i + 1 < argc) {
            config_path = argv[++i];
        }
    }

    RemasterConfig cfg;
    config_set_defaults(&cfg);
    int had_config_file = config_load(&cfg, config_path);

    /* CLI flags override INI values without marking cfg.dirty */
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--data") == 0 && i + 1 < argc) {
            data_dir = argv[++i];
        } else if (strcmp(argv[i], "--config") == 0 && i + 1 < argc) {
            i++;
        } else if (strcmp(argv[i], "--mrpink") == 0) {
            mrpink = 1;
        } else if (strcmp(argv[i], "--scale") == 0 && i + 1 < argc) {
            int s = atoi(argv[++i]);
            if (s < 1) s = 1;
            if (s > 8) s = 8;
            cfg.scale = s;
        } else if (strcmp(argv[i], "--fullscreen") == 0) {
            cfg.fullscreen = 1;
        } else if (strcmp(argv[i], "--windowed") == 0) {
            cfg.fullscreen = 0;
        } else if (strcmp(argv[i], "--filter") == 0 && i + 1 < argc) {
            VideoFilter f;
            if (config_parse_filter(argv[++i], &f)) {
                cfg.filter = f;
            } else {
                fprintf(stderr, "Unknown --filter value: %s\n", argv[i]);
            }
        } else if (strcmp(argv[i], "--aspect") == 0 && i + 1 < argc) {
            AspectMode a;
            if (config_parse_aspect(argv[++i], &a)) {
                cfg.aspect = a;
            } else {
                fprintf(stderr, "Unknown --aspect value: %s\n", argv[i]);
            }
        } else if (strcmp(argv[i], "--integer-scale") == 0) {
            cfg.integer_scale = 1;
        } else if (strcmp(argv[i], "--no-gl") == 0) {
            cfg.use_opengl = 0;
        } else if (strcmp(argv[i], "--no-vsync") == 0) {
            cfg.vsync = 0;
        } else if (strcmp(argv[i], "--fps") == 0 && i + 1 < argc) {
            int f = atoi(argv[++i]);
            if (f <= 0) f = 0;
            else if (f < 30) f = 30;
            else if (f > 240) f = 240;
            cfg.target_fps = f;
        } else if (strcmp(argv[i], "--no-interp") == 0) {
            cfg.interpolation = 0;
        } else if (strcmp(argv[i], "--interp") == 0) {
            cfg.interpolation = 1;
        } else if (strcmp(argv[i], "--widescreen") == 0) {
            WidescreenMode w = WIDESCREEN_16_9;
            if (i + 1 < argc && config_parse_widescreen(argv[i + 1], &w)) {
                i++;
            }
            cfg.widescreen = w;
        } else if (strcmp(argv[i], "--no-widescreen") == 0) {
            cfg.widescreen = WIDESCREEN_OFF;
        } else if (strcmp(argv[i], "--skip-intro") == 0) {
            cfg.skip_intro = 1;
        } else if (strcmp(argv[i], "--no-rumble") == 0) {
            cfg.rumble = 0;
        } else if (strcmp(argv[i], "--show-fps") == 0) {
            cfg.show_fps = 1;
        } else if (strcmp(argv[i], "--mute") == 0) {
            cfg.mute = 1;
        } else if (strcmp(argv[i], "--master-vol") == 0 && i + 1 < argc) {
            int v = atoi(argv[++i]);
            if (v < 0) v = 0; else if (v > 100) v = 100;
            cfg.master_vol = v;
        } else if (strcmp(argv[i], "--music-vol") == 0 && i + 1 < argc) {
            int v = atoi(argv[++i]);
            if (v < 0) v = 0; else if (v > 100) v = 100;
            cfg.music_vol = v;
        } else if (strcmp(argv[i], "--sfx-vol") == 0 && i + 1 < argc) {
            int v = atoi(argv[++i]);
            if (v < 0) v = 0; else if (v > 100) v = 100;
            cfg.sfx_vol = v;
        } else if (strcmp(argv[i], "--audio-mode") == 0 && i + 1 < argc) {
            const char *m = argv[++i];
            if (strcmp(m, "classic") == 0) {
                cfg.remaster_audio = 0;
                cfg.opl_stereo = 0;
            } else if (strcmp(m, "mono") == 0) {
                cfg.remaster_audio = 1;
                cfg.opl_stereo = 0;
            } else if (strcmp(m, "stereo") == 0) {
                cfg.remaster_audio = 1;
                cfg.opl_stereo = 1;
            } else {
                fprintf(stderr, "Unknown --audio-mode value: %s\n", m);
            }
        } else if (strcmp(argv[i], "--smoke-test") == 0 && i + 1 < argc) {
            smoke_frames = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--verify-scene") == 0) {
            verify_scene = 1;
        } else if (strcmp(argv[i], "--verify-widescreen") == 0) {
            verify_widescreen = 1;
        } else if (strcmp(argv[i], "--verify-savestate") == 0) {
            verify_savestate = 1;
        } else if (strcmp(argv[i], "--dump-bmp") == 0 && i + 1 < argc) {
            dump_prefix = argv[++i];
        }
    }

    /* Auto-detect game data directory if --data not passed */
    static const char *candidates[] = { ".", "..", "../..", "c:/DEV/Cool Spot" };
    if (!data_dir) {
        for (size_t i = 0; i < sizeof(candidates) / sizeof(candidates[0]); i++) {
            if (file_exists_in_dir(candidates[i], "ZX.BUM") ||
                file_exists_in_dir(candidates[i], "zx.bum")) {
                data_dir = candidates[i];
                break;
            }
        }
        if (!data_dir) data_dir = ".";
    }

    CpuState cpu;
    memset(&cpu, 0, sizeof(cpu));
    cpu.mem = (uint8_t *)calloc(1, MEM_SIZE);
    if (!cpu.mem) {
        fprintf(stderr, "Failed to allocate 1MB+64KB guest RAM\n");
        return 1;
    }

    char zx_path[1024], mus_path[1024];
    snprintf(zx_path, sizeof(zx_path), "%s/ZX.BUM", data_dir);
    snprintf(mus_path, sizeof(mus_path), "%s/MUS.BUM", data_dir);
    if (!file_exists_in_dir(data_dir, "ZX.BUM")) {
        snprintf(zx_path, sizeof(zx_path), "%s/zx.bum", data_dir);
    }
    if (!file_exists_in_dir(data_dir, "MUS.BUM")) {
        snprintf(mus_path, sizeof(mus_path), "%s/mus.bum", data_dir);
    }

    if (!load_mz_into_mem(&cpu, zx_path, "ZX.BUM", ZX_SEG,
                          ZX_EXPECTED_SIZE, ZX_EXPECTED_SHA256, smoke_frames > 0)) {
        free(cpu.mem);
        return 1;
    }
    if (!load_mz_into_mem(&cpu, mus_path, "MUS.BUM", MUS_SEG,
                          MUS_EXPECTED_SIZE, MUS_EXPECTED_SHA256, smoke_frames > 0)) {
        free(cpu.mem);
        return 1;
    }

    /* Replicate SPOT.EXE IVT setup at 0000:0220..0228 */
    mem_w16(&cpu, 0x0220, 0x0000);
    mem_w16(&cpu, 0x0222, MUS_SEG);
    mem_w16(&cpu, 0x0224, mrpink ? 0x3939U : 0x0000U);
    mem_w16(&cpu, 0x0226, PSP_SEG);

    /* Initial CPU registers as DOS EXEC sets for ZX.BUM (CS:IP=ZX_SEG:0100, SS:SP=ZX_SEG+0x0FFE:0x0100, DS=ES=PSP_SEG) */
    cpu.cs = ZX_SEG;
    cpu.ds = PSP_SEG;
    cpu.es = PSP_SEG;
    cpu.ss = (uint16_t)(ZX_SEG + 0x0FFEU);
    cpu.sp = 0x0100;
    cpu.intf = 1;

    dos_init(data_dir);
    scene_init(verify_scene, verify_widescreen);
    savestate_init(verify_savestate);
    video_init(&cfg, smoke_frames, dump_prefix);
    menu_init(&cfg, config_path);
    audio_init(&cfg, data_dir, smoke_frames > 0);
    input_init(&cfg, smoke_frames > 0);

    zx_run(&cpu, 0x0100);

    int verify_failed = 0;
    if (smoke_frames > 0) {
        printf("SMOKE_TEST_DONE frames=%llu fault_ip=0x%04X opl_writes=%llu voc_plays=%llu\n",
               (unsigned long long)video_get_frame_count(),
               cpu.fault_ip,
               (unsigned long long)audio_get_opl_writes(),
               (unsigned long long)audio_get_voc_plays());
        if (verify_scene) {
            scene_print_verify_report();
            if (!scene_verify_ok()) {
                verify_failed = 1;
            }
        }
        if (verify_widescreen) {
            scene_print_widescreen_report();
            if (!scene_verify_widescreen_ok()) {
                verify_failed = 1;
            }
        }
        if (verify_savestate) {
            savestate_print_verify_report();
            if (!savestate_verify_ok()) {
                verify_failed = 1;
            }
            savestate_cleanup_smoke();
        }
    } else {
        if (cfg.dirty || !had_config_file) {
            config_save(&cfg, config_path);
        }
        if (cpu.fault_ip != 0) {
            char msg[512];
            snprintf(msg, sizeof(msg),
                     "Uncompiled ZX target CS:0x%04X (from 0x%04X)\n"
                     "AX=%04X BX=%04X CX=%04X DX=%04X SI=%04X DI=%04X BP=%04X SP=%04X\n"
                     "CS=%04X DS=%04X ES=%04X SS=%04X\n",
                     cpu.fault_ip, cpu.last_ip,
                     cpu.ax, cpu.bx, cpu.cx, cpu.dx, cpu.si, cpu.di, cpu.bp, cpu.sp,
                     cpu.cs, cpu.ds, cpu.es, cpu.ss);
            FILE *efp = fopen("coolspot_error.log", "w");
            if (efp) {
                fputs(msg, efp);
                fclose(efp);
            }
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Cool Spot - Recompilation Fault", msg, NULL);
        }
    }

    input_shutdown();
    audio_shutdown();
    video_shutdown();
    dos_shutdown();
    if (smoke_frames <= 0) SDL_Quit();

    int rc = cpu.fault_ip ? 2 : (verify_failed ? 3 : cpu.exit_code);
    free(cpu.mem);
    return rc;
}
