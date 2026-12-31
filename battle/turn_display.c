#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/order.h"
#include "battle/teams.h"
#include "battle/turn_display.h"
#include "graphics/screen.h"
#include "nintendo/memory.h"
#include "system/hardware.h"
#include "text/tag.h"
#include "text/window.h"

#define TILE_NUMBERS 0xfff
#define NUMBER_TILES 222
#define NAME_TILES 336
#define TILES_PER_NAME 16
#define NAME_ROW 20

static inline void place_text_row(int cell, u16 tile, u32 count)
{
	for (u32 rank = 0; rank < count; rank++) {
		main_map[cell + rank] = (tile & TILE_NUMBERS) | text_palette
									<< 12;
		tile += 2;
	}
}

void place_text_tiles(int column, int row, u16 tile, u32 count)
{
	place_text_row(column + row * MAP_COLUMNS, tile, count);
	place_text_row(column + (row + 1) * MAP_COLUMNS, tile + 1, count);
}

void show_turn_number(void)
{
	arm9_02035ab8(battle.turn, 0);
	if (battle.turn < 10)
		place_text_tiles(20, 1, NUMBER_TILES, 11);
	else if (battle.turn < 100)
		place_text_tiles(19, 1, NUMBER_TILES, 12);
	else if (battle.turn < 1000)
		place_text_tiles(17, 1, NUMBER_TILES, 14);
	else if (battle.turn < 10000)
		place_text_tiles(16, 1, NUMBER_TILES, 15);
	else
		place_text_tiles(14, 1, NUMBER_TILES, 17);
	arm9_02042f48(main_tile_at(NUMBER_TILES));
	arm9_020437e0(1, 0, 33, 17, 1, 2);
	copy_halfwords(main_map, MAIN_BACKGROUND_MEMORY, sizeof(main_map));
}

static inline void draw_foe_name(struct text_reader *window, int rank,
				 int count)
{
	int slot = battle.first_slot[1] + rank;
	int width;
	int column;

	if (fighters[slot].standing != STANDING_UP)
		return;
	copy_fighter_name((u16)slot, 0);
	window->text[0] = arm9_02067310(window->text[0]);
	width = arm9_020471b8(window->text, 0);
	column = MAP_COLUMNS / (count + 1);
	column += rank * MAP_COLUMNS / (count + 1);
	column -= width >> 1;
	for (int tile = 0; tile < width; tile++)
		main_map[(rank + NAME_ROW) * MAP_COLUMNS + column + tile] =
			NAME_TILES + rank * TILES_PER_NAME + tile +
			(text_palette << 12);
}

static inline void draw_turns_left(void)
{
	int palette = text_palette << 12;

	for (int rank = 0; rank < TURNS_LEFT_TILES; rank++) {
		int tile = NUMBER_TILES + rank * 2 + palette;

		main_map[MAP_COLUMNS + 1 + rank] = tile;
		main_map[2 * MAP_COLUMNS + 1 + rank] = tile + 1;
	}
}

void draw_foe_names(void)
{
	u16 color = 0;
	struct text_reader *window;
	int count;

	copy_main_background_palette(&color, (text_palette * 16 + 1) * 2, 2);
	count = battle.count[1];
	window = arm9_02046fb8();
	for (int rank = 0; rank < count; rank++)
		draw_foe_name(window, rank, count);
	if (may_limit_turns() && network_battle_rules.turn_limit)
		draw_turns_left();
	copy_halfwords(main_map, MAIN_BACKGROUND_MEMORY, sizeof(main_map));
}
