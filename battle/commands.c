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
	return current_menu_pad()->pressed ||
	       current_touch_state() == TOUCH_STARTED;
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
	const u16 *parts = menu_file_part(file);

	arm9_02053674(parts, column, row, part, menu_maps[2], KEEPS_PALETTE);
}

void draw_wait_panel(void)
{
	draw_part(9, 0, 9, 0);
	hide_window(4);
	set_window_outside(4, 31, 1);
	scroll_sub_2(0, 0);
	overlay1_022208ec = 1;
}

void clear_menu_panel(void)
{
	fill_blocks(0, menu_maps[2], MAP_BYTES);
	overlay1_022208ec = 0;
}

u32 has_chosen_to_give_up(void)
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

void hide_commands(void)
{
	draw_part(COMMAND_FILE, 0, 4, 1);
}

static void touch_command(void)
{
	u8 state = current_touch_state();
	int distance;
	s8 row;

	if (state != TOUCH_STARTED && state != TOUCH_3)
		return;
	distance = (s16)current_touch_point()->x - 32;
	if (distance < 0)
		distance = -distance;
	if (distance >= 64)
		return;
	row = (current_touch_point()->y - 40) >> 4;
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
	if (current_menu_pad()->repeated & KEY_UP) {
		command_cursor--;
		if (command_cursor < 0)
			command_cursor = COMMANDS - 1;
		draw_command_message(-1);
		play_sound_effect(SOUND_MOVED);
	}
	if (current_menu_pad()->repeated & KEY_DOWN) {
		command_cursor++;
		if (command_cursor >= COMMANDS)
			command_cursor = 0;
		draw_command_message(-1);
		play_sound_effect(SOUND_MOVED);
	}
}

bool choose_command(void)
{
	touch_command();
	move_command_cursor();
	draw_sprite(&command_sprite, 0, (s16)(command_cursor * 16 + 40));
	if (!(current_menu_pad()->pressed & (KEY_A | KEY_L)))
		return false;
	if (commands_open[command_cursor])
		return true;
	play_sound_effect(SOUND_REFUSED);
	return false;
}
