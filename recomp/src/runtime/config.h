#ifndef COOLSPOT_CONFIG_H
#define COOLSPOT_CONFIG_H

typedef enum VideoFilter {
    FILTER_NEAREST = 0,
    FILTER_SHARP_BILINEAR = 1,
    FILTER_XBRZ = 2,
    FILTER_CRT = 3,
    FILTER_COUNT
} VideoFilter;

typedef enum AspectMode {
    ASPECT_CROP_4_3 = 0,
    ASPECT_4_3 = 1,
    ASPECT_CROP_1_1 = 2,
    ASPECT_STRETCH = 3,
    ASPECT_COUNT
} AspectMode;

typedef enum WidescreenMode {
    WIDESCREEN_OFF = 0,
    WIDESCREEN_16_9 = 1,
    WIDESCREEN_21_9 = 2,
    WIDESCREEN_AUTO = 3,
    WIDESCREEN_COUNT
} WidescreenMode;

typedef enum GameAction {
    ACTION_LEFT = 0,
    ACTION_RIGHT = 1,
    ACTION_UP = 2,
    ACTION_DOWN = 3,
    ACTION_JUMP = 4,
    ACTION_FIRE = 5,
    ACTION_PAUSE = 6,
    ACTION_COUNT
} GameAction;

typedef enum PadAction {
    PAD_ACTION_JUMP = 0,
    PAD_ACTION_FIRE = 1,
    PAD_ACTION_PAUSE = 2,
    PAD_ACTION_COUNT
} PadAction;

typedef struct RemasterConfig {
    /* Video */
    int scale;
    int fullscreen;
    int vsync;
    VideoFilter filter;
    AspectMode aspect;
    int integer_scale;
    int show_fps;
    int use_opengl;

    /* Audio */
    int mute;
    int master_vol;
    int music_vol;
    int sfx_vol;
    int opl_stereo;
    int remaster_audio;

    /* Gameplay */
    WidescreenMode widescreen;
    int target_fps;
    int interpolation;
    int skip_intro;
    int save_slot;

    /* Controls */
    int key_bind[ACTION_COUNT];
    int pad_bind[PAD_ACTION_COUNT];
    int rumble;

    int dirty;
} RemasterConfig;

void config_set_defaults(RemasterConfig *cfg);
void config_set_control_defaults(RemasterConfig *cfg);
int config_load(RemasterConfig *cfg, const char *path);
int config_save(const RemasterConfig *cfg, const char *path);

const char *config_filter_name(VideoFilter filter);
const char *config_filter_key(VideoFilter filter);
const char *config_aspect_name(AspectMode aspect);
const char *config_aspect_key(AspectMode aspect);
const char *config_widescreen_name(WidescreenMode mode);
const char *config_widescreen_key(WidescreenMode mode);

const char *config_action_name(GameAction action);
const char *config_pad_action_name(PadAction action);
const char *config_scancode_name(int scancode);
int config_parse_scancode(const char *s, int *out_scancode);
const char *config_pad_button_name(int button);
int config_parse_pad_button(const char *s, int *out_button);

int config_parse_filter(const char *s, VideoFilter *out);
int config_parse_aspect(const char *s, AspectMode *out);
int config_parse_widescreen(const char *s, WidescreenMode *out);

#endif
