#include "battle/menu.h"
#include "graphics/screen.h"
#include "text/window.h"

#define EMPTY_BANK 8
#define MESSAGE_WINDOW 4
#define ALL_LAYERS 31
#define MESSAGE_PERIOD 32

void alternate_menu_message(int is_second)
{
	u32 frame;

	if (overlay1_022208ec == 1)
		return;
	frame = menu_message_frames % MESSAGE_PERIOD;
	if (frame == 0)
		arm9_02054010(0, MENU_MESSAGES, is_second ? 95 : 91);
	else if (frame == MESSAGE_PERIOD / 2)
		arm9_02054010(0, MENU_MESSAGES, is_second ? 96 : 92);
	menu_message_frames++;
}

void clear_menu_message(void)
{
	menu_message_cleared = 1;
	arm9_02054010(0, EMPTY_BANK, 0);
}

void reset_message_window(void)
{
	if (!menu_message_cleared)
		return;
	scroll_sub_2(0, 0);
	hide_window(MESSAGE_WINDOW);
	set_window_inside(MESSAGE_WINDOW, ALL_LAYERS, 1);
	set_window_outside(MESSAGE_WINDOW, ALL_LAYERS, 1);
	menu_message_cleared = 0;
}
