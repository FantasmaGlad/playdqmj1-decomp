#include "battle/menu.h"
#include "nintendo/screen.h"
#include "text/window.h"

#define TILE_BYTES 32
#define EMPTY_BANK 8

void prepare_choice_window(void)
{
	u8 *tiles = sub_tiles_3();

	arm9_02052374(tiles + TILE_BYTES, 1);
	draw_window_text(0, menu_maps[3], 1, 0, 8, 0, 30, 1, 2);
	choice_window_step = 0;
	overlay1_022208f2 = 104;
	overlay1_022208f0 = -32;
}

void draw_shown_choices(void)
{
	for (int i = 0; i < SHOWN_CHOICES; i++)
		draw_choice(first_shown_choice + i);
}

void clear_choice_texts(void)
{
	for (int i = 0; i < SHOWN_CHOICES; i++)
		arm9_02054010((u8)(i + 1), EMPTY_BANK, 0);
	arm9_02054010(7, EMPTY_BANK, 0);
}
