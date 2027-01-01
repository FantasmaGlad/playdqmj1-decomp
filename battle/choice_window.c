#include "battle/battle.h"
#include "battle/menu.h"
#include "sound/effect.h"
#include "text/window.h"

#define CHOICE_WINDOWS 6
#define DETAIL_WINDOW 7
#define SOUND_OPENED 57
#define SOUND_REFUSED 58

bool open_choices(void)
{
	int i;

	for (i = 0; i < CHOICE_WINDOWS; i++)
		draw_window_text(i + 1, menu_maps[3], 15, 4 + i * 2, 8, 0, 15,
				 1, 2);
	draw_window_text(DETAIL_WINDOW, menu_maps[3], 15, 18, 8, 0, 15, 5, 1);
	select_ordered_fighter(battle.first_slot[0] + ordering_member);
	overlay1_022208f2 = 104;
	overlay1_022208f0 = -32;
	list_choices(ordered_fighter);
	if (choice_count == 0) {
		play_sound_effect(SOUND_REFUSED);
		return false;
	}
	overlay1_022208f8 = 0;
	choice_window_step = 1;
	first_shown_choice = 0;
	highlighted_choice = 0;
	overlay1_022208fb = 1;
	for (i = 0; i < 48; i++)
		overlay1_02220d6c[i] = 0;
	picked_rank = NO_CHOICE;
	battle_menu_step = 16;
	play_sound_effect(SOUND_OPENED);
	return true;
}

void close_choices(void)
{
	if (choice_window_step != 2)
		return;
	clear_choice_texts();
	choice_window_step = 3;
}

void remove_choice_windows(void)
{
	for (int i = 0; i < CHOICE_WINDOWS; i++)
		arm9_02053f2c(i + 1);
	arm9_02053f2c(DETAIL_WINDOW);
}

s8 picked_choice(void)
{
	return picked_rank;
}
