#include "battle/menu.h"

#define MARK_CELL 14
#define FULL_PALETTE 16
#define STEP_TACTICS 2
#define STEP_SKILLS 6

void mark_panel(s8 rank)
{
	marked_panel = rank;
}

void draw_panel_mark(void)
{
	const struct slot_panel *panel;
	s16 x;

	if (marked_panel == NO_PANEL)
		return;
	panel = &slot_panels[marked_panel];
	set_sprite_priority(&menu_sprite, 2);
	arm9_0204a8e8(&menu_sprite, 0);
	x = panel->x >> 8;
	if (battle_menu_step == STEP_TACTICS || battle_menu_step == STEP_SKILLS)
		draw_sprite(&menu_sprite, x, (s16)(panel->y >> 8));
	else
		draw_sprite_cell(&menu_sprite, MARK_CELL, x,
				 (s16)(panel->y >> 8));
}

void overlay1_02218518(int tile, int column, int row, int palette)
{
	set_sprite_priority(&menu_sprite, 2);
	arm9_0204a900(&menu_sprite, (u8)palette);
	arm9_0204a8e8(&menu_sprite, 1);
	draw_sprite_cell(&menu_sprite, (u8)tile, (s16)(column * 8),
			 (s16)(row * 8));
	arm9_0204a900(&menu_sprite, FULL_PALETTE);
}
