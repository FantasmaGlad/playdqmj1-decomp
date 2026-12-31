#ifndef GRAPHICS_SCREEN_H
#define GRAPHICS_SCREEN_H

#include "types.h"

#define MAP_COLUMNS 32
#define MAP_ROWS 32
#define KEEPS_PALETTE (-1)

extern u16 arm9_0209add0[0x400];
extern u16 arm9_0209b5d0[0x400];
extern u16 main_map[MAP_ROWS * MAP_COLUMNS];

int arm9_0203e5b0(void);
u32 arm9_0203e5c0(u32 value);
u8 arm9_0203e798(u8 value);
void arm9_0203e7b0(void);
void arm9_0203e7f0(void);
void arm9_0203e834(void);

void *main_tile_at(int tile);
u8 arm9_0203e944(void);
void set_window_inside(int window, int layers, int has_effects);
void set_window_outside(int window, int layers, int has_effects);
void set_window(int window, int left, int top, int right, int bottom);
void show_window(int window);
void hide_window(int window);
void clear_scrolls(void);
void clear_main_scrolls(void);
void clear_sub_scrolls(void);
void scroll_main_1(u16 x, u16 y);
void scroll_main_2(int x, int y);
void scroll_main_3(int x, int y);
void scroll_sub_0(u16 x, u16 y);
void scroll_sub_1(u16 x, u16 y);
void scroll_sub_2(int x, int y);
void scroll_sub_3(int x, int y);
bool arm9_02053674(const u16 *file, s16 column, s16 row, s16 part, u16 *map,
		   int palette);
void apply_scrolls(void);
bool start_screens(void);
void arm9_02040f18(u32 color);
bool arm9_02038a48(int unknown_0, int unknown_1, int frames);
bool arm9_02038a9c(int unknown_0, int unknown_1, int frames);
u8 arm9_02038c28(void);
u8 arm9_02038c3c(void);
bool arm9_02038bf8(void);
void copy_main_background_palette(const void *from, u32 offset, u32 size);
void copy_sub_background_palette(const void *from, u32 offset, u32 size);
void copy_main_object_palette(const void *from, u32 offset, u32 size);
void copy_sub_object_palette(const void *from, u32 offset, u32 size);
void apply_palettes(void);
void wait_for_hblank(void);
void wait_frames(int count);
void arm9_02035e28(int unknown_0);
int arm9_02035ec4(void);

#endif
