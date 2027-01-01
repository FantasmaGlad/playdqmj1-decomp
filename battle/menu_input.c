#include "battle/menu.h"
#include "sound/effect.h"

#define BUTTON_COLUMN 208
#define BUTTON_ROW 20
#define BUTTON_CENTER_X 232
#define BUTTON_CENTER_Y 24
#define BUTTON_HALF_WIDTH 20
#define BUTTON_HALF_HEIGHT 12
#define WINDOW_OPEN 2

void read_menu_input(void)
{
	menu_pad = pad_state();
	menu_touch_state = arm9_02048cfc();
	menu_touch = arm9_02042768();
}

struct pad *current_menu_pad(void)
{
	return menu_pad;
}

u8 current_touch_state(void)
{
	return menu_touch_state->state;
}

struct touch *current_touch_point(void)
{
	struct touch *touch = menu_touch;

	if (touch->x || touch->y) {
		last_touch_x = touch->x;
		last_touch_y = touch->y;
	} else {
		touch->x = last_touch_x;
		menu_touch->y = last_touch_y;
	}
	return menu_touch;
}

static inline bool is_near(int value, int center, int reach)
{
	int distance = value - center;

	if (distance < 0)
		distance = -distance;
	return distance < reach;
}

static bool is_button_touched(void)
{
	const struct touch *touch;

	if (current_touch_state() != TOUCH_STARTED)
		return false;
	touch = current_touch_point();
	return is_near(touch->x, BUTTON_CENTER_X, BUTTON_HALF_WIDTH) &&
	       is_near(touch->y, BUTTON_CENTER_Y, BUTTON_HALF_HEIGHT);
}

bool run_menu_button(int cell)
{
	set_sprite_priority(&menu_sprite, 0);
	arm9_0204a8e8(&menu_sprite, 1);
	draw_sprite_cell(&menu_sprite, cell, BUTTON_COLUMN, BUTTON_ROW);
	if (choice_window_step != WINDOW_OPEN)
		return false;
	if (!(current_menu_pad()->pressed & KEY_Y) && !is_button_touched())
		return false;
	play_sound_effect(EFFECT_CHOSEN);
	return true;
}
