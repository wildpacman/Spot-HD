#include "config.h"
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

    fclose(fp);
    return 1;
}
