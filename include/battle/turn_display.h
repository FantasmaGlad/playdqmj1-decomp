#ifndef BATTLE_TURN_DISPLAY_H
#define BATTLE_TURN_DISPLAY_H

#include "types.h"

extern u8 text_palette;

void place_text_tiles(int column, int row, u16 tile, u32 count);
void show_turn_number(void);
void draw_foe_names(void);

#endif
