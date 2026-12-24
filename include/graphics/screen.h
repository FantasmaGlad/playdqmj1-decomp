#ifndef GRAPHICS_SCREEN_H
#define GRAPHICS_SCREEN_H

#include "types.h"

void *main_tile_at(int tile);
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
void apply_scrolls(void);
bool start_screens(void);
void arm9_02040f18(u32 color);
void copy_main_background_palette(const void *from, u32 offset, u32 size);
void copy_sub_background_palette(const void *from, u32 offset, u32 size);
void copy_main_object_palette(const void *from, u32 offset, u32 size);
void copy_sub_object_palette(const void *from, u32 offset, u32 size);
void apply_palettes(void);
void wait_for_hblank(void);
void wait_frames(int count);

#endif
