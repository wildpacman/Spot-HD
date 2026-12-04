#include "scene.h"
#include "video.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static SceneSnapshot g_prev;
static SceneSnapshot g_curr;
/* Snapshot two logic frames back: used to bridge objects that blink
 * (drawn only every other logic frame, e.g. post-hit invulnerability). */
static SceneSnapshot g_prev2;

static SceneSprite   g_stage_sprites[SCENE_MAX_SPRITES];
static int           g_stage_count = 0;

static int           g_in_wait = 0;
static int           g_in_level_loop = 0;
static int           g_wait_allow_interp = 0;
static int           g_verify_mode = 0;
static int           g_verify_widescreen = 0;
static int           g_wide_target_w = SCENE_VP_W;

static uint64_t      g_verify_frames = 0;
static uint64_t      g_verify_mismatch_frames = 0;
static uint64_t      g_verify_mismatch_pixels = 0;
static uint64_t      g_verify_mid_candidates = 0;
static uint64_t      g_verify_mid_distinct = 0;
static int           g_verify_logs = 0;

static uint64_t      g_ws_frames_43 = 0;
static uint64_t      g_ws_frames_wide = 0;
static uint64_t      g_ws_margin_nonblack = 0;
static uint64_t      g_ws_hud_nonblack = 0;
static uint16_t      g_ws_max_active_objs = 0;
static int           g_ws_last_wide_w = 0;
static int           g_ws_last_wide_h = 0;

static uint16_t      g_art_cache_seg = 0;
static uint16_t      g_art_cache_stride = 0;
static uint16_t      g_art_cache_rows = 0;
static uint16_t      g_art_cache_theme = 0;
static int32_t       g_art_cache_left = 0;
static int32_t       g_art_cache_right = 0;

static int16_t round_lerp_i16(int16_t a, int16_t b, double alpha) {
    if (a == b) return b;
    double v = (double)a + ((double)b - (double)a) * alpha;
    return (int16_t)llround(v);
}

static int16_t wrap_lerp_i16(int16_t a, int16_t b, int wrap, double alpha) {
    if (a == b) return b;
    if (wrap <= 0) return b;
    int ia = (int)(uint16_t)a % wrap;
    int ib = (int)(uint16_t)b % wrap;
    if (ia < 0) ia += wrap;
    if (ib < 0) ib += wrap;
    int d = ib - ia;
    if (d > wrap / 2) d -= wrap;
    if (d < -wrap / 2) d += wrap;
    if (abs(d) > 64) return b;
    int r = (int)llround((double)ia + (double)d * alpha);
    r %= wrap;
    if (r < 0) r += wrap;
    return (int16_t)r;
}

static int32_t floor_div16(int32_t v) {
    return (v >= 0) ? (v >> 4) : -(((-v) + 15) >> 4);
}

static int32_t abs_i32(int32_t v) {
    return (v < 0) ? -v : v;
}

static double compute_wide_cam_x_f(double cam_x_f, int16_t cam_min_x, int16_t cam_max_x, int vp_w) {
    if (vp_w <= SCENE_VP_W) return cam_x_f;
    double world_left = (double)cam_min_x;
    double world_right = (double)cam_max_x + (double)SCENE_VP_W;
    double max_wide_x = world_right - (double)vp_w;
    if (max_wide_x < world_left) {
        return world_left - ((double)vp_w - (world_right - world_left)) * 0.5;
    }
    double wide_x = cam_x_f - (double)((vp_w - SCENE_VP_W) / 2);
    if (wide_x < world_left) wide_x = world_left;
    if (wide_x > max_wide_x) wide_x = max_wide_x;
    return wide_x;
}

static void compute_map_art_bounds(const CpuState *c,
                                   uint16_t map_seg, uint16_t map_stride,
                                   uint16_t map_rows, uint16_t theme,
                                   int32_t *out_left_x, int32_t *out_right_x) {
    int cols = (int)map_stride / 2;
    int rows = (int)map_rows;
    if (map_seg == 0 || cols <= 0 || rows <= 0) {
        *out_left_x = 0;
        *out_right_x = cols * 16;
        return;
    }

    if (map_seg == g_art_cache_seg && map_stride == g_art_cache_stride &&
        map_rows == g_art_cache_rows && theme == g_art_cache_theme) {
        *out_left_x = g_art_cache_left;
        *out_right_x = g_art_cache_right;
        return;
    }

    int first_col = -1, last_col = -1;
    if ((int16_t)theme >= 7 && rows > 1) {
        for (int tx = 0; tx < cols; tx++) {
            int full = 1;
            for (int ty = 1; ty < rows; ty++) {
                uint16_t entry = mem_r16(c, SEG_OFF(map_seg, (uint16_t)(ty * (int)map_stride + tx * 2)));
                if ((entry & 0x03FFU) == 0) {
                    full = 0;
                    break;
                }
            }
            if (full) {
                if (first_col < 0) first_col = tx;
                last_col = tx;
            }
        }
    }

    if (first_col < 0) {
        for (int tx = 0; tx < cols; tx++) {
            int any = 0;
            for (int ty = 0; ty < rows; ty++) {
                uint16_t entry = mem_r16(c, SEG_OFF(map_seg, (uint16_t)(ty * (int)map_stride + tx * 2)));
                if ((entry & 0x03FFU) != 0) {
                    any = 1;
                    break;
                }
            }
            if (any) {
                if (first_col < 0) first_col = tx;
                last_col = tx;
            }
        }
    }

    if (first_col < 0 || last_col < first_col) {
        first_col = 0;
        last_col = cols - 1;
    }

    g_art_cache_seg = map_seg;
    g_art_cache_stride = map_stride;
    g_art_cache_rows = map_rows;
    g_art_cache_theme = theme;
    g_art_cache_left = (int32_t)first_col * 16;
    g_art_cache_right = (int32_t)(last_col + 1) * 16;

    *out_left_x = g_art_cache_left;
    *out_right_x = g_art_cache_right;
}

static void get_effective_cam_bounds(const CpuState *c,
                                     uint16_t map_seg, uint16_t map_stride,
                                     uint16_t map_rows, uint16_t theme,
                                     int16_t *out_min_x, int16_t *out_max_x) {
    int16_t min_x = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0184U));
    int16_t max_x = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0186U));
    if (max_x <= min_x) {
        min_x = 0;
        max_x = (map_stride * 8 > SCENE_VP_W)
                ? (int16_t)(map_stride * 8 - SCENE_VP_W) : 0;
    }

    if (map_seg != 0) {
        int32_t art_l = 0, art_r = 0;
        compute_map_art_bounds(c, map_seg, map_stride, map_rows, theme, &art_l, &art_r);
        int32_t wl = (int32_t)min_x;
        int32_t wr = (int32_t)max_x + SCENE_VP_W;
        if (art_l > wl) wl = art_l;
        if (art_r < wr) wr = art_r;
        if (wr > wl) {
            min_x = (int16_t)wl;
            max_x = (int16_t)(wr - SCENE_VP_W);
        }
    }

    *out_min_x = min_x;
    *out_max_x = max_x;
}

static int snapshots_continuous(const SceneSnapshot *p, const SceneSnapshot *c) {
    if (!p->valid || !c->valid) return 0;
    if (p->mode != c->mode) return 0;
    if (p->level_id != c->level_id) return 0;
    if (p->map_seg != c->map_seg || p->blk_seg != c->blk_seg) return 0;
    if (p->pmap_seg != c->pmap_seg || p->pblk_seg != c->pblk_seg) return 0;
    if (abs_i32((int32_t)c->cam_x - (int32_t)p->cam_x) > 64) return 0;
    if (abs_i32((int32_t)c->cam_y - (int32_t)p->cam_y) > 64) return 0;
    return 1;
}

void scene_init(int verify_mode, int verify_widescreen) {
    memset(&g_prev, 0, sizeof(g_prev));
    memset(&g_curr, 0, sizeof(g_curr));
    memset(&g_prev2, 0, sizeof(g_prev2));
    memset(g_stage_sprites, 0, sizeof(g_stage_sprites));
    g_stage_count = 0;
    g_in_wait = 0;
    g_in_level_loop = 0;
    g_wait_allow_interp = 0;
    g_verify_mode = verify_mode ? 1 : 0;
    g_verify_widescreen = verify_widescreen ? 1 : 0;
    g_wide_target_w = SCENE_VP_W;

    g_verify_frames = 0;
    g_verify_mismatch_frames = 0;
    g_verify_mismatch_pixels = 0;
    g_verify_mid_candidates = 0;
    g_verify_mid_distinct = 0;
    g_verify_logs = 0;

    g_ws_frames_43 = 0;
    g_ws_frames_wide = 0;
    g_ws_margin_nonblack = 0;
    g_ws_hud_nonblack = 0;
    g_ws_max_active_objs = 0;
    g_ws_last_wide_w = 0;
    g_ws_last_wide_h = 0;
    g_art_cache_seg = 0;
    g_art_cache_stride = 0;
    g_art_cache_rows = 0;
    g_art_cache_theme = 0;
    g_art_cache_left = 0;
    g_art_cache_right = 0;
}

void scene_set_widescreen_width(int target_vp_w) {
    if (target_vp_w < SCENE_VP_W) target_vp_w = SCENE_VP_W;
    if (target_vp_w > SCENE_MAX_VP_W) target_vp_w = SCENE_MAX_VP_W;
    g_wide_target_w = target_vp_w;
}

void scene_set_smoke_mode(int smoke_mode) {
    (void)smoke_mode;
}

void scene_on_level_enter(void) {
    g_in_level_loop = 1;
    g_in_wait = 0;
    g_wait_allow_interp = 0;
    g_curr.valid = 0;
    g_prev.valid = 0;
    g_prev2.valid = 0;
}

void scene_on_level_exit(void) {
    g_in_level_loop = 0;
    g_in_wait = 0;
    g_wait_allow_interp = 0;
    g_curr.valid = 0;
    g_prev.valid = 0;
    g_prev2.valid = 0;
}

void scene_on_sprite_clear(void) {
    g_stage_count = 0;
}

void scene_on_sprite_push(const CpuState *c, uint8_t queue_id) {
    if (!c || g_stage_count >= SCENE_MAX_SPRITES) return;

    uint16_t raw = c->ax;

    uint16_t pal_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x0720U));
    uint8_t  pal_off = mem_r8(c, SEG_OFF(pal_seg, (uint16_t)(raw & 0x07FFU)));
    int16_t  wx      = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x02EAU));
    int16_t  wy      = (int16_t)(mem_r16(c, SEG_OFF(ZX_SEG, 0x02ECU)) + 1U);
    uint16_t handler = mem_r16(c, SEG_OFF(c->es, (uint16_t)(c->bp + 0x06U)));

    uint32_t prefix = ((uint32_t)queue_id << 24) | ((uint32_t)c->bp << 8);
    uint32_t sub_idx = 0;
    for (int i = 0; i < g_stage_count; i++) {
        if ((g_stage_sprites[i].entity_key & 0xFFFFFF00U) == prefix) {
            sub_idx++;
        }
    }

    SceneSprite *sp = &g_stage_sprites[g_stage_count++];
    sp->entity_key  = prefix | (sub_idx & 0xFFU);
    sp->handler     = handler;
    sp->frame_flags = raw;
    sp->pal_off     = pal_off;
    sp->queue_id    = queue_id;
    sp->world_x     = wx;
    sp->world_y     = wy;
}

static void capture_player(const CpuState *c, SceneMode mode, int16_t cam_y, ScenePlayer *out) {
    memset(out, 0, sizeof(*out));
    uint16_t obj_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x0718U));
    uint16_t p_bp    = mem_r16(c, SEG_OFF(ZX_SEG, 0x41DFU));
    if (obj_seg == 0) return;

    int hidden = 0;
    if (mode == SCENE_MODE_LEVEL) {
        /* +0x46 is the post-hit invulnerability countdown (set to 0x28 on damage);
         * the game skips drawing Spot on odd values -> blinking. The position is
         * still valid while hidden, so keep capturing it: otherwise interpolation
         * of the player is lost for the whole blink period (visible judder). */
        hidden = (mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x46U))) & 1U) != 0;
        int16_t wx     = (int16_t)mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x0EU)));
        int16_t scr_y  = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0DAAU));
        int16_t y_off  = (int16_t)mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x1CU)));
        out->world_x   = wx;
        out->world_y   = (int16_t)(cam_y + scr_y + y_off);
    } else if (mode == SCENE_MODE_BONUS) {
        int16_t wx    = (int16_t)mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x0EU)));
        int16_t wy    = (int16_t)mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x10U)));
        int16_t y_off = (int16_t)mem_r16(c, SEG_OFF(obj_seg, (uint16_t)(p_bp + 0x1CU)));
        out->world_x  = wx;
        out->world_y  = (int16_t)(wy + y_off);
    } else {
        return;
    }

    uint16_t raw = mem_r16(c, SEG_OFF(ZX_SEG, 0x4233U));
    out->pos_valid = 1;
    out->visible = hidden ? 0 : 1;
    out->hflip   = (raw & 0x8000U) ? 1 : 0;
    out->frame   = raw & 0x1FFFU;
}

static void render_parallax(const CpuState *c, const SceneSnapshot *curr,
                            int32_t px_x, int32_t px_y,
                            uint8_t *dst, int vp_w, int vp_h) {
    if ((int16_t)curr->theme >= 7) {
        memset(dst, 0x40, (size_t)vp_w * (size_t)vp_h);
        return;
    }
    if (curr->pmap_seg == 0) {
        memset(dst, 0x00, (size_t)vp_w * (size_t)vp_h);
        return;
    }

    int32_t tx0 = floor_div16(px_x);
    int32_t tx1 = floor_div16(px_x + vp_w - 1);
    int32_t ty0 = floor_div16(px_y);
    int32_t ty1 = floor_div16(px_y + vp_h - 1);
    int32_t stride_bytes = (int32_t)curr->pmap_stride;
    int32_t pat_cols = stride_bytes / 4;
    int32_t pat_rows = (int32_t)curr->pmap_rows / 2;

    for (int32_t ty = ty0; ty <= ty1; ty++) {
        int32_t sy = ty * 16 - px_y;
        int32_t r0 = (sy < 0) ? -sy : 0;
        int32_t r1 = (sy + 16 > vp_h) ? (vp_h - sy) : 16;
        if (r0 >= r1) continue;
        int32_t wty = (pat_rows > 0) ? (((ty % pat_rows) + pat_rows) % pat_rows) : ty;

        for (int32_t tx = tx0; tx <= tx1; tx++) {
            int32_t sx = tx * 16 - px_x;
            int32_t c0 = (sx < 0) ? -sx : 0;
            int32_t c1 = (sx + 16 > vp_w) ? (vp_w - sx) : 16;
            if (c0 >= c1) continue;
            int32_t wtx = (pat_cols > 0) ? (((tx % pat_cols) + pat_cols) % pat_cols) : tx;

            uint16_t map_off = (uint16_t)(wty * stride_bytes + wtx * 2);
            uint16_t raw_tid = mem_r16(c, SEG_OFF(curr->pmap_seg, map_off));
            uint16_t tile_off = (uint16_t)(((raw_tid & 0x00FFU) << 8) | ((raw_tid >> 8) & 0x00FFU));
            uint32_t base = SEG_OFF(curr->pblk_seg, tile_off);

            for (int32_t r = r0; r < r1; r++) {
                uint8_t *out_row = &dst[(sy + r) * vp_w + sx];
                uint32_t src_row = base + (uint32_t)(r * 16);
                for (int32_t col = c0; col < c1; col++) {
                    out_row[col] = mem_r8(c, src_row + (uint32_t)col);
                }
            }
        }
    }
}

static void render_bonus_gradient(const SceneSnapshot *curr, uint8_t *dst, int vp_w, int vp_h) {
    uint16_t ax = (uint16_t)(curr->bonus_flag + 1U);
    if (ax == 0) {
        memset(dst, curr->solid_bg_col, (size_t)vp_w * (size_t)vp_h);
        return;
    }

    uint8_t col = (uint8_t)curr->grad_start_col;
    uint16_t band = curr->grad_band_h;
    int y = 0;

    while (y < vp_h) {
        if (band != 0) {
            for (uint16_t k = 0; k < band && y < vp_h; k++, y++) {
                memset(&dst[y * vp_w], col, (size_t)vp_w);
            }
            if (y >= vp_h) break;
            col = (uint8_t)(col + 1U);
            memset(&dst[y * vp_w], col, (size_t)vp_w);
            y++;
            if (y >= vp_h) break;
            col = (uint8_t)(col - 1U);
        }
        memset(&dst[y * vp_w], col, (size_t)vp_w);
        col = (uint8_t)(col + 1U);
        y++;
    }
}

static void draw_tile16(const CpuState *c, uint16_t blk_seg, uint16_t entry,
                        int32_t sx, int32_t sy,
                        uint8_t *dst, int vp_w, int vp_h) {
    uint16_t tile_id = entry & 0x03FFU;
    uint16_t tbl_off = (uint16_t)(tile_id * 8U);
    int16_t  flags   = (int16_t)mem_r16(c, SEG_OFF(blk_seg, tbl_off));
    uint16_t si      = mem_r16(c, SEG_OFF(blk_seg, (uint16_t)(tbl_off + 2U)));
    uint16_t seg_rel = mem_r16(c, SEG_OFF(blk_seg, (uint16_t)(tbl_off + 4U)));
    uint16_t rmask   = mem_r16(c, SEG_OFF(blk_seg, (uint16_t)(tbl_off + 6U)));
    uint16_t ds      = (uint16_t)(blk_seg + seg_rel);

    int hflip = (entry & 0x2000U) != 0;
    int vflip = (entry & 0x1000U) != 0;

    if (flags <= 0) {
        /* Opaque 16x16 tile: rmask bit=1 -> 2-byte solid/pattern row, bit=0 -> 16 raw bytes */
        for (int r = 0; r < 16; r++) {
            int32_t dy = sy + (vflip ? (15 - r) : r);
            int row_vis = (dy >= 0 && dy < vp_h);
            uint8_t *out_row = row_vis ? &dst[dy * vp_w] : NULL;
            uint16_t bit = (rmask & 0x8000U);
            rmask = (uint16_t)(rmask << 1);

            if (bit) {
                uint8_t b0 = mem_r8(c, SEG_OFF(ds, si));
                uint8_t b1 = mem_r8(c, SEG_OFF(ds, (uint16_t)(si + 1U)));
                si = (uint16_t)(si + 2U);
                if (row_vis) {
                    for (int col = 0; col < 16; col++) {
                        int32_t dx = sx + (hflip ? (15 - col) : col);
                        if (dx >= 0 && dx < vp_w) {
                            out_row[dx] = (col & 1) ? b1 : b0;
                        }
                    }
                }
            } else {
                if (row_vis) {
                    for (int col = 0; col < 16; col++) {
                        int32_t dx = sx + (hflip ? (15 - col) : col);
                        if (dx >= 0 && dx < vp_w) {
                            out_row[dx] = mem_r8(c, SEG_OFF(ds, (uint16_t)(si + (uint16_t)col)));
                        }
                    }
                }
                si = (uint16_t)(si + 16U);
            }
        }
    } else {
        /* Transparent 16x16 tile: rmask bit=1 -> 16 raw opaque bytes, bit=0 -> 16-bit pixel mask + packed bytes */
        for (int r = 0; r < 16; r++) {
            int32_t dy = sy + (vflip ? (15 - r) : r);
            int row_vis = (dy >= 0 && dy < vp_h);
            uint8_t *out_row = row_vis ? &dst[dy * vp_w] : NULL;
            uint16_t bit = (rmask & 0x8000U);
            rmask = (uint16_t)(rmask << 1);

            if (bit) {
                if (row_vis) {
                    for (int col = 0; col < 16; col++) {
                        int32_t dx = sx + (hflip ? (15 - col) : col);
                        if (dx >= 0 && dx < vp_w) {
                            out_row[dx] = mem_r8(c, SEG_OFF(ds, (uint16_t)(si + (uint16_t)col)));
                        }
                    }
                }
                si = (uint16_t)(si + 16U);
            } else {
                uint16_t pmask = mem_r16(c, SEG_OFF(ds, si));
                si = (uint16_t)(si + 2U);
                for (int col = 0; col < 16; col++) {
                    if (pmask & 0x8000U) {
                        uint8_t px = mem_r8(c, SEG_OFF(ds, si));
                        si = (uint16_t)(si + 1U);
                        if (row_vis) {
                            int32_t dx = sx + (hflip ? (15 - col) : col);
                            if (dx >= 0 && dx < vp_w) {
                                out_row[dx] = px;
                            }
                        }
                    }
                    pmask = (uint16_t)(pmask << 1);
                }
            }
        }
    }
}

static void render_tilemap_pass(const CpuState *c, const SceneSnapshot *curr,
                                int16_t cam_x, int16_t cam_y, uint16_t prio_mask,
                                uint8_t *dst, int vp_w, int vp_h) {
    if (curr->map_seg == 0 || curr->blk_seg == 0) return;

    int32_t tx0 = floor_div16(cam_x);
    int32_t tx1 = floor_div16(cam_x + vp_w - 1);
    int32_t ty0 = floor_div16(cam_y);
    int32_t ty1 = floor_div16(cam_y + vp_h - 1);
    int32_t stride_bytes = (int32_t)curr->map_stride;

    for (int32_t ty = ty0; ty <= ty1; ty++) {
        if (ty < 0 || ty >= (int32_t)curr->map_rows) continue;
        int32_t sy = ty * 16 - (int32_t)cam_y;
        for (int32_t tx = tx0; tx <= tx1; tx++) {
            if (tx < 0 || tx * 2 >= stride_bytes) continue;
            uint16_t map_off = (uint16_t)(ty * stride_bytes + tx * 2);
            uint16_t entry = mem_r16(c, SEG_OFF(curr->map_seg, map_off));
            if ((entry & prio_mask) == 0) continue;
            if ((entry & 0x03FFU) == 0) continue;
            int32_t sx = tx * 16 - (int32_t)cam_x;
            draw_tile16(c, curr->blk_seg, entry, sx, sy, dst, vp_w, vp_h);
        }
    }
}

static void draw_sprite_clipped(const CpuState *c, uint16_t spr_id,
                                int32_t sx, int32_t sy, int16_t dx_hot,
                                int hflip, uint8_t pal_off,
                                uint8_t *dst, int vp_w, int vp_h) {
    uint16_t base_idx = mem_r16(c, SEG_OFF(ZX_SEG, 0x0316U));
    uint16_t max_idx  = mem_r16(c, SEG_OFF(ZX_SEG, 0x0318U));
    uint16_t idx      = (uint16_t)(spr_id + base_idx);
    if ((int16_t)idx < 0 || idx >= max_idx) return;

    uint16_t hdr_seg  = mem_r16(c, SEG_OFF(ZX_SEG, 0x0132U));
    uint16_t hdr_off  = (uint16_t)(idx * 10U);
    uint16_t w        = mem_r16(c, SEG_OFF(hdr_seg, hdr_off));
    uint16_t h        = mem_r16(c, SEG_OFF(hdr_seg, (uint16_t)(hdr_off + 2U)));
    uint16_t seg_rel  = mem_r16(c, SEG_OFF(hdr_seg, (uint16_t)(hdr_off + 4U)));
    uint16_t data_off = (uint16_t)(mem_r16(c, SEG_OFF(hdr_seg, (uint16_t)(hdr_off + 6U))) + 0x1B80U);
    uint16_t fmt      = mem_r16(c, SEG_OFF(hdr_seg, (uint16_t)(hdr_off + 8U)));
    if (w == 0 || h == 0) return;

    uint16_t ds = (uint16_t)(hdr_seg + seg_rel);
    int32_t x0 = sx;
    if (dx_hot != 0) {
        x0 = hflip ? (sx - (int32_t)w + 1 - (int32_t)dx_hot) : (sx + (int32_t)dx_hot);
    }

    uint16_t fmt_lo = fmt & 0x000FU;
    if (fmt_lo < 9U) return;

    if (fmt_lo == 9U) {
        /* 8-bit column-major RLE (runs can cross column boundaries) */
        uint8_t ext_mask = mem_r8(c, SEG_OFF(ds, data_off));
        uint16_t si = (uint16_t)(data_off + 1U);
        int32_t col = 0;
        int32_t row = 0;

        while (col < (int32_t)w) {
            uint8_t cmd = mem_r8(c, SEG_OFF(ds, si));
            si = (uint16_t)(si + 1U);

            if (cmd & 0x80U) {
                int32_t cnt = (int32_t)(cmd & 0x7FU) + 1;
                for (int32_t k = 0; k < cnt && col < (int32_t)w; k++) {
                    uint8_t px = mem_r8(c, SEG_OFF(ds, si));
                    si = (uint16_t)(si + 1U);
                    if (px != 0) {
                        int32_t dx = hflip ? (x0 + (int32_t)w - 1 - col) : (x0 + col);
                        int32_t dy = sy + row;
                        if (dx >= 0 && dx < vp_w && dy >= 0 && dy < vp_h) {
                            dst[dy * vp_w + dx] = (uint8_t)(px + pal_off);
                        }
                    }
                    if (++row >= (int32_t)h) {
                        row = 0;
                        col++;
                    }
                }
            } else {
                uint16_t cnt16;
                if (cmd & ext_mask) {
                    uint8_t lo = mem_r8(c, SEG_OFF(ds, si));
                    si = (uint16_t)(si + 1U);
                    cnt16 = (uint16_t)((((uint16_t)cmd << 8) | lo) & 0x3FFFU) + 1U;
                } else {
                    cnt16 = (uint16_t)cmd + 1U;
                }
                uint8_t px = mem_r8(c, SEG_OFF(ds, si));
                si = (uint16_t)(si + 1U);
                int32_t cnt = (int32_t)cnt16;
                if (px == 0) {
                    int32_t total = row + cnt;
                    col += total / (int32_t)h;
                    row = total % (int32_t)h;
                } else {
                    uint8_t val = (uint8_t)(px + pal_off);
                    for (int32_t k = 0; k < cnt && col < (int32_t)w; k++) {
                        int32_t dx = hflip ? (x0 + (int32_t)w - 1 - col) : (x0 + col);
                        int32_t dy = sy + row;
                        if (dx >= 0 && dx < vp_w && dy >= 0 && dy < vp_h) {
                            dst[dy * vp_w + dx] = val;
                        }
                        if (++row >= (int32_t)h) {
                            row = 0;
                            col++;
                        }
                    }
                }
            }
        }
    } else {
        /* 4-bit row-major packed nibbles, 2-byte aligned width */
        uint16_t row_bytes = (uint16_t)(((w + 3U) & 0xFFFCU) >> 1);
        for (int32_t row = 0; row < (int32_t)h; row++) {
            int32_t dy = sy + row;
            if (dy < 0 || dy >= vp_h) continue;
            uint8_t *out_row = &dst[dy * vp_w];
            uint16_t si = (uint16_t)(data_off + (uint16_t)(row * (int32_t)row_bytes));
            for (int32_t col = 0; col < (int32_t)w; col++) {
                uint8_t byte_val = mem_r8(c, SEG_OFF(ds, (uint16_t)(si + (uint16_t)(col >> 1))));
                uint8_t nib = (col & 1) ? (byte_val & 0x0FU) : ((byte_val >> 4) & 0x0FU);
                if (nib != 0) {
                    int32_t dx = hflip ? (x0 + (int32_t)w - 1 - col) : (x0 + col);
                    if (dx >= 0 && dx < vp_w) {
                        out_row[dx] = (uint8_t)(nib + pal_off);
                    }
                }
            }
        }
    }
}

static const SceneSprite *find_sprite_in(const SceneSnapshot *snap, const SceneSprite *cur,
                                         int32_t max_dist, int *key_found) {
    if (key_found) *key_found = 0;
    if (!snap || !snap->valid) return NULL;
    for (int i = 0; i < snap->sprite_count; i++) {
        const SceneSprite *p = &snap->sprites[i];
        if (p->entity_key == cur->entity_key && p->handler == cur->handler) {
            if (key_found) *key_found = 1;
            if (abs_i32((int32_t)cur->world_x - (int32_t)p->world_x) <= max_dist &&
                abs_i32((int32_t)cur->world_y - (int32_t)p->world_y) <= max_dist) {
                return p;
            }
            return NULL;
        }
    }
    return NULL;
}

/* Position of `cur` one logic frame ago. If the object was not drawn in the
 * previous frame (blinking) but was two frames ago, use the midpoint. */
static int find_prev_sprite_pos(const SceneSnapshot *prev, const SceneSnapshot *prev2,
                                const SceneSprite *cur, int16_t *px, int16_t *py) {
    int key_found = 0;
    const SceneSprite *p = find_sprite_in(prev, cur, 48, &key_found);
    if (p) {
        *px = p->world_x;
        *py = p->world_y;
        return 1;
    }
    if (key_found) return 0; /* present last frame but teleported: no lerp */
    const SceneSprite *p2 = find_sprite_in(prev2, cur, 96, NULL);
    if (p2) {
        *px = (int16_t)(((int32_t)p2->world_x + (int32_t)cur->world_x) / 2);
        *py = (int16_t)(((int32_t)p2->world_y + (int32_t)cur->world_y) / 2);
        return 1;
    }
    return 0;
}

static void render_sprite_queue(const CpuState *c,
                                  const SceneSnapshot *prev,
                                  const SceneSnapshot *prev2,
                                  const SceneSnapshot *curr,
                                  uint8_t queue_id,
                                  int16_t wide_cam_x, int16_t orig_cam_x,
                                  int32_t half_extra, int16_t cam_y,
                                  double alpha,
                                  uint8_t *dst, int vp_w, int vp_h) {
    uint16_t meta_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x0706U));
    if (meta_seg == 0) return;

    for (int i = 0; i < curr->sprite_count; i++) {
        const SceneSprite *s = &curr->sprites[i];
        if (s->queue_id != queue_id) continue;

        int16_t wx = s->world_x;
        int16_t wy = s->world_y;
        int16_t pwx = 0, pwy = 0;
        if (prev && find_prev_sprite_pos(prev, prev2, s, &pwx, &pwy)) {
            wx = round_lerp_i16(pwx, s->world_x, alpha);
            wy = round_lerp_i16(pwy, s->world_y, alpha);
        }

        int32_t sx = (s->handler == 0x99E7U)
                     ? ((int32_t)wx - (int32_t)orig_cam_x + half_extra)
                     : ((int32_t)wx - (int32_t)wide_cam_x);
        int wrap_bonus = (curr->mode == SCENE_MODE_BONUS && vp_w > SCENE_VP_W && s->handler == 0x4A07U);
        if (wrap_bonus) {
            int32_t rel = ((sx % 512) + 512) % 512;
            if (rel >= 480) rel -= 512;
            sx = rel;
        }
        int32_t sy = (int32_t)wy - (int32_t)cam_y;
        int hflip = (s->frame_flags & 0x8000U) != 0;
        uint16_t meta_idx = s->frame_flags & 0x1FFFU;
        uint16_t si = mem_r16(c, SEG_OFF(meta_seg, (uint16_t)(meta_idx * 4U)));

        for (int part = 0; part < 64; part++) {
            uint16_t bx = mem_r16(c, SEG_OFF(meta_seg, si));
            si = (uint16_t)(si + 2U);
            if (bx == 0xFFFFU) break;
            int16_t dx_hot = (int16_t)mem_r16(c, SEG_OFF(meta_seg, si));
            int16_t dy_hot = (int16_t)mem_r16(c, SEG_OFF(meta_seg, (uint16_t)(si + 2U)));
            si = (uint16_t)(si + 4U);

            draw_sprite_clipped(c, (uint16_t)(bx + 0x0156U),
                                sx, sy + (int32_t)dy_hot,
                                dx_hot, hflip, s->pal_off,
                                dst, vp_w, vp_h);
            if (wrap_bonus && sx + 512 < vp_w + 32) {
                draw_sprite_clipped(c, (uint16_t)(bx + 0x0156U),
                                    sx + 512, sy + (int32_t)dy_hot,
                                    dx_hot, hflip, s->pal_off,
                                    dst, vp_w, vp_h);
            }
        }
    }
}

static void render_player(const CpuState *c,
                          const SceneSnapshot *prev,
                          const SceneSnapshot *curr,
                          int16_t cam_x, int16_t cam_y,
                          double alpha,
                          uint8_t *dst, int vp_w, int vp_h) {
    if (!curr->player.visible) return;

    int16_t wx = curr->player.world_x;
    int16_t wy = curr->player.world_y;
    if (prev && prev->valid && prev->player.pos_valid &&
        abs_i32((int32_t)wx - (int32_t)prev->player.world_x) <= 48 &&
        abs_i32((int32_t)wy - (int32_t)prev->player.world_y) <= 48) {
        wx = round_lerp_i16(prev->player.world_x, wx, alpha);
        wy = round_lerp_i16(prev->player.world_y, wy, alpha);
    }

    int32_t sx = (int32_t)wx - (int32_t)cam_x;
    int32_t sy = (int32_t)wy - (int32_t)cam_y;

    uint16_t hot_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x071AU));
    int16_t dx_hot = 0;
    int16_t dy_hot = 1;
    if (hot_seg != 0) {
        uint16_t off = (uint16_t)(curr->player.frame * 4U);
        dx_hot = (int16_t)mem_r16(c, SEG_OFF(hot_seg, off));
        dy_hot = (int16_t)(mem_r16(c, SEG_OFF(hot_seg, (uint16_t)(off + 2U))) + 1U);
    }

    draw_sprite_clipped(c, (uint16_t)(curr->player.frame + 9U),
                        sx, sy + (int32_t)dy_hot,
                        dx_hot, curr->player.hflip, 0,
                        dst, vp_w, vp_h);
}

void scene_render_viewport(const CpuState *c,
                           const SceneSnapshot *prev,
                           const SceneSnapshot *curr,
                           double alpha,
                           uint8_t *dst, int vp_w, int vp_h) {
    if (!c || !curr || !curr->valid || !dst || vp_w <= 0 || vp_h <= 0) return;

    if (alpha < 0.0) alpha = 0.0;
    if (alpha > 1.0) alpha = 1.0;

    int continuous = snapshots_continuous(prev, curr);
    const SceneSnapshot *prev2 = (continuous && prev == &g_prev && snapshots_continuous(&g_prev2, curr))
                                 ? &g_prev2 : NULL;
    double cam_x_f = continuous
                     ? ((double)prev->cam_x + ((double)curr->cam_x - (double)prev->cam_x) * alpha)
                     : (double)curr->cam_x;
    int16_t orig_cam_x = (int16_t)llround(cam_x_f);
    int16_t cam_y = continuous ? round_lerp_i16(prev->cam_y, curr->cam_y, alpha) : curr->cam_y;
    int32_t half_extra = (vp_w > SCENE_VP_W) ? ((vp_w - SCENE_VP_W) / 2) : 0;
    double wide_cam_x_f = compute_wide_cam_x_f(cam_x_f, curr->cam_min_x, curr->cam_max_x, vp_w);
    int16_t wide_cam_x = (int16_t)llround(wide_cam_x_f);

    if (curr->mode == SCENE_MODE_LEVEL) {
        int wrap_x = (int)curr->pmap_stride * 4;
        int wrap_y = (int)curr->pmap_rows * 8;
        int16_t px_x_base;
        if (continuous) {
            if (curr->theme == 1) {
                px_x_base = round_lerp_i16(prev->px_cam_x, curr->px_cam_x, alpha);
            } else {
                px_x_base = wrap_lerp_i16(prev->px_cam_x, curr->px_cam_x, wrap_x, alpha);
            }
        } else {
            px_x_base = curr->px_cam_x;
        }

        int32_t wide_px_x = (int32_t)px_x_base;
        if (vp_w > SCENE_VP_W) {
            double px_rate = 0.5;
            if (curr->theme == 6) {
                px_rate = 0.0;
            } else if (curr->theme == 1) {
                int num = (int)curr->pmap_stride / 2 - 18;
                int den = (int)curr->map_stride - 18;
                if (num > 0 && den > 0) px_rate = (double)num / (double)den;
            }
            wide_px_x = (int32_t)llround((double)px_x_base +
                                         ((wide_cam_x_f - cam_x_f) + (double)half_extra) * px_rate -
                                         (double)half_extra);
        }

        int16_t px_y = continuous ? wrap_lerp_i16(prev->px_cam_y, curr->px_cam_y, wrap_y, alpha) : curr->px_cam_y;

        render_parallax(c, curr, wide_px_x, (int32_t)px_y, dst, vp_w, vp_h);
        render_tilemap_pass(c, curr, wide_cam_x, cam_y, 0x8000U, dst, vp_w, vp_h);
        render_sprite_queue(c, continuous ? prev : NULL, prev2, curr, 1, wide_cam_x, orig_cam_x, half_extra, cam_y, alpha, dst, vp_w, vp_h);
        render_sprite_queue(c, continuous ? prev : NULL, prev2, curr, 0, wide_cam_x, orig_cam_x, half_extra, cam_y, alpha, dst, vp_w, vp_h);
        render_player(c, continuous ? prev : NULL, curr, wide_cam_x, cam_y, alpha, dst, vp_w, vp_h);
        render_tilemap_pass(c, curr, wide_cam_x, cam_y, 0x4000U, dst, vp_w, vp_h);
    } else if (curr->mode == SCENE_MODE_BONUS) {
        int16_t bonus_cam_x = (int16_t)((int32_t)orig_cam_x - half_extra);
        render_bonus_gradient(curr, dst, vp_w, vp_h);
        render_sprite_queue(c, continuous ? prev : NULL, prev2, curr, 1, bonus_cam_x, orig_cam_x, half_extra, cam_y, alpha, dst, vp_w, vp_h);
        render_sprite_queue(c, continuous ? prev : NULL, prev2, curr, 0, bonus_cam_x, orig_cam_x, half_extra, cam_y, alpha, dst, vp_w, vp_h);
        render_player(c, continuous ? prev : NULL, curr, bonus_cam_x, cam_y, alpha, dst, vp_w, vp_h);
    }
}

void scene_on_gameplay_wait_enter(CpuState *c, SceneMode mode) {
    if (!c) return;

    g_prev2 = g_prev;
    g_prev = g_curr;
    memset(&g_curr, 0, sizeof(g_curr));

    g_curr.valid        = 1;
    g_curr.mode         = mode;
    g_curr.level_id     = mem_r16(c, SEG_OFF(ZX_SEG, 0x41D9U));
    g_curr.theme        = mem_r16(c, SEG_OFF(ZX_SEG, 0x0760U));

    g_curr.map_seg      = mem_r16(c, SEG_OFF(ZX_SEG, 0x0708U));
    g_curr.blk_seg      = mem_r16(c, SEG_OFF(ZX_SEG, 0x070AU));
    g_curr.map_stride   = mem_r16(c, SEG_OFF(ZX_SEG, 0x0748U));
    g_curr.map_rows     = mem_r16(c, SEG_OFF(ZX_SEG, 0x074AU));

    g_curr.pmap_seg     = mem_r16(c, SEG_OFF(ZX_SEG, 0x070CU));
    g_curr.pblk_seg     = mem_r16(c, SEG_OFF(ZX_SEG, 0x070EU));
    g_curr.pmap_stride  = mem_r16(c, SEG_OFF(ZX_SEG, 0x074CU));
    g_curr.pmap_rows    = mem_r16(c, SEG_OFF(ZX_SEG, 0x074EU));

    g_curr.cam_x        = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0744U));
    g_curr.cam_y        = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0746U));
    get_effective_cam_bounds(c, g_curr.map_seg, g_curr.map_stride, g_curr.map_rows, g_curr.theme,
                             &g_curr.cam_min_x, &g_curr.cam_max_x);
    g_curr.px_cam_x     = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0750U));
    g_curr.px_cam_y     = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0756U));
    g_curr.vga_x        = mem_r16(c, SEG_OFF(ZX_SEG, 0x0780U));
    g_curr.vga_y        = mem_r16(c, SEG_OFF(ZX_SEG, 0x0782U));

    g_curr.grad_start_col = mem_r16(c, SEG_OFF(ZX_SEG, 0x030EU));
    g_curr.grad_band_h    = mem_r16(c, SEG_OFF(ZX_SEG, 0x0310U));
    g_curr.bonus_flag     = mem_r16(c, SEG_OFF(ZX_SEG, 0x41FFU));
    g_curr.solid_bg_col   = mem_r8(c, SEG_OFF(ZX_SEG, 0x02C0U));

    g_curr.sprite_count = g_stage_count;
    if (g_stage_count > 0) {
        memcpy(g_curr.sprites, g_stage_sprites, (size_t)g_stage_count * sizeof(SceneSprite));
    }

    capture_player(c, mode, g_curr.cam_y, &g_curr.player);

    if (!snapshots_continuous(&g_prev, &g_curr)) {
        g_prev = g_curr;
        g_prev2.valid = 0;
    }

    g_in_wait = 1;
    if (mode == SCENE_MODE_BONUS) {
        g_wait_allow_interp = 1;
    } else {
        uint16_t d86 = mem_r16(c, SEG_OFF(ZX_SEG, 0x0D86U));
        uint16_t d80 = mem_r16(c, SEG_OFF(ZX_SEG, 0x0D80U));
        g_wait_allow_interp = (d86 == 0 && d80 == 0);
    }

    /* Ticks already elapsed since the previous wait released (logic overran a
     * tick boundary): anchor interpolation at the real start of this frame. */
    {
        uint16_t cur_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B6U));
        uint16_t tgt_t = mem_r16(c, SEG_OFF(ZX_SEG, 0x02B8U));
        int16_t elapsed = (int16_t)(uint16_t)(cur_t - tgt_t);
        video_on_logic_tick(elapsed < 0 ? 0 : (elapsed > 3 ? 3 : (int)elapsed));
    }

    if (g_verify_mode && mode == SCENE_MODE_LEVEL && g_wait_allow_interp) {
        uint16_t bb_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x012EU));
        if (bb_seg != 0) {
            uint8_t test_vp[SCENE_VP_W * SCENE_VP_H];
            scene_render_viewport(c, &g_prev, &g_curr, 1.0, test_vp, SCENE_VP_W, SCENE_VP_H);
            const uint8_t *orig_vp = &c->mem[SEG_OFF(bb_seg, 0U)];

            uint64_t mismatches = 0;
            for (int i = 0; i < SCENE_VP_W * SCENE_VP_H; i++) {
                if (test_vp[i] != orig_vp[i]) {
                    if (mismatches == 0 && g_verify_logs < 8) {
                        int mx = i % SCENE_VP_W;
                        int my = i / SCENE_VP_W;
                        fprintf(stderr,
                                "VERIFY_MISMATCH frame=%llu lvl=%u theme=%u cam=(%d,%d) px=(%d,%d) at (%d,%d): got=0x%02X orig=0x%02X\n",
                                (unsigned long long)g_verify_frames,
                                (unsigned)g_curr.level_id, (unsigned)g_curr.theme,
                                (int)g_curr.cam_x, (int)g_curr.cam_y,
                                (int)g_curr.px_cam_x, (int)g_curr.px_cam_y,
                                mx, my, (unsigned)test_vp[i], (unsigned)orig_vp[i]);
                        g_verify_logs++;
                    }
                    mismatches++;
                }
            }
            g_verify_frames++;
            if (mismatches > 0) {
                g_verify_mismatch_frames++;
                g_verify_mismatch_pixels += mismatches;
            }

            if (abs_i32((int32_t)g_curr.cam_x - (int32_t)g_prev.cam_x) >= 2 ||
                abs_i32((int32_t)g_curr.cam_y - (int32_t)g_prev.cam_y) >= 2 ||
                (g_curr.player.visible && g_prev.player.visible &&
                 (abs_i32((int32_t)g_curr.player.world_x - (int32_t)g_prev.player.world_x) >= 2 ||
                  abs_i32((int32_t)g_curr.player.world_y - (int32_t)g_prev.player.world_y) >= 2))) {
                uint8_t mid_vp[SCENE_VP_W * SCENE_VP_H];
                scene_render_viewport(c, &g_prev, &g_curr, 0.5, mid_vp, SCENE_VP_W, SCENE_VP_H);
                g_verify_mid_candidates++;
                if (memcmp(mid_vp, test_vp, sizeof(mid_vp)) != 0) {
                    g_verify_mid_distinct++;
                }
            }
        }
    }
}

void scene_on_gameplay_wait_exit(void) {
    g_in_wait = 0;
    video_on_logic_wait_exit(g_wait_allow_interp && g_curr.valid);
}

void scene_on_spawn_window(CpuState *c) {
    if (!c || g_wide_target_w <= SCENE_VP_W) return;
    uint16_t active = mem_r16(c, SEG_OFF(ZX_SEG, 0x0758U));
    if (active > g_ws_max_active_objs) g_ws_max_active_objs = active;
    if (active >= 48U) return;

    int16_t cam_x = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0744U));
    uint16_t map_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x0708U));
    uint16_t map_stride = mem_r16(c, SEG_OFF(ZX_SEG, 0x0748U));
    uint16_t map_rows = mem_r16(c, SEG_OFF(ZX_SEG, 0x074AU));
    uint16_t theme = mem_r16(c, SEG_OFF(ZX_SEG, 0x0760U));
    int16_t cam_min_x = 0, cam_max_x = 0;
    get_effective_cam_bounds(c, map_seg, map_stride, map_rows, theme, &cam_min_x, &cam_max_x);
    if (cam_max_x <= cam_min_x) return;

    int32_t wide_x0 = (int32_t)llround(compute_wide_cam_x_f((double)cam_x, cam_min_x, cam_max_x, g_wide_target_w));
    int32_t wide_x1 = wide_x0 + g_wide_target_w;

    int16_t orig_min = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x0282U));
    int16_t orig_max = (int16_t)mem_r16(c, SEG_OFF(ZX_SEG, 0x027CU));
    int32_t new_min = floor_div16(wide_x0 - 32);
    int32_t new_max = floor_div16(wide_x1 + 32) + 1;

    if (new_min < (int32_t)orig_min) mem_w16(c, SEG_OFF(ZX_SEG, 0x0282U), (uint16_t)(int16_t)new_min);
    if (new_max > (int32_t)orig_max) mem_w16(c, SEG_OFF(ZX_SEG, 0x027CU), (uint16_t)(int16_t)new_max);
}

void scene_on_despawn_check(CpuState *c) {
    if (!c || g_wide_target_w <= SCENE_VP_W) return;
    if (mem_r16(c, SEG_OFF(ZX_SEG, 0x0708U)) == 0) return;
    if (mem_r16(c, SEG_OFF(ZX_SEG, 0x41C7U)) == 0) return;

    uint16_t m = mem_r16(c, SEG_OFF(ZX_SEG, 0x41C5U));
    uint32_t expanded = (uint32_t)m + (uint32_t)(g_wide_target_w - SCENE_VP_W);
    if (expanded > 0x0400U) expanded = 0x0400U;
    mem_w16(c, SEG_OFF(ZX_SEG, 0x41C5U), (uint16_t)expanded);
}

int scene_is_in_gameplay_wait(void) {
    return g_in_wait;
}

int scene_can_interpolate(void) {
    return g_in_wait && g_wait_allow_interp && g_curr.valid;
}

static int vram_bottom_strip_has_text(const CpuState *c) {
    if (!c) return 0;
    uint16_t start_off = video_get_crtc_start();
    const uint8_t *vram = &c->mem[0xA0000U];
    for (int y = 192; y < 200; y++) {
        for (int x = 0; x < 320; x++) {
            uint8_t idx = vram[(start_off + (uint16_t)(y * 320 + x)) & 0xFFFFU];
            if (idx != 0 && idx != 0xFFU) return 1;
        }
    }
    return 0;
}

int scene_is_paused_in_level(const CpuState *c) {
    return c && g_in_level_loop && g_curr.valid && g_curr.mode == SCENE_MODE_LEVEL &&
           mem_r16(c, SEG_OFF(ZX_SEG, 0x0D80U)) != 0;
}

int scene_is_overlay_active(const CpuState *c) {
    return c && g_in_level_loop && g_curr.valid && g_curr.mode == SCENE_MODE_LEVEL &&
           (mem_r16(c, SEG_OFF(ZX_SEG, 0x0D80U)) != 0 || vram_bottom_strip_has_text(c));
}

int scene_can_widescreen(const CpuState *c) {
    if (!c) return 0;

    if (g_in_level_loop) {
        if (!g_curr.valid || g_curr.mode != SCENE_MODE_LEVEL) {
            return 1; /* pre-frame-1 HUD fade-in / level setup */
        }
        if (g_curr.map_seg != 0 && g_curr.blk_seg != 0) {
            return 1; /* active level: gameplay, dissolve-in, Pause (P), Abort (Esc) */
        }
    }

    if (scene_can_interpolate() && g_curr.mode == SCENE_MODE_BONUS) {
        return 1; /* Level Clear / Bonus Tally / Death cutscene */
    }

    return 0;
}

static inline uint32_t hud_vram_rgba(const uint8_t *vram, uint16_t start_off,
                                     const uint8_t pal[256][3], int sx, int y) {
    uint8_t idx = vram[(start_off + (uint16_t)(y * 320 + sx)) & 0xFFFFU];
    uint8_t r = pal[idx][0];
    uint8_t g = pal[idx][1];
    uint8_t b = pal[idx][2];
    return 0xFF000000U | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
}

static void compose_widescreen_hud(const uint8_t *vram, uint16_t start_off,
                                   const uint8_t pal[256][3],
                                   int src_vx, int hud_h, int wide_w,
                                   uint32_t *out_rgba) {
    int can_stretch = (hud_h == 32 && src_vx >= 0 &&
                       src_vx + SCENE_VP_W <= 320 && wide_w > SCENE_VP_W);
    if (can_stretch) {
        uint8_t body_idx = vram[(start_off + (uint16_t)(2 * 320 + src_vx + 72)) & 0xFFFFU];
        if (body_idx == 0) {
            can_stretch = 0;
        } else {
            for (int y = 2; y <= 29; y++) {
                uint8_t p72 = vram[(start_off + (uint16_t)(y * 320 + src_vx + 72)) & 0xFFFFU];
                uint8_t p73 = vram[(start_off + (uint16_t)(y * 320 + src_vx + 73)) & 0xFFFFU];
                if (p72 != body_idx || p73 != body_idx) {
                    can_stretch = 0;
                    break;
                }
            }
        }
    }

    if (can_stretch) {
        enum {
            LEFT_W    = 74,
            MID_SRC   = 74,
            MID_W     = 133,
            RIGHT_SRC = 207,
            RIGHT_W   = 81
        };
        int right_dst_x = wide_w - RIGHT_W;
        int mid_dst_x = ((wide_w / 2) - 70) & ~1;
        if (mid_dst_x < LEFT_W) mid_dst_x = LEFT_W;
        if (mid_dst_x + MID_W > right_dst_x) mid_dst_x = right_dst_x - MID_W;

        for (int y = 0; y < hud_h; y++) {
            uint32_t *dst_row = &out_rgba[y * wide_w];
            uint32_t fill_even = hud_vram_rgba(vram, start_off, pal, src_vx + 72, y);
            uint32_t fill_odd  = hud_vram_rgba(vram, start_off, pal, src_vx + 73, y);

            for (int x = 0; x < LEFT_W; x++) {
                dst_row[x] = hud_vram_rgba(vram, start_off, pal, src_vx + x, y);
            }
            for (int x = LEFT_W; x < mid_dst_x; x++) {
                dst_row[x] = (x & 1) ? fill_odd : fill_even;
            }
            for (int x = 0; x < MID_W; x++) {
                dst_row[mid_dst_x + x] = hud_vram_rgba(vram, start_off, pal, src_vx + MID_SRC + x, y);
            }
            for (int x = mid_dst_x + MID_W; x < right_dst_x; x++) {
                dst_row[x] = (x & 1) ? fill_odd : fill_even;
            }
            for (int x = 0; x < RIGHT_W; x++) {
                dst_row[right_dst_x + x] = hud_vram_rgba(vram, start_off, pal, src_vx + RIGHT_SRC + x, y);
            }
        }
        return;
    }

    int hud_x = (wide_w - SCENE_VP_W) / 2;
    for (int y = 0; y < hud_h; y++) {
        uint32_t *dst_row = &out_rgba[y * wide_w];
        for (int x = 0; x < wide_w; x++) {
            dst_row[x] = 0xFF000000U;
        }
        for (int x = 0; x < SCENE_VP_W; x++) {
            int sx = src_vx + x;
            if (sx >= 0 && sx < 320) {
                dst_row[hud_x + x] = hud_vram_rgba(vram, start_off, pal, sx, y);
            }
        }
    }
}

static void overlay_bottom_status_text(const uint8_t *vram, uint16_t start_off,
                                       const uint8_t pal[256][3],
                                       int wide_w, int out_fb_h, uint32_t *out_rgba) {
    int min_x = 320, max_x = -1;
    for (int y = 192; y < 200; y++) {
        for (int x = 0; x < 320; x++) {
            uint8_t idx = vram[(start_off + (uint16_t)(y * 320 + x)) & 0xFFFFU];
            if (idx != 0 && idx != 0xFFU && (pal[idx][0] | pal[idx][1] | pal[idx][2]) != 0) {
                if (x < min_x) min_x = x;
                if (x > max_x) max_x = x;
            }
        }
    }
    if (max_x < min_x || out_fb_h < 12) return;

    int tw = max_x - min_x + 1;
    int dst_x0 = (wide_w - tw) / 2;
    int box_x0 = dst_x0 - 8;
    int box_x1 = dst_x0 + tw + 8;
    if (box_x0 < 0) box_x0 = 0;
    if (box_x1 > wide_w) box_x1 = wide_w;

    int box_y0 = out_fb_h - 12;
    for (int py = box_y0; py < out_fb_h; py++) {
        uint32_t *row = &out_rgba[py * wide_w];
        for (int px = box_x0; px < box_x1; px++) {
            uint32_t c = row[px];
            uint32_t r = ((c & 0xFFU) * 3U) / 10U;
            uint32_t g = (((c >> 8) & 0xFFU) * 3U) / 10U;
            uint32_t b = (((c >> 16) & 0xFFU) * 3U) / 10U;
            row[px] = 0xFF000000U | (b << 16) | (g << 8) | r;
        }
    }

    int text_y0 = out_fb_h - 10;
    for (int row_i = 0; row_i < 8; row_i++) {
        int vy = 192 + row_i;
        int dy = text_y0 + row_i;
        uint32_t *dst_row = &out_rgba[dy * wide_w];
        for (int x = min_x; x <= max_x; x++) {
            uint8_t idx = vram[(start_off + (uint16_t)(vy * 320 + x)) & 0xFFFFU];
            if (idx != 0 && idx != 0xFFU && (pal[idx][0] | pal[idx][1] | pal[idx][2]) != 0) {
                int dx = dst_x0 + (x - min_x);
                if (dx >= 0 && dx < wide_w) {
                    dst_row[dx] = 0xFF000000U | ((uint32_t)pal[idx][2] << 16) |
                                  ((uint32_t)pal[idx][1] << 8) | (uint32_t)pal[idx][0];
                }
            }
        }
    }
}

int scene_compose_rgba(const CpuState *c, double alpha,
                       const uint8_t pal[256][3],
                       uint32_t *out_rgba, int max_fb_w, int max_fb_h,
                       int widescreen_vp_w,
                       int *out_w, int *out_h, int *out_is_wide) {
    if (!c || !out_rgba || !out_w || !out_h || !out_is_wide) return 0;

    static uint8_t s_vp_buf[SCENE_MAX_VP_W * SCENE_VP_H];
    uint16_t start_off = video_get_crtc_start();
    const uint8_t *vram = &c->mem[0xA0000U];

    if (widescreen_vp_w > SCENE_VP_W && scene_can_widescreen(c)) {
        int wide_w = widescreen_vp_w & ~1;
        if (wide_w < SCENE_VP_W) wide_w = SCENE_VP_W;
        if (wide_w > SCENE_MAX_VP_W) wide_w = SCENE_MAX_VP_W;
        if (wide_w > max_fb_w) wide_w = max_fb_w & ~1;

        int hud_h = (g_curr.valid && g_curr.vga_y > 0 && g_curr.vga_y <= 40) ? (int)g_curr.vga_y : 32;
        int src_vx = (g_curr.valid && g_curr.vga_x <= 32) ? (int)g_curr.vga_x : 16;
        int out_fb_h = hud_h + SCENE_VP_H;
        if (wide_w >= SCENE_VP_W && out_fb_h <= max_fb_h) {
            compose_widescreen_hud(vram, start_off, pal, src_vx, hud_h, wide_w, out_rgba);

            uint16_t cur_d86 = mem_r16(c, SEG_OFF(ZX_SEG, 0x0D86U));
            int is_pre_fade = g_in_level_loop &&
                              (!g_curr.valid || g_curr.mode != SCENE_MODE_LEVEL ||
                               (cur_d86 != 0 && (cur_d86 >> 8) == 0));

            if (is_pre_fade) {
                for (int y = hud_h; y < out_fb_h; y++) {
                    uint32_t *dst_row = &out_rgba[y * wide_w];
                    for (int x = 0; x < wide_w; x++) {
                        dst_row[x] = 0xFF000000U;
                    }
                }
            } else {
                double eff_alpha = (g_in_wait && g_wait_allow_interp && !scene_is_overlay_active(c))
                                   ? alpha : 1.0;
                scene_render_viewport(c, &g_prev, &g_curr, eff_alpha, s_vp_buf, wide_w, SCENE_VP_H);

                uint16_t d86 = (g_curr.mode == SCENE_MODE_LEVEL) ? cur_d86 : 0;
                if (d86 != 0) {
                    uint16_t pat_seg = mem_r16(c, SEG_OFF(ZX_SEG, 0x0730U));
                    uint16_t pat_off = mem_r16(c, SEG_OFF(ZX_SEG, 0x0D88U));
                    uint8_t step = (uint8_t)(d86 >> 8);
                    for (int y = 0; y < SCENE_VP_H; y++) {
                        const uint8_t *src_row = &s_vp_buf[y * wide_w];
                        uint32_t *dst_row = &out_rgba[(hud_h + y) * wide_w];
                        uint16_t pat_row = (uint16_t)(pat_off + (uint16_t)((y & 7) * 8));
                        for (int x = 0; x < wide_w; x++) {
                            uint8_t thr = mem_r8(c, SEG_OFF(pat_seg, (uint16_t)(pat_row + (uint16_t)(x & 7))));
                            if (step == 0 || thr > step) {
                                dst_row[x] = 0xFF000000U;
                            } else {
                                uint8_t idx = src_row[x];
                                uint8_t r = pal[idx][0];
                                uint8_t g = pal[idx][1];
                                uint8_t b = pal[idx][2];
                                dst_row[x] = 0xFF000000U | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
                            }
                        }
                    }
                } else {
                    for (int y = 0; y < SCENE_VP_H; y++) {
                        const uint8_t *src_row = &s_vp_buf[y * wide_w];
                        uint32_t *dst_row = &out_rgba[(hud_h + y) * wide_w];
                        for (int x = 0; x < wide_w; x++) {
                            uint8_t idx = src_row[x];
                            uint8_t r = pal[idx][0];
                            uint8_t g = pal[idx][1];
                            uint8_t b = pal[idx][2];
                            dst_row[x] = 0xFF000000U | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
                        }
                    }
                }

                if (g_curr.mode == SCENE_MODE_LEVEL) {
                    overlay_bottom_status_text(vram, start_off, pal, wide_w, out_fb_h, out_rgba);
                }
            }

            *out_w = wide_w;
            *out_h = out_fb_h;
            *out_is_wide = 1;
            return 1;
        }
    }

    if (!scene_can_interpolate()) return 0;
    if (max_fb_w < 320 || max_fb_h < 200) return 0;

    uint8_t idx_buf[320 * 200];
    if (start_off == 0) {
        memcpy(idx_buf, vram, sizeof(idx_buf));
    } else {
        for (int i = 0; i < 320 * 200; i++) {
            idx_buf[i] = vram[(start_off + i) & 0xFFFFU];
        }
    }

    scene_render_viewport(c, &g_prev, &g_curr, alpha, s_vp_buf, SCENE_VP_W, SCENE_VP_H);

    int vx = (int)g_curr.vga_x;
    int vy = (int)g_curr.vga_y;
    for (int y = 0; y < SCENE_VP_H; y++) {
        int dy = vy + y;
        if (dy < 0 || dy >= 200) continue;
        for (int x = 0; x < SCENE_VP_W; x++) {
            int dx = vx + x;
            if (dx >= 0 && dx < 320) {
                idx_buf[dy * 320 + dx] = s_vp_buf[y * SCENE_VP_W + x];
            }
        }
    }

    for (int i = 0; i < 320 * 200; i++) {
        uint8_t idx = idx_buf[i];
        uint8_t r = pal[idx][0];
        uint8_t g = pal[idx][1];
        uint8_t b = pal[idx][2];
        out_rgba[i] = 0xFF000000U | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
    }

    *out_w = 320;
    *out_h = 200;
    *out_is_wide = 0;
    return 1;
}

void scene_record_presented_frame(const CpuState *c, int is_wide,
                                  int fb_w, int fb_h, const uint32_t *rgba) {
    if (!g_verify_widescreen || !rgba) return;
    if (c && g_wide_target_w > SCENE_VP_W) {
        uint16_t active = mem_r16(c, SEG_OFF(ZX_SEG, 0x0758U));
        if (active > g_ws_max_active_objs) g_ws_max_active_objs = active;
    }
    if (!is_wide) {
        g_ws_frames_43++;
        return;
    }

    g_ws_frames_wide++;
    g_ws_last_wide_w = fb_w;
    g_ws_last_wide_h = fb_h;

    int margin_w = (fb_w - SCENE_VP_W) / 2;
    int margin_lit = 0;
    if (margin_w > 0 && fb_h > 32) {
        for (int y = 32; y < fb_h && !margin_lit; y++) {
            const uint32_t *row = &rgba[y * fb_w];
            for (int x = 0; x < margin_w; x++) {
                if ((row[x] & 0x00FFFFFFU) != 0) { margin_lit = 1; break; }
            }
            if (margin_lit) break;
            for (int x = fb_w - margin_w; x < fb_w; x++) {
                if ((row[x] & 0x00FFFFFFU) != 0) { margin_lit = 1; break; }
            }
        }
    }
    if (margin_lit) g_ws_margin_nonblack++;

    int hud_lit = 0;
    int hud_rows = (fb_h >= 32) ? 32 : fb_h;
    for (int y = 0; y < hud_rows && !hud_lit; y++) {
        const uint32_t *row = &rgba[y * fb_w];
        for (int x = margin_w; x < fb_w - margin_w; x++) {
            if ((row[x] & 0x00FFFFFFU) != 0) { hud_lit = 1; break; }
        }
    }
    if (hud_lit) g_ws_hud_nonblack++;
}

void scene_print_verify_report(void) {
    printf("SCENE_VERIFY verified_frames=%llu mismatch_frames=%llu mismatch_px=%llu mid_candidates=%llu interp_distinct_mid_frames=%llu\n",
           (unsigned long long)g_verify_frames,
           (unsigned long long)g_verify_mismatch_frames,
           (unsigned long long)g_verify_mismatch_pixels,
           (unsigned long long)g_verify_mid_candidates,
           (unsigned long long)g_verify_mid_distinct);
}

int scene_verify_ok(void) {
    return (g_verify_frames >= 200 && g_verify_mismatch_pixels == 0 && g_verify_mid_distinct >= 100);
}

void scene_print_widescreen_report(void) {
    printf("WIDESCREEN_VERIFY frames_43=%llu frames_wide=%llu wide_size=%dx%d margin_nonblack=%llu hud_nonblack=%llu max_active_objs=%u\n",
           (unsigned long long)g_ws_frames_43,
           (unsigned long long)g_ws_frames_wide,
           g_ws_last_wide_w, g_ws_last_wide_h,
           (unsigned long long)g_ws_margin_nonblack,
           (unsigned long long)g_ws_hud_nonblack,
           (unsigned)g_ws_max_active_objs);
}

int scene_verify_widescreen_ok(void) {
    return (g_ws_frames_43 >= 200 &&
            g_ws_frames_wide >= 200 &&
            g_ws_margin_nonblack >= 200 &&
            g_ws_hud_nonblack >= 200 &&
            g_ws_max_active_objs < 55);
}

int scene_is_in_level(void) {
    return g_in_level_loop;
}

void scene_save_state(SceneSaveState *out) {
    if (!out) return;
    out->in_level_loop = g_in_level_loop;
    out->in_wait = g_in_wait;
    out->wait_allow_interp = g_wait_allow_interp;
    out->curr = g_curr;
    int sc = g_stage_count;
    if (sc < 0) sc = 0;
    if (sc > SCENE_MAX_SPRITES) sc = SCENE_MAX_SPRITES;
    out->stage_count = sc;
    memcpy(out->stage_sprites, g_stage_sprites, sizeof(g_stage_sprites));
}

void scene_load_state(const SceneSaveState *in) {
    if (!in) return;
    g_in_level_loop = in->in_level_loop;
    g_in_wait = in->in_wait;
    g_wait_allow_interp = in->wait_allow_interp;
    g_curr = in->curr;
    g_prev = in->curr;
    memset(&g_prev2, 0, sizeof(g_prev2));
    g_stage_count = (in->stage_count >= 0 && in->stage_count <= SCENE_MAX_SPRITES) ? in->stage_count : 0;
    memcpy(g_stage_sprites, in->stage_sprites, sizeof(g_stage_sprites));
    g_art_cache_seg = 0;
    g_art_cache_stride = 0;
    g_art_cache_rows = 0;
    g_art_cache_theme = 0;
    g_art_cache_left = 0;
    g_art_cache_right = 0;
}
