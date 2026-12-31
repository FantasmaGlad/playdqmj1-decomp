#ifndef BATTLE_BATTLE_SPRITE_H
#define BATTLE_BATTLE_SPRITE_H

#include "types.h"
#include "graphics/sprite.h"

extern struct sprite battle_sprite;
extern const void *battle_sprite_file;
extern const u8 battle_sprite_path[];

const void *overlay1_022118a0(int part);
void overlay1_0221190c(int unused);
void overlay1_02211978(u8 palette);
void overlay1_02211990(u8 cell, int x, int y, int priority);

#endif
