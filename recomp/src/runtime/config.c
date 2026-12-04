#include "config.h"
#include <SDL.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int str_ieq(const char *a, const char *b) {
    if (!a || !b) return 0;
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) return 0;
        a++;
        b++;
    }
    return *a == '\0' && *b == '\0';
}

static char *trim_ws(char *s) {
    while (*s && isspace((unsigned char)*s)) s++;
    size_t len = strlen(s);
    while (len > 0 && isspace((unsigned char)s[len - 1])) {
        s[--len] = '\0';
    }
    return s;
}

static int parse_bool_or_int(const char *s, int *out) {
    if (!s || !*s) return 0;
    if (str_ieq(s, "true") || str_ieq(s, "on") || str_ieq(s, "yes")) {
        *out = 1;
        return 1;
    }
    if (str_ieq(s, "false") || str_ieq(s, "off") || str_ieq(s, "no")) {
        *out = 0;
        return 1;
    }
    char *end = NULL;
    long v = strtol(s, &end, 10);
    if (end && *end == '\0') {
        *out = (int)v;
        return 1;
    }
    return 0;
}

static int clamp_int(int v, int lo, int hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

void config_set_control_defaults(RemasterConfig *cfg) {
    if (!cfg) return;
    cfg->key_bind[ACTION_LEFT]  = SDL_SCANCODE_LEFT;
    cfg->key_bind[ACTION_RIGHT] = SDL_SCANCODE_RIGHT;
    cfg->key_bind[ACTION_UP]    = SDL_SCANCODE_UP;
    cfg->key_bind[ACTION_DOWN]  = SDL_SCANCODE_DOWN;
    cfg->key_bind[ACTION_JUMP]  = SDL_SCANCODE_SPACE;
    cfg->key_bind[ACTION_FIRE]  = SDL_SCANCODE_LCTRL;
    cfg->key_bind[ACTION_PAUSE] = SDL_SCANCODE_P;

    cfg->pad_bind[PAD_ACTION_JUMP]  = SDL_CONTROLLER_BUTTON_A;
    cfg->pad_bind[PAD_ACTION_FIRE]  = SDL_CONTROLLER_BUTTON_X;
    cfg->pad_bind[PAD_ACTION_PAUSE] = SDL_CONTROLLER_BUTTON_BACK;

    cfg->rumble = 1;
}

void config_set_defaults(RemasterConfig *cfg) {
    if (!cfg) return;
    memset(cfg, 0, sizeof(*cfg));
    cfg->scale = 3;
    cfg->fullscreen = 0;
    cfg->vsync = 1;
    cfg->filter = FILTER_SHARP_BILINEAR;
    cfg->aspect = ASPECT_4_3;
    cfg->integer_scale = 0;
    cfg->show_fps = 0;
    cfg->use_opengl = 1;

    cfg->mute = 0;
    cfg->master_vol = 100;
    cfg->music_vol = 85;
    cfg->sfx_vol = 100;
    cfg->opl_stereo = 1;
    cfg->remaster_audio = 1;

    cfg->widescreen = WIDESCREEN_OFF;
    cfg->target_fps = 0;
    cfg->interpolation = 1;
    cfg->skip_intro = 0;
    cfg->save_slot = 1;

    config_set_control_defaults(cfg);

    cfg->dirty = 0;
}

const char *config_filter_name(VideoFilter filter) {
    switch (filter) {
        case FILTER_NEAREST:        return "Nearest";
        case FILTER_SHARP_BILINEAR: return "Sharp Bilinear";
        case FILTER_XBRZ:           return "xBRZ HD";
        case FILTER_CRT:            return "CRT Trinitron";
        default:                    return "Sharp Bilinear";
    }
}

const char *config_filter_key(VideoFilter filter) {
    switch (filter) {
        case FILTER_NEAREST:        return "nearest";
        case FILTER_SHARP_BILINEAR: return "sharp_bilinear";
        case FILTER_XBRZ:           return "xbrz";
        case FILTER_CRT:            return "crt";
        default:                    return "sharp_bilinear";
    }
}

const char *config_aspect_name(AspectMode aspect) {
    switch (aspect) {
        case ASPECT_CROP_4_3: return "4:3 Crop";
        case ASPECT_4_3:      return "4:3 Full";
        case ASPECT_CROP_1_1: return "1:1 Crop";
        case ASPECT_STRETCH:  return "Stretch";
        default:              return "4:3 Crop";
    }
}

const char *config_aspect_key(AspectMode aspect) {
    switch (aspect) {
        case ASPECT_CROP_4_3: return "crop_4_3";
        case ASPECT_4_3:      return "4_3";
        case ASPECT_CROP_1_1: return "crop_1_1";
        case ASPECT_STRETCH:  return "stretch";
        default:              return "4_3";
    }
}

const char *config_widescreen_name(WidescreenMode mode) {
    switch (mode) {
        case WIDESCREEN_OFF:  return "Off (4:3)";
        case WIDESCREEN_16_9: return "16:9 Native";
        case WIDESCREEN_21_9: return "21:9 Native";
        case WIDESCREEN_AUTO: return "Auto Wide";
        default:              return "Off (4:3)";
    }
}

const char *config_widescreen_key(WidescreenMode mode) {
    switch (mode) {
        case WIDESCREEN_OFF:  return "off";
        case WIDESCREEN_16_9: return "16_9";
        case WIDESCREEN_21_9: return "21_9";
        case WIDESCREEN_AUTO: return "auto";
        default:              return "off";
    }
}

int config_parse_filter(const char *s, VideoFilter *out) {
    if (!s || !out) return 0;
    if (str_ieq(s, "nearest")) { *out = FILTER_NEAREST; return 1; }
    if (str_ieq(s, "sharp") || str_ieq(s, "sharp_bilinear") || str_ieq(s, "sharp-bilinear")) {
        *out = FILTER_SHARP_BILINEAR;
        return 1;
    }
    if (str_ieq(s, "xbrz")) { *out = FILTER_XBRZ; return 1; }
    if (str_ieq(s, "crt"))  { *out = FILTER_CRT; return 1; }

    int n = 0;
    if (parse_bool_or_int(s, &n) && n >= 0 && n < FILTER_COUNT) {
        *out = (VideoFilter)n;
        return 1;
    }
    return 0;
}

int config_parse_aspect(const char *s, AspectMode *out) {
    if (!s || !*s || !out) return 0;
    if (str_ieq(s, "crop43") || str_ieq(s, "crop_4_3") || str_ieq(s, "crop-4-3")) {
        *out = ASPECT_CROP_4_3;
        return 1;
    }
    if (str_ieq(s, "43") || str_ieq(s, "4_3") || str_ieq(s, "4:3") || str_ieq(s, "full43")) {
        *out = ASPECT_4_3;
        return 1;
    }
    if (str_ieq(s, "crop11") || str_ieq(s, "crop_1_1") || str_ieq(s, "crop-1-1") || str_ieq(s, "1:1")) {
        *out = ASPECT_CROP_1_1;
        return 1;
    }
    if (str_ieq(s, "stretch") || str_ieq(s, "fill")) {
        *out = ASPECT_STRETCH;
        return 1;
    }

    int n = 0;
    if (parse_bool_or_int(s, &n) && n >= 0 && n < ASPECT_COUNT) {
        *out = (AspectMode)n;
        return 1;
    }
    return 0;
}

int config_parse_widescreen(const char *s, WidescreenMode *out) {
    if (!s || !*s || !out) return 0;
    if (str_ieq(s, "off") || str_ieq(s, "0") || str_ieq(s, "false") || str_ieq(s, "no")) {
        *out = WIDESCREEN_OFF;
        return 1;
    }
    if (str_ieq(s, "16:9") || str_ieq(s, "16_9") || str_ieq(s, "169") ||
        str_ieq(s, "on") || str_ieq(s, "1") || str_ieq(s, "true") || str_ieq(s, "yes")) {
        *out = WIDESCREEN_16_9;
        return 1;
    }
    if (str_ieq(s, "21:9") || str_ieq(s, "21_9") || str_ieq(s, "219") || str_ieq(s, "2")) {
        *out = WIDESCREEN_21_9;
        return 1;
    }
    if (str_ieq(s, "auto") || str_ieq(s, "3")) {
        *out = WIDESCREEN_AUTO;
        return 1;
    }
    return 0;
}

const char *config_action_name(GameAction action) {
    switch (action) {
        case ACTION_LEFT:  return "Key Left";
        case ACTION_RIGHT: return "Key Right";
        case ACTION_UP:    return "Key Up";
        case ACTION_DOWN:  return "Key Down";
        case ACTION_JUMP:  return "Key Jump";
        case ACTION_FIRE:  return "Key Fire";
        case ACTION_PAUSE: return "Key Pause";
        default:           return "Unknown";
    }
}

const char *config_pad_action_name(PadAction action) {
    switch (action) {
        case PAD_ACTION_JUMP:  return "Pad Jump";
        case PAD_ACTION_FIRE:  return "Pad Fire";
        case PAD_ACTION_PAUSE: return "Pad Pause";
        default:               return "Unknown";
    }
}

const char *config_scancode_name(int scancode) {
    if (scancode <= 0 || scancode >= SDL_NUM_SCANCODES) return "Unbound";
    const char *name = SDL_GetScancodeName((SDL_Scancode)scancode);
    return (name && name[0]) ? name : "Unknown";
}

int config_parse_scancode(const char *s, int *out_scancode) {
    if (!s || !*s || !out_scancode) return 0;
    SDL_Scancode sc = SDL_GetScancodeFromName(s);
    if (sc > SDL_SCANCODE_UNKNOWN && sc < SDL_NUM_SCANCODES) {
        *out_scancode = (int)sc;
        return 1;
    }
    char *end = NULL;
    long v = strtol(s, &end, 10);
    if (end && *end == '\0' && v > 0 && v < SDL_NUM_SCANCODES) {
        *out_scancode = (int)v;
        return 1;
    }
    return 0;
}

const char *config_pad_button_name(int button) {
    if (button < 0 || button >= SDL_CONTROLLER_BUTTON_MAX) return "Unbound";
    switch ((SDL_GameControllerButton)button) {
        case SDL_CONTROLLER_BUTTON_A:             return "A";
        case SDL_CONTROLLER_BUTTON_B:             return "B";
        case SDL_CONTROLLER_BUTTON_X:             return "X";
        case SDL_CONTROLLER_BUTTON_Y:             return "Y";
        case SDL_CONTROLLER_BUTTON_BACK:          return "Back";
        case SDL_CONTROLLER_BUTTON_GUIDE:         return "Guide";
        case SDL_CONTROLLER_BUTTON_START:         return "Start";
        case SDL_CONTROLLER_BUTTON_LEFTSTICK:     return "L3";
        case SDL_CONTROLLER_BUTTON_RIGHTSTICK:    return "R3";
        case SDL_CONTROLLER_BUTTON_LEFTSHOULDER:  return "LB";
        case SDL_CONTROLLER_BUTTON_RIGHTSHOULDER: return "RB";
        case SDL_CONTROLLER_BUTTON_DPAD_UP:       return "D-Up";
        case SDL_CONTROLLER_BUTTON_DPAD_DOWN:     return "D-Down";
        case SDL_CONTROLLER_BUTTON_DPAD_LEFT:     return "D-Left";
        case SDL_CONTROLLER_BUTTON_DPAD_RIGHT:    return "D-Right";
        default: {
            const char *name = SDL_GameControllerGetStringForButton((SDL_GameControllerButton)button);
            return (name && name[0]) ? name : "Unknown";
        }
    }
}

int config_parse_pad_button(const char *s, int *out_button) {
    if (!s || !*s || !out_button) return 0;
    SDL_GameControllerButton btn = SDL_GameControllerGetButtonFromString(s);
    if (btn != SDL_CONTROLLER_BUTTON_INVALID && btn >= 0 && btn < SDL_CONTROLLER_BUTTON_MAX) {
        *out_button = (int)btn;
        return 1;
    }
    if (str_ieq(s, "A"))      { *out_button = SDL_CONTROLLER_BUTTON_A; return 1; }
    if (str_ieq(s, "B"))      { *out_button = SDL_CONTROLLER_BUTTON_B; return 1; }
    if (str_ieq(s, "X"))      { *out_button = SDL_CONTROLLER_BUTTON_X; return 1; }
    if (str_ieq(s, "Y"))      { *out_button = SDL_CONTROLLER_BUTTON_Y; return 1; }
    if (str_ieq(s, "Back"))   { *out_button = SDL_CONTROLLER_BUTTON_BACK; return 1; }
    if (str_ieq(s, "Guide"))  { *out_button = SDL_CONTROLLER_BUTTON_GUIDE; return 1; }
    if (str_ieq(s, "Start"))  { *out_button = SDL_CONTROLLER_BUTTON_START; return 1; }
    if (str_ieq(s, "L3"))     { *out_button = SDL_CONTROLLER_BUTTON_LEFTSTICK; return 1; }
    if (str_ieq(s, "R3"))     { *out_button = SDL_CONTROLLER_BUTTON_RIGHTSTICK; return 1; }
    if (str_ieq(s, "LB"))     { *out_button = SDL_CONTROLLER_BUTTON_LEFTSHOULDER; return 1; }
    if (str_ieq(s, "RB"))     { *out_button = SDL_CONTROLLER_BUTTON_RIGHTSHOULDER; return 1; }
    if (str_ieq(s, "D-Up"))   { *out_button = SDL_CONTROLLER_BUTTON_DPAD_UP; return 1; }
    if (str_ieq(s, "D-Down")) { *out_button = SDL_CONTROLLER_BUTTON_DPAD_DOWN; return 1; }
    if (str_ieq(s, "D-Left")) { *out_button = SDL_CONTROLLER_BUTTON_DPAD_LEFT; return 1; }
    if (str_ieq(s, "D-Right")){ *out_button = SDL_CONTROLLER_BUTTON_DPAD_RIGHT; return 1; }

    char *end = NULL;
    long v = strtol(s, &end, 10);
    if (end && *end == '\0' && v >= 0 && v < SDL_CONTROLLER_BUTTON_MAX) {
        *out_button = (int)v;
        return 1;
    }
    return 0;
}

int config_load(RemasterConfig *cfg, const char *path) {
    if (!cfg || !path) return 0;
    FILE *fp = fopen(path, "r");
    if (!fp) return 0;

    char line[512];
    char section[64] = "";

    while (fgets(line, sizeof(line), fp)) {
        char *p = trim_ws(line);
        if (*p == '\0' || *p == '#' || *p == ';') continue;

        if (*p == '[') {
            char *end = strchr(p, ']');
            if (end) {
                *end = '\0';
                snprintf(section, sizeof(section), "%s", trim_ws(p + 1));
            }
            continue;
        }

        char *eq = strchr(p, '=');
        if (!eq) continue;
        *eq = '\0';
        char *key = trim_ws(p);
        char *val = trim_ws(eq + 1);
        int iv = 0;

        if (section[0] == '\0' || str_ieq(section, "video")) {
            if (str_ieq(key, "scale") && parse_bool_or_int(val, &iv)) {
                cfg->scale = clamp_int(iv, 1, 8);
            } else if (str_ieq(key, "fullscreen") && parse_bool_or_int(val, &iv)) {
                cfg->fullscreen = iv ? 1 : 0;
            } else if (str_ieq(key, "vsync") && parse_bool_or_int(val, &iv)) {
                cfg->vsync = iv ? 1 : 0;
            } else if (str_ieq(key, "filter")) {
                VideoFilter f;
                if (config_parse_filter(val, &f)) cfg->filter = f;
            } else if (str_ieq(key, "aspect")) {
                AspectMode a;
                if (config_parse_aspect(val, &a)) cfg->aspect = a;
            } else if (str_ieq(key, "integer_scale") && parse_bool_or_int(val, &iv)) {
                cfg->integer_scale = iv ? 1 : 0;
            } else if (str_ieq(key, "show_fps") && parse_bool_or_int(val, &iv)) {
                cfg->show_fps = iv ? 1 : 0;
            } else if (str_ieq(key, "use_opengl") && parse_bool_or_int(val, &iv)) {
                cfg->use_opengl = iv ? 1 : 0;
            }
        } else if (str_ieq(section, "audio")) {
            if (str_ieq(key, "mute") && parse_bool_or_int(val, &iv)) {
                cfg->mute = iv ? 1 : 0;
            } else if (str_ieq(key, "master_vol") && parse_bool_or_int(val, &iv)) {
                cfg->master_vol = clamp_int(iv, 0, 100);
            } else if (str_ieq(key, "music_vol") && parse_bool_or_int(val, &iv)) {
                cfg->music_vol = clamp_int(iv, 0, 100);
            } else if (str_ieq(key, "sfx_vol") && parse_bool_or_int(val, &iv)) {
                cfg->sfx_vol = clamp_int(iv, 0, 100);
            } else if (str_ieq(key, "opl_stereo") && parse_bool_or_int(val, &iv)) {
                cfg->opl_stereo = iv ? 1 : 0;
            } else if (str_ieq(key, "remaster_audio") && parse_bool_or_int(val, &iv)) {
                cfg->remaster_audio = iv ? 1 : 0;
            }
        } else if (str_ieq(section, "gameplay")) {
            if (str_ieq(key, "widescreen")) {
                WidescreenMode w;
                if (config_parse_widescreen(val, &w)) cfg->widescreen = w;
            } else if (str_ieq(key, "target_fps") && parse_bool_or_int(val, &iv)) {
                cfg->target_fps = clamp_int(iv, 0, 240);
            } else if (str_ieq(key, "interpolation") && parse_bool_or_int(val, &iv)) {
                cfg->interpolation = iv ? 1 : 0;
            } else if (str_ieq(key, "skip_intro") && parse_bool_or_int(val, &iv)) {
                cfg->skip_intro = iv ? 1 : 0;
            } else if (str_ieq(key, "save_slot") && parse_bool_or_int(val, &iv)) {
                cfg->save_slot = clamp_int(iv, 1, 5);
            }
        } else if (str_ieq(section, "controls")) {
            static const char *const key_names[ACTION_COUNT] = {
                "key_left", "key_right", "key_up", "key_down",
                "key_jump", "key_fire", "key_pause"
            };
            static const char *const pad_names[PAD_ACTION_COUNT] = {
                "pad_jump", "pad_fire", "pad_pause"
            };
            int parsed = 0;
            int matched = 0;
            for (int i = 0; i < ACTION_COUNT; i++) {
                if (str_ieq(key, key_names[i])) {
                    if (config_parse_scancode(val, &parsed)) cfg->key_bind[i] = parsed;
                    matched = 1;
                    break;
                }
            }
            if (!matched) {
                for (int i = 0; i < PAD_ACTION_COUNT; i++) {
                    if (str_ieq(key, pad_names[i])) {
                        if (config_parse_pad_button(val, &parsed)) cfg->pad_bind[i] = parsed;
                        matched = 1;
                        break;
                    }
                }
            }
            if (!matched && str_ieq(key, "rumble") && parse_bool_or_int(val, &iv)) {
                cfg->rumble = iv ? 1 : 0;
            }
        }
    }

    fclose(fp);
    return 1;
}

int config_save(const RemasterConfig *cfg, const char *path) {
    if (!cfg || !path) return 0;
    FILE *fp = fopen(path, "w");
    if (!fp) return 0;

    fprintf(fp, "# Cool Spot Remaster Configuration\n\n");
    fprintf(fp, "[video]\n");
    fprintf(fp, "scale = %d\n", cfg->scale);
    fprintf(fp, "fullscreen = %d\n", cfg->fullscreen ? 1 : 0);
    fprintf(fp, "vsync = %d\n", cfg->vsync ? 1 : 0);
    fprintf(fp, "filter = %s\n", config_filter_key(cfg->filter));
    fprintf(fp, "aspect = %s\n", config_aspect_key(cfg->aspect));
    fprintf(fp, "integer_scale = %d\n", cfg->integer_scale ? 1 : 0);
    fprintf(fp, "show_fps = %d\n", cfg->show_fps ? 1 : 0);
    fprintf(fp, "use_opengl = %d\n", cfg->use_opengl ? 1 : 0);

    fprintf(fp, "\n[audio]\n");
    fprintf(fp, "mute = %d\n", cfg->mute ? 1 : 0);
    fprintf(fp, "master_vol = %d\n", cfg->master_vol);
    fprintf(fp, "music_vol = %d\n", cfg->music_vol);
    fprintf(fp, "sfx_vol = %d\n", cfg->sfx_vol);
    fprintf(fp, "opl_stereo = %d\n", cfg->opl_stereo ? 1 : 0);
    fprintf(fp, "remaster_audio = %d\n", cfg->remaster_audio ? 1 : 0);

    fprintf(fp, "\n[gameplay]\n");
    fprintf(fp, "widescreen = %s\n", config_widescreen_key(cfg->widescreen));
    fprintf(fp, "target_fps = %d\n", cfg->target_fps);
    fprintf(fp, "interpolation = %d\n", cfg->interpolation ? 1 : 0);
    fprintf(fp, "skip_intro = %d\n", cfg->skip_intro ? 1 : 0);
    fprintf(fp, "save_slot = %d\n", clamp_int(cfg->save_slot, 1, 5));

    fprintf(fp, "\n[controls]\n");
    static const char *const key_names[ACTION_COUNT] = {
        "key_left", "key_right", "key_up", "key_down",
        "key_jump", "key_fire", "key_pause"
    };
    for (int i = 0; i < ACTION_COUNT; i++) {
        fprintf(fp, "%s = %s\n", key_names[i], config_scancode_name(cfg->key_bind[i]));
    }
    static const char *const pad_names[PAD_ACTION_COUNT] = {
        "pad_jump", "pad_fire", "pad_pause"
    };
    for (int i = 0; i < PAD_ACTION_COUNT; i++) {
        const char *bn = SDL_GameControllerGetStringForButton((SDL_GameControllerButton)cfg->pad_bind[i]);
        fprintf(fp, "%s = %s\n", pad_names[i], (bn && bn[0]) ? bn : config_pad_button_name(cfg->pad_bind[i]));
    }
    fprintf(fp, "rumble = %d\n", cfg->rumble ? 1 : 0);

    fclose(fp);
    return 1;
}
