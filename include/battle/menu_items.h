#ifndef BATTLE_MENU_ITEMS_H
#define BATTLE_MENU_ITEMS_H

#include "types.h"
#include "battle/menu.h"
#include "battle/menu_orders.h"
#include "sound/effect.h"

static inline void leave_items(void)
{
	close_choices();
	play_sound_effect(SOUND_REFUSED);
	draw_commands();
	battle_menu_step = MENU_RETURN;
}

static inline void accept_item(void)
{
	play_sound_effect(SOUND_ACCEPTED);
	close_choices();
	target_cursor = cursor_for_item(choices[chosen_rank].value);
	if (!aims_at_one_fighter()) {
		give_order(chosen_rank);
		return_to_first_command();
		item_target_cursor = target_cursor;
		return;
	}
	aims_at_foes = target_cursor != CURSOR_OWN_FIRST;
	if (aims_at_foes)
		aim_at_standing(1);
	battle_menu_step = MENU_ITEM_TARGET;
}

static inline void run_items(void)
{
	draw_menu_prompt(-1);
	chosen_rank = picked_choice();
	if (item_target_cursor != -1 && run_menu_button(11)) {
		chosen_rank = CHOICE_LEFT;
		forget_master_item();
	}
	if (chosen_rank == CHOICE_LEFT)
		leave_items();
	else if (chosen_rank >= 0)
		accept_item();
}

static inline void run_item_target(void)
{
	draw_menu_prompt(-1);
	if (!step_target_choice(aims_at_foes))
		return;
	if (target_cursor != -1)
		give_order(chosen_rank);
	return_to_first_command();
}

#endif
