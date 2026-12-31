#ifndef BATTLE_MENU_TACTICS_H
#define BATTLE_MENU_TACTICS_H

#include "types.h"
#include "battle/menu.h"
#include "battle/menu_orders.h"
#include "battle/target_lines.h"
#include "sound/effect.h"

static inline void leave_tactics(void)
{
	close_choices();
	play_sound_effect(SOUND_REFUSED);
	if (move_ordering_member(-1)) {
		battle_menu_step = MENU_NEXT_TACTICS;
		return;
	}
	draw_commands();
	battle_menu_step = MENU_RETURN;
}

static inline void accept_tactic(void)
{
	play_sound_effect(SOUND_ACCEPTED);
	close_choices();
	if (chosen_rank == TACTIC_MANUAL) {
		overlay1_02217924();
		battle_menu_step = MENU_SHEET_OPENING;
		play_sound_effect(SOUND_ACCEPTED);
		return;
	}
	give_order(chosen_rank);
	clear_status_panels(ordering_member);
	draw_status_panels();
	ask_next_tactic();
}

static inline void run_tactics(void)
{
	select_ordering_member();
	draw_menu_prompt(-1);
	if (run_menu_button(7)) {
		close_choices();
		ask_next_tactic();
		return;
	}
	chosen_rank = picked_choice();
	if (chosen_rank == CHOICE_LEFT)
		leave_tactics();
	else if (chosen_rank >= 0)
		accept_tactic();
}

#endif
