#ifndef COOLSPOT_VIDEO_H
#define COOLSPOT_VIDEO_H

#include "cpu.h"
#include "config.h"

typedef struct VideoSaveState {
    uint8_t  pal[256][3];
    uint8_t  dac_w_idx;
    uint8_t  dac_w_comp;
    uint8_t  dac_r_idx;
    uint8_t  dac_r_comp;
    uint8_t  crtc_idx;
    uint8_t  crtc_regs[32];
    uint8_t  attr_flip;
    uint8_t  attr_idx;
    uint8_t  overscan;
    uint8_t  mode;
    uint32_t vblank_polls;
    uint8_t  in_vblank;
} VideoSaveState;

void video_init(RemasterConfig *cfg, int smoke_frames, const char *dump_prefix);
void video_shutdown(void);

void video_set_mode(uint8_t mode);
void video_set_overscan(uint8_t color_idx);

void video_dac_read_index(uint8_t idx);
void video_dac_write_index(uint8_t idx);
void video_dac_write_data(uint8_t val);
uint8_t video_dac_read(void);

void video_crtc_index(uint8_t idx);
void video_crtc_data(uint8_t val);
uint8_t video_crtc_read(void);
void video_attr_out(uint8_t val);

uint8_t video_vblank_status(CpuState *c);
void video_pump(CpuState *c);

void video_on_logic_tick(int elapsed_ticks);
void video_on_logic_wait_exit(int interp_allowed);
uint16_t video_get_crtc_start(void);
uint64_t video_get_frame_count(void);

void video_save_state(VideoSaveState *out);
void video_load_state(const VideoSaveState *in);
int  video_should_skip_intro(void);
void video_apply_config_from_menu(void);
void video_set_fullscreen(int fs);

#endif
