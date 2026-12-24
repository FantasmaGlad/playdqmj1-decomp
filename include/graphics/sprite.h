#ifndef GRAPHICS_SPRITE_H
#define GRAPHICS_SPRITE_H

#include "types.h"

struct sprite {
	const u16 *cells;
	const u16 *animation;
	u8 unknown_08[6];
	u8 cell;
	u8 step;
	u8 countdown;
	u8 unknown_11[3];
	u32 options;
};

SIZE_IS(struct sprite, 0x18);
FIELD_AT(struct sprite, cell, 0xe);
FIELD_AT(struct sprite, options, 0x14);

void select_sprite_screen(int screen);
void show_sprites(void);
void start_sprites(void);
void start_sprite(struct sprite *sprite, const u16 *file);
void set_sprite_priority(struct sprite *sprite, int priority);
void arm9_0204a8e8(struct sprite *sprite, int value);
void arm9_0204a900(struct sprite *sprite, int value);
void set_sprite_animation(struct sprite *sprite, int animation);
void draw_sprite_cell(struct sprite *sprite, int cell, int x, int y);
void draw_sprite(struct sprite *sprite, int x, int y);
void step_sprite(struct sprite *sprite);
void sort_sprites(void);
void upload_sprites(void);
u32 arm9_0204b118(int rank);

#endif
