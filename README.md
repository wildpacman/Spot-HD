# Spot HD

**A native C99 / SDL2 / OpenGL 3.3 static recompilation and HD remaster of *Cool Spot* (1994 MS-DOS).**

![C99](https://img.shields.io/badge/language-C99-blue)
![SDL2](https://img.shields.io/badge/platform-SDL2-green)
![OpenGL](https://img.shields.io/badge/renderer-OpenGL%203.3-orange)
![License](https://img.shields.io/badge/license-MIT-lightgrey)

| Original 4:3 (`288x192`) | Spot HD Native 16:9 (`410x192`) |
| :---: | :---: |
| ![Original 4:3 Gameplay](docs/screenshot_classic.png) | ![Native 16:9 Widescreen Gameplay](docs/screenshot_widescreen.png) |

---

## About

**Spot HD** is **not** a DOSBox wrapper or a runtime x86 CPU emulator. Using a custom static recompiler ([`recomp/tools/recomp.py`](recomp/tools/recomp.py)), the original 1994 DOS executables (`ZX.BUM` and `MUS.BUM`) are translated ahead-of-time into portable C99 code and paired with a modern SDL2 + OpenGL 3.3 runtime engine.

Because the engine has direct introspection into guest memory, tilemaps, parallax layers, and sprite queues, Spot HD preserves 100% original game physics and timing while delivering modern remaster features that are impossible in a traditional emulator: **true native widescreen**, **high-refresh sub-frame motion interpolation**, **hardware-accurate stereo OPL2 + polyphonic DSP audio**, **save states**, and a **live in-game settings menu**.

> **Note:** No copyrighted original game assets are included in this repository or in release downloads. You must provide your own copy of the original 1994 DOS *Cool Spot* files.

---

## Features

### Visuals & Widescreen
- **Native Widescreen (`16:9`, `21:9`, `Auto Wide`, `Off 4:3`)**:
  - Dynamically expands the horizontal camera viewport (`288x192` up to `576x192`) without stretching pixel art.
  - 3-section adaptive widescreen HUD that anchors left/center/right panels seamlessly across the top bar.
  - Extended parallax scrolling and expanded off-screen entity spawn/despawn bounds so enemies and collectibles do not pop in at widescreen edges.
  - Automatic `4:3` presentation for title screens, menus, *Hero Wanted*, and *Shell Shock* screens.
- **High-FPS Sub-Frame Motion Interpolation**:
  - Decouples display presentation (`60` / `120` / `144` / `240` Hz or monitor `VSync`) from the original `70 Hz` (`23.3 Hz` effective logic) simulation tick.
  - Smoothly interpolates camera, parallax layers, sprites, and Spot's movement (including post-hit blinking frames), or toggle back to authentic `23 Hz` at any time.
- **OpenGL 3.3 Post-Processing Shaders** (with automatic SDL2 renderer fallback):
  - `Nearest`, `Sharp Bilinear`, `xBRZ HD`, and `CRT Trinitron`.
  - Aspect ratio modes (`4:3 Crop`, `4:3 Full`, `1:1 Crop`, `Stretch`) and optional Integer Scaling.

### Audio & Soundtrack
- **Hardware-Accurate YM3812 (OPL2) Synthesizer**:
  - Full dual-operator FM + additive synthesis, waveform select, KSL/KSR/ADS/R envelopes, and 23-bit LFSR rhythm percussion.
  - Remaster DSP pipeline featuring stereo OPL2 chorus, retro warmth EQ, DC blocker, and light stereo Schroeder room reverb (plus a **Classic AdLib** toggle for pure 1994 mono/unfiltered output).
- **8-Voice Polyphonic CT-VOICE SFX Mixer**:
  - Replaces the original single-channel 11.1 kHz voice cutoff with 8 simultaneous stereo-panned voices, cubic interpolation, anti-aliasing LPF, and soft limiting.
- **Drop-In External HD Audio Overrides**:
  - Automatically loads external `.wav` replacements for both music (`remaster/music/track_NN.wav`) and sound effects (`remaster/sfx/<name>.wav`), falling back cleanly to OPL2/VOC if a file is absent.

### Quality of Life & Controls
- **Live In-Game Settings Menu (`F1` / Gamepad `Start`)**:
  - 5 tabs (**VIDEO**, **AUDIO**, **SAVES**, **CONTROLS**, **GAME**) rendered directly over the paused game with real-time background preview when changing shaders, aspect ratios, or widescreen modes.
- **5-Slot Save States (`F5` / `F9` / `Shift+F5`)**:
  - Serializes CPU registers, full guest RAM, DOS heap & EMS pages, VGA palette/CRTC state, YM3812 OPL2 & active OST track, and scene interpolation snapshots into CRC32-verified `.css` files under `saves/`.
- **Full Keyboard & Gamepad Remapping + Rumble**:
  - Plug-and-play `SDL_GameController` support with hot-plugging, analog stick + D-Pad movement, interactive key/button binding in the `CONTROLS` tab, and `SDL_GameControllerRumble` vibration on damage, life loss, and explosions.
- **Extra Comfort**:
  - Optional `--skip-intro` (or menu toggle) to jump straight past startup logos to the Main Menu.
  - Persistent `coolspot.ini` configuration, `F12` BMP screenshots (`screenshots/`), and `F7` FPS/mode overlay.

---

## Quick Start (Windows)

1. Download the latest `SpotHD-v*.zip` from the [Releases](../../releases) page.
2. Extract `coolspot.exe` and `SDL2.dll` into your original 1994 DOS *Cool Spot* directory (the folder containing `ZX.BUM`, `MUS.BUM`, `L1A_MAP.PAC`, `*.XED`, etc.) — **or** extract anywhere and launch with `--data "C:\path\to\Cool Spot"`.
   - No `SETSND.EXE` / `SET.DAT` configuration is needed: Spot HD automatically provides Sound Blaster + AdLib (OPL2) audio out of the box.
   - Supported original DOS binary checksums for prebuilt releases:
     - `ZX.BUM`: `66,016` bytes, SHA-256 `ef502f63041f551c1e98fecfbc656d2f5e3dbd1d4de2ef8bdd2cbb22396f1c55`
     - `MUS.BUM`: `16,225` bytes, SHA-256 `d6d106e1a6b6348b70aaeb85100a4b4f6997eb666072fccf172726737dceed01`
     *(If your DOS copy has a different revision, you can recompile from source against your files using `recomp/tools/recomp.py`.)*
3. Run `coolspot.exe` (launches in borderless fullscreen by default; pass `--windowed` or press `F11` / `Alt+Enter` for windowed mode).
4. Press **`F1`** (or **`Start`** on a controller) at any time to configure widescreen, shaders, audio, save states, and controls.

---

## Controls & Hotkeys

### Default Gameplay Controls

| Action | Keyboard | Gamepad |
| :--- | :--- | :--- |
| **Move** | Arrow Keys | D-Pad / Left Stick |
| **Jump / Menu Confirm** | `Space` | `A` |
| **Fire / Throw** | `Left Ctrl` | `X` |
| **Original Game Pause** | `P` | `Back` |
| **Settings Menu** | `F1` | `Start` |
| **Abort Level (when paused / in-game)** | `Esc` -> `Y` | — |

All gameplay keyboard and gamepad actions can be rebound in-game under **`F1` → `CONTROLS`** and are saved to `coolspot.ini`.

### Remaster Hotkeys

| Key | Action |
| :--- | :--- |
| `F1` / Gamepad `Start` | Open / close in-game Settings Menu |
| `F2` | Cycle video filter (`Nearest` / `Sharp Bilinear` / `xBRZ HD` / `CRT Trinitron`) |
| `F3` | Cycle aspect ratio (`4:3 Crop` / `4:3 Full` / `1:1 Crop` / `Stretch`) |
| `F4` | Toggle integer scaling |
| `F5` / `Shift+F5` | Quick Save to active slot / Cycle active save slot (`1..5`) |
| `F9` | Quick Load from active slot |
| `\` or `Alt+W` | Cycle widescreen mode (`Off 4:3` / `16:9 Native` / `21:9 Native` / `Auto Wide`) |
| `[` | Toggle sub-frame motion interpolation (`Smooth` / `23 Hz Original`) |
| `]` | Cycle display FPS limit (`Auto` / `60` / `120` / `144` / `240`) |
| `F6` | Cycle audio mode (`Remaster Stereo` / `Remaster Mono` / `Classic AdLib`) |
| `F7` | Toggle FPS & video mode HUD overlay |
| `F8` | Toggle audio mute |
| `-` / `=` | Master volume -/+ 10% (`Shift`: Music, `Ctrl`: SFX) |
| `F10` | Reset video filter, aspect, and widescreen to defaults |
| `F11` / `Alt+Enter` | Toggle borderless fullscreen |
| `F12` | Save screenshot BMP to `screenshots/` |

---

## Command-Line Options

| Option | Description |
| :--- | :--- |
| `--data <dir>` | Directory containing original game files (`ZX.BUM`, `MUS.BUM`, etc.) |
| `--config <path>` | Configuration INI path (default: `coolspot.ini`) |
| `--mrpink` | Enable original `'mrpink'` cheat mode |
| `--scale <1..8>` | Initial windowed scale factor (default: `3` → `960x720` in 4:3) |
| `--fullscreen` | Start in borderless fullscreen mode (default) |
| `--windowed` | Start in windowed mode |
| `--filter <mode>` | Video filter: `nearest`, `sharp`, `xbrz`, `crt` |
| `--aspect <mode>` | Aspect mode: `crop43`, `43`, `crop11`, `stretch` |
| `--integer-scale` | Snap viewport to integer pixel multiples |
| `--no-gl` | Disable OpenGL 3.3 shaders and use SDL2 renderer |
| `--no-vsync` | Disable vertical sync |
| `--fps <N>` | Target display FPS: `0` (Auto/VSync) or `30..240` |
| `--interp` / `--no-interp` | Enable (default) or disable sub-frame motion interpolation |
| `--widescreen [mode]` | Native widescreen gameplay: `off`, `16:9` (default when flag passed), `21:9`, `auto` |
| `--no-widescreen` | Disable native widescreen (`4:3`) |
| `--skip-intro` | Skip startup intro logos and boot straight to the Main Menu |
| `--no-rumble` | Disable gamepad vibration feedback |
| `--show-fps` | Show top-right FPS & video mode HUD |
| `--mute` | Disable audio output |
| `--master-vol <0-100>` | Set master audio volume |
| `--music-vol <0-100>` | Set music volume |
| `--sfx-vol <0-100>` | Set SFX volume |
| `--audio-mode <mode>` | Audio mode: `stereo`, `mono`, `classic` |

---

## Custom Soundtrack & HD SFX Packs

Place uncompressed PCM `.wav` files next to your game data directory (`--data <dir>`) to override original OPL2 music or 8-bit `.XED` sound effects on the fly:

```text
<game_dir>/
└── remaster/
    ├── music/
    │   ├── track_00.wav    # Music track IDs 00..23
    │   └── track_01.wav
    └── sfx/
        ├── jump.wav        # Lowercase stem matching original .XED filenames
        ├── spotyeah.wav
        └── xplosion.wav
```

---

## Building from Source

### Prerequisites
- C99 compiler (`gcc` via MSYS2 MinGW64 on Windows, or `gcc`/`clang` on Linux)
- `SDL2` development libraries (`SDL2`, `SDL2main` on Windows)
- `OpenGL` (`opengl32` on Windows, `OpenGL::GL` on Linux)
- `CMake` 3.16+ (optional)

### Windows (MSYS2 MinGW64)

```powershell
$env:PATH = "C:\msys64\mingw64\bin;$env:PATH"
$rt = (Get-ChildItem recomp/src/runtime/*.c).FullName
$rc = (Get-ChildItem recomp/src/recomp/*.c).FullName
gcc -std=c99 -O2 -Wall -Wextra -Wno-unused-parameter `
    -I"C:\msys64\mingw64\include\SDL2" -I"recomp/src/runtime" -I"recomp/src/recomp" `
    $rt $rc -L"C:\msys64\mingw64\lib" -lmingw32 -lSDL2main -lSDL2 -lopengl32 -lm -static-libgcc -mwindows `
    -o recomp/build/coolspot.exe
```

### CMake (Linux / MSYS2)

```bash
cmake -S recomp -B recomp/build -DCMAKE_BUILD_TYPE=Release
cmake --build recomp/build -j
```

---

## Automated Verification & Self-Tests

Spot HD includes built-in headless regression suites to verify shaders, audio DSP, save states, pixel-parity scene reconstruction, and widescreen behavior:

```bash
# Verify OpenGL 3.3 context & all GLSL shader programs
coolspot --test-shaders

# Verify YM3812 OPL2 synthesis, LFSR percussion, 8-voice SFX & WAV streaming
coolspot --test-audio

# Verify INI config round-trip, key remapping, rumble, CRC32 save states & OSD menu
coolspot --test-qol

# Full 3400-frame headless gameplay verification (scene pixel parity + 16:9 widescreen + save/load round-trip)
coolspot --data "<game_dir>" --smoke-test 3400 --widescreen 16:9 --verify-scene --verify-widescreen --verify-savestate

# Verify skip-intro boot straight to Main Menu
coolspot --data "<game_dir>" --smoke-test 400 --skip-intro
```

---

## Architecture Overview

```text
recomp/
├── CMakeLists.txt
├── tools/
│   └── recomp.py          # Static 8086/386 -> C99 binary translator for ZX.BUM & MUS.BUM
└── src/
    ├── recomp/            # Statically recompiled game & music driver chunks (zx_00..15, mus.c)
    └── runtime/           # Modern C99 + SDL2 + OpenGL 3.3 runtime
        ├── main.c         # Entry point, CLI, MZ loader, self-tests
        ├── dos_bios.c     # DOS INT 21h/10h/67h (EMS), file I/O, state serialization
        ├── scene.c        # Game scene introspection, sub-frame interp & native widescreen renderer
        ├── gl_renderer.c  # OpenGL 3.3 shader pipeline (Nearest, Sharp Bilinear, xBRZ, CRT)
        ├── video.c        # Frame pacing, hotkeys, screenshots, menu loop
        ├── osd.c          # 640x360 software RGBA overlay & bitmap font
        ├── menu.c         # 5-tab live in-game settings menu
        ├── savestate.c    # 5-slot full-machine CRC32 save/load engine
        ├── opl2.c         # Hardware-accurate YM3812 OPL2 emulator
        ├── audio_ext.c    # External WAV OST & SFX loader/streamer
        ├── audio.c        # 8-voice SFX DSP mixer, chorus, EQ, reverb
        ├── input.c        # Keyboard/gamepad remapping & rumble feedback
        └── config.c       # Persistent INI parser & writer
```

---

## Legal Disclaimer

This project is an independent, non-commercial fan-made static recompilation and source port engine. **It does not contain any original copyrighted assets, graphics, sound effects, music, or game data** from *Cool Spot* (1994). You must legally own and supply the original MS-DOS game files to play.

*Cool Spot* and all related characters and trademarks are the property of their respective owners (Virgin Interactive / Dr Pepper / Seven-Up).
