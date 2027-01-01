#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/scene.h"
#include "battle/turn_display.h"
#include "graphics/screen.h"
#include "system/hardware.h"
#include "text/tag.h"
#include "text/window.h"

#define FRAME_TILES 256
#define NAME_TILES 336
#define TILES_PER_NAME 16
#define MESSAGE_TILES 384
#define TEXT_PALETTES 7

void load_frame_tiles(void)
{
	arm9_020473f4(main_tile_at(FRAME_TILES));
	arm9_020472b0(main_map, MAIN_BACKGROUND_MEMORY, FRAME_TILES,
		      text_palette);
	arm9_020466e0(0, MAIN_MAP_1, arm9_0209b5d0, overlay1_0221d3d0[0]);
}

static void set_text_layers(void)
{
	int i;

	arm9_02042ed8(0, main_tile_at(MESSAGE_TILES), MAIN_BACKGROUND_MEMORY,
		      main_map, MESSAGE_TILES, text_palette, FRAME_TILES);
	arm9_02046fb8()->unknown_f7 = 1;
	arm9_020466e0(0, MAIN_MAP_1, arm9_0209b5d0, overlay1_0221d3d0[0]);
	arm9_020469ac(NULL, 0, NULL, overlay1_0221d3d0[1]);
	for (i = 0; i < TEXT_PALETTES; i++)
		arm9_02043590(overlay1_0221d3d0[TEXT_PALETTES - 1 - i], i);
}

static void draw_foe_name(struct text_reader *window, int rank)
{
	arm9_02042f48(main_tile_at((u16)(NAME_TILES + rank * TILES_PER_NAME)));
	copy_fighter_name((u16)(battle.first_slot[1] + rank), 0);
	window->text[0] = arm9_02047280(window->text[0]);
	arm9_020437e0(1, 0, 0, TILES_PER_NAME, 1, 0);
}

void set_up_text_and_foe_names(void)
{
	struct text_reader *window;
	int rank;

	set_text_layers();
	arm9_02043cd4(20, 2, 2);
	arm9_02042f48(main_tile_at(NAME_TILES));
	arm9_02043cd4(10, 3, 0);
	window = arm9_02046fb8();
	for (rank = 0; rank < battle.count[1]; rank++)
		draw_foe_name(window, rank);
	arm9_02042f48(main_tile_at(MESSAGE_TILES));
}
