#ifndef COOLSPOT_SCENE_H
#define COOLSPOT_SCENE_H

#include "cpu.h"
#include <stdint.h>

#define SCENE_VP_W 288
#define SCENE_VP_H 160
#define SCENE_MAX_VP_W 576
#define SCENE_MAX_SPRITES 256

typedef enum SceneMode {
    SCENE_MODE_NONE = 0,
    SCENE_MODE_LEVEL = 1,
    SCENE_MODE_BONUS = 2
} SceneMode;

typedef struct SceneSprite {
    uint32_t entity_key;
    uint16_t handler;
    uint16_t frame_flags;
    uint8_t  pal_off;
    uint8_t  queue_id;
    int16_t  world_x;
    int16_t  world_y;
} SceneSprite;

typedef struct ScenePlayer {
    uint8_t  pos_valid;   /* world position captured (even while blinking/hidden) */
    uint8_t  visible;
    uint8_t  hflip;
    uint16_t frame;
    int16_t  world_x;
    int16_t  world_y;
} ScenePlayer;

typedef struct SceneSnapshot {
    int         valid;
    SceneMode   mode;
    uint16_t    level_id;
    uint16_t    theme;

    uint16_t    map_seg;
    uint16_t    blk_seg;
    uint16_t    map_stride;
    uint16_t    map_rows;

    uint16_t    pmap_seg;
    uint16_t    pblk_seg;
    uint16_t    pmap_stride;
    uint16_t    pmap_rows;

    int16_t     cam_x;
    int16_t     cam_y;
    int16_t     cam_min_x;
    int16_t     cam_max_x;
    int16_t     px_cam_x;
    int16_t     px_cam_y;
    uint16_t    vga_x;
    uint16_t    vga_y;

    uint16_t    grad_start_col;
    uint16_t    grad_band_h;
    uint16_t    bonus_flag;
    uint8_t     solid_bg_col;

    ScenePlayer player;
    int         sprite_count;
    SceneSprite sprites[SCENE_MAX_SPRITES];
} SceneSnapshot;

void scene_init(int verify_mode, int verify_widescreen);
void scene_set_widescreen_width(int target_vp_w);
void scene_set_smoke_mode(int smoke_mode);

/* Hooks called from recompiled ZX.BUM */
void scene_on_level_enter(void);
void scene_on_level_exit(void);
void scene_on_sprite_clear(void);
void scene_on_sprite_push(const CpuState *c, uint8_t queue_id);
void scene_on_gameplay_wait_enter(CpuState *c, SceneMode mode);
void scene_on_gameplay_wait_exit(void);
void scene_on_spawn_window(CpuState *c);
void scene_on_despawn_check(CpuState *c);

/* Query & rendering API */
int  scene_is_in_level(void);
int  scene_is_in_gameplay_wait(void);
int  scene_can_interpolate(void);
int  scene_is_paused_in_level(const CpuState *c);
int  scene_is_overlay_active(const CpuState *c);
int  scene_can_widescreen(const CpuState *c);

typedef struct SceneSaveState {
    int           in_level_loop;
    int           in_wait;
    int           wait_allow_interp;
    SceneSnapshot curr;
    int           stage_count;
    SceneSprite   stage_sprites[SCENE_MAX_SPRITES];
} SceneSaveState;

void scene_save_state(SceneSaveState *out);
void scene_load_state(const SceneSaveState *in);

void scene_render_viewport(const CpuState *c,
                           const SceneSnapshot *prev,
                           const SceneSnapshot *curr,
                           double alpha,
                           uint8_t *dst, int vp_w, int vp_h);

int  scene_compose_rgba(const CpuState *c, double alpha,
                        const uint8_t pal[256][3],
                        uint32_t *out_rgba, int max_fb_w, int max_fb_h,
                        int widescreen_vp_w,
                        int *out_w, int *out_h, int *out_is_wide);

void scene_record_presented_frame(const CpuState *c, int is_wide,
                                  int fb_w, int fb_h, const uint32_t *rgba);

/* Self-check diagnostics for --verify-scene / --verify-widescreen */
void scene_print_verify_report(void);
int  scene_verify_ok(void);
void scene_print_widescreen_report(void);
int  scene_verify_widescreen_ok(void);

#endif
