#ifndef BATTLE_BATTLE_SPRITE_H
#define BATTLE_BATTLE_SPRITE_H

#include "types.h"
#include "graphics/sprite.h"

extern struct sprite battle_sprite;
extern const void *battle_sprite_file;
extern const u8 battle_sprite_path[];

const void *battle_sprite_part(int part);
void start_battle_sprite(int unused);
void set_battle_sprite_palette(u8 palette);
void draw_battle_sprite(u8 cell, int x, int y, int priority);

#endif
