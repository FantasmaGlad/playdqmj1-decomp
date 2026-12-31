#include "battle/menu.h"
#include "graphics/screen.h"
#include "graphics/sprite.h"
#include "nintendo/memory.h"
#include "sound/effect.h"

#define KEY_A 0x001
#define KEY_UP 0x040
#define KEY_DOWN 0x080
#define KEY_L 0x200
#define MAP_BYTES 0x1000
#define COMMAND_FILE 7
#define SOUND_REFUSED 58
#define SOUND_MOVED 60
#define TOUCH_STARTED 1
#define TOUCH_3 3

bool is_anything_pressed(void)
{
	return overlay1_02215c50()->pressed ||
	       overlay1_02215c60() == TOUCH_STARTED;
}

void close_commands_but_tactics(void)
{
	commands_open[COMMAND_0] = 0;
	commands_open[COMMAND_SKILLS] = 0;
	commands_open[COMMAND_3] = 0;
	commands_open[COMMAND_5] = 0;
	commands_open[COMMAND_ITEMS] = 0;
}

static void draw_part(int file, s16 column, s16 row, s16 part)
{
	const u16 *parts = overlay1_02212d60(file);

	arm9_02053674(parts, column, row, part, menu_maps[2], KEEPS_PALETTE);
}

void overlay1_02217718(void)
{
	draw_part(9, 0, 9, 0);
	hide_window(4);
	set_window_outside(4, 31, 1);
	scroll_sub_2(0, 0);
	overlay1_022208ec = 1;
}

void overlay1_0221778c(void)
{
	fill_blocks(0, menu_maps[2], MAP_BYTES);
	overlay1_022208ec = 0;
}

u32 overlay1_022177bc(void)
{
	return overlay1_02220bd4;
}

static int command_part(int command)
{
	int part = 4 + command * 2;

	if (command == COMMAND_5 && overlay1_02220bdc == 1)
		part = 16;
	if (commands_open[command] == 1 && overlay1_02220be8 == 0)
		return part;
	return part + 1;
}

void draw_commands(void)
{
	draw_part(COMMAND_FILE, 0, 4, 0);
	for (int i = 0; i < COMMANDS; i++)
		draw_part(COMMAND_FILE, 1, 5 + i * 2, command_part(i));
	scroll_sub_2(0, 0);
}

void overlay1_02217924(void)
{
	draw_part(COMMAND_FILE, 0, 4, 1);
}

static void touch_command(void)
{
	u8 state = overlay1_02215c60();
	int distance;
	s8 row;

	if (state != TOUCH_STARTED && state != TOUCH_3)
		return;
	distance = (s16)overlay1_02215c74()->x - 32;
	if (distance < 0)
		distance = -distance;
	if (distance >= 64)
		return;
	row = (overlay1_02215c74()->y - 40) >> 4;
	if (row < 0 || row >= COMMANDS)
		return;
	if (row != command_cursor) {
		command_cursor = row;
		play_sound_effect(SOUND_MOVED);
	} else if (state == TOUCH_STARTED) {
		menu_pad->pressed = KEY_A;
	}
}

static void move_command_cursor(void)
{
	if (overlay1_02215c50()->repeated & KEY_UP) {
		command_cursor--;
		if (command_cursor < 0)
			command_cursor = COMMANDS - 1;
		overlay1_022138f8(-1);
		play_sound_effect(SOUND_MOVED);
	}
	if (overlay1_02215c50()->repeated & KEY_DOWN) {
		command_cursor++;
		if (command_cursor >= COMMANDS)
			command_cursor = 0;
		overlay1_022138f8(-1);
		play_sound_effect(SOUND_MOVED);
	}
}

bool choose_command(void)
{
	touch_command();
	move_command_cursor();
	draw_sprite(&command_sprite, 0, (s16)(command_cursor * 16 + 40));
	if (!(overlay1_02215c50()->pressed & (KEY_A | KEY_L)))
		return false;
	if (commands_open[command_cursor])
		return true;
	play_sound_effect(SOUND_REFUSED);
	return false;
}
