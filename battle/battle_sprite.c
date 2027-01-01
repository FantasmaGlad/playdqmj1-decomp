#include "battle/battle_sprite.h"
#include "battle/scene.h"
#include "graphics/screen.h"
#include "graphics/sprite.h"
#include "net/wireless.h"
#include "nintendo/screen.h"
#include "system/file.h"
#include "system/hardware.h"
#include "system/heap.h"

const void *battle_sprite_part(int part)
{
	return arm9_02050938(battle_sprite_file, part);
}

void load_battle_sprite(void)
{
	start_sprites();
	MAIN_SCREEN->control = (MAIN_SCREEN->control & 0xffcfffef) | 0x10;
	select_sprite_screen(0);
	show_sprites();
	battle_sprite_file = load_file(battle_sprite_path, 2);
}

void start_battle_sprite(int unused)
{
	(void)unused;
	start_sprite(&battle_sprite, battle_sprite_part(2));
	load_main_object_tiles(battle_sprite_part(0), 0, 0x4000);
	copy_main_object_palette(battle_sprite_part(1), 0, 0x200);
	set_sprite_priority(&battle_sprite, 0);
	set_sprite_animation(&battle_sprite, 0);
	arm9_0204a8e8(&battle_sprite, 1);
}

void set_battle_sprite_palette(u8 palette)
{
	arm9_0204a900(&battle_sprite, palette);
}

void draw_battle_sprite(u8 cell, int x, int y, int priority)
{
	select_sprite_screen(0);
	set_sprite_priority(&battle_sprite, priority);
	draw_sprite_cell(&battle_sprite, cell, x, y);
}

void draw_wireless_icon(int x, int y)
{
	u8 cell;

	if (!arm9_0205d4dc())
		return;
	select_sprite_screen(0);
	set_sprite_priority(&battle_sprite, 0);
	arm9_0204a900(&battle_sprite, 10);
	cell = arm9_0205d4b4() + 38;
	draw_sprite_cell(&battle_sprite, cell, x, y);
}
