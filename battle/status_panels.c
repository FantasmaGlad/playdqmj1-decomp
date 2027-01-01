#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "graphics/screen.h"
#include "nintendo/memory.h"
#include "text/window.h"

#define FRAMES_FILE 8
#define FRAMES_ROW 4
#define PANEL_ROWS 6
#define PANEL_MAP_BYTES 0x800
#define POINTS_DIGITS 3

static inline int draw_frames(int count, s16 column, s16 full_part, int row)
{
	const u16 *frames;

	switch (count) {
	case 1:
		row = 10;
		break;
	case 2:
		row = 6;
		break;
	case 3:
		row = 4;
		break;
	default:
		return row;
	}
	frames = menu_file_part(FRAMES_FILE);
	arm9_02053674(frames, column, FRAMES_ROW, full_part + 3 - count,
		      menu_maps[0], KEEPS_PALETTE);
	return row;
}

static inline void place_panel(struct slot_panel *panel, int row)
{
	current_panel = panel;
	if (panel->state == 0)
		panel->state = 1;
	current_panel->row = row + 3;
	current_panel->y = (row * 8 + 8) << 8;
}

static inline void draw_own_panels(int row)
{
	struct slot_panel *panel = slot_panels;

	for (s8 i = 0; i < battle.count[0]; i++) {
		place_panel(panel, row);
		select_ordered_fighter(battle.first_slot[0] + i);
		if (ordered_fighter->standing == STANDING_UP)
			load_panel_portrait(i, ordered_fighter->species);
		else
			load_panel_portrait(i, 0);
		panel++;
		row += PANEL_ROWS;
	}
}

static inline void draw_foe_panels(int row)
{
	for (s8 i = 0; i < battle.count[1]; i++) {
		place_panel(&slot_panels[i + SLOTS_PER_SIDE], row);
		select_ordered_fighter(battle.first_slot[1] + i);
		if (ordered_fighter->standing == STANDING_UP)
			load_panel_portrait(i + 3, ordered_fighter->species);
		row += PANEL_ROWS;
	}
}

void draw_status_panels(void)
{
	int row = FRAMES_ROW;

	fill_blocks(0, menu_maps[1], PANEL_MAP_BYTES);
	row = draw_frames(battle.count[0], 9, 0, row);
	draw_own_panels(row);
	row = draw_frames(battle.count[1], 23, 3, row);
	draw_foe_panels(row);
	draw_own_points();
}

void draw_own_points(void)
{
	struct slot_panel *panel = slot_panels;

	for (s8 i = 0; i < battle.count[0]; i++) {
		current_panel = panel;
		select_ordered_fighter(battle.first_slot[0] + i);
		arm9_020523f4(0);
		arm9_02053508(menu_maps[1], ordered_fighter->hp,
			      current_panel->column + 2, current_panel->row + 1,
			      POINTS_DIGITS);
		arm9_02053508(menu_maps[1], ordered_fighter->mp,
			      current_panel->column + 2, current_panel->row + 2,
			      POINTS_DIGITS);
		panel++;
	}
}
