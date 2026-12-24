#ifndef NINTENDO_SCREEN_H
#define NINTENDO_SCREEN_H

#include "types.h"

struct blending;

void enable_hblank_interrupt(int enabled);
void show_main_screen(void);
void set_main_mode(int display, int background_mode, int is_3d);
void set_sub_mode(int background_mode);
void set_screen_brightness(volatile u16 *control, int level);
void *sub_tiles_0(void);
void *main_tiles_1(void);
void *sub_tiles_1(void);
void *sub_tiles_2(void);
void *main_tiles_3(void);
void *sub_tiles_3(void);
void set_alpha_blending(volatile struct blending *control, int upper_layers,
			int lower_layers, int upper_weight, int lower_weight);
void set_brightness_blending(volatile struct blending *control, int layers,
			     int level);
void load_main_object_tiles(const void *from, u32 offset, u32 size);
void load_sub_object_tiles(const void *from, u32 offset, u32 size);
void load_main_map_0(const void *from, u32 offset, u32 size);
void load_sub_map_0(const void *from, u32 offset, u32 size);
void load_main_map_1(const void *from, u32 offset, u32 size);
void load_sub_map_1(const void *from, u32 offset, u32 size);
void load_main_map_2(const void *from, u32 offset, u32 size);
void load_sub_map_2(const void *from, u32 offset, u32 size);
void load_main_map_3(const void *from, u32 offset, u32 size);
void load_sub_map_3(const void *from, u32 offset, u32 size);
void load_main_tiles_0(const void *from, u32 offset, u32 size);
void load_sub_tiles_0(const void *from, u32 offset, u32 size);
void load_main_tiles_1(const void *from, u32 offset, u32 size);
void load_sub_tiles_1(const void *from, u32 offset, u32 size);
void load_sub_tiles_2(const void *from, u32 offset, u32 size);

#endif
