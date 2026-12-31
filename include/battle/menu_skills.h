#ifndef BATTLE_MENU_SKILLS_H
#define BATTLE_MENU_SKILLS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/menu.h"
#include "battle/menu_commands.h"
#include "battle/menu_orders.h"
#include "battle/scene.h"
#include "battle/target_lines.h"
#include "graphics/screen.h"
#include "sound/effect.h"

#define SKILL_39 39
#define SKILL_40 40

static inline void leave_skills(void)
{
	close_choices();
	play_sound_effect(SOUND_REFUSED);
	if (move_ordering_member(-1)) {
		menu_pause = 0;
		battle_menu_step = MENU_NEXT_SKILLS;
		return;
	}
	draw_commands();
	battle_menu_step = MENU_RETURN;
}

static inline void order_aimed_skill(void)
{
	give_order(chosen_rank);
	overlay1_022125a8(ordering_member, target_cursor);
	ask_next_skill();
}

static inline void accept_skill(void)
{
	u8 skill;

	play_sound_effect(SOUND_ACCEPTED);
	close_choices();
	target_cursor = cursor_for_skill((u8)choices[chosen_rank].value);
	if (!aims_at_one_fighter()) {
		if (target_cursor == CURSOR_MEMBER)
			target_cursor = ordering_member;
		order_aimed_skill();
		return;
	}
	aims_at_foes = target_cursor != CURSOR_OWN_FIRST;
	skill = choices[chosen_rank].value;
	if (skill == SKILL_39 || skill == SKILL_40)
		aim_at_fallen(aims_at_foes != 0);
	else
		aim_at_standing(aims_at_foes != 0);
	battle_menu_step = MENU_SKILL_TARGET;
}

static inline void run_skills(void)
{
	select_ordering_member();
	draw_menu_prompt(-1);
	if (run_menu_button(7)) {
		close_choices();
		if (move_ordering_member(1))
			battle_menu_step = MENU_NEXT_SKILLS;
		else
			return_to_first_command();
		return;
	}
	chosen_rank = picked_choice();
	if (chosen_rank == CHOICE_LEFT)
		leave_skills();
	else if (chosen_rank >= 0)
		accept_skill();
}

static inline void open_next_skills(void)
{
	if (choice_window_step)
		return;
	if (menu_pause > 0)
		menu_pause--;
	else
		open_member_skills();
}

static inline void run_skill_target(void)
{
	draw_menu_prompt(-1);
	if (!overlay1_02217ce4(aims_at_foes))
		return;
	if (target_cursor == -1) {
		menu_pause = 0;
		battle_menu_step = MENU_NEXT_SKILLS;
		return;
	}
	order_aimed_skill();
}

static inline void await_scouting(void)
{
	if (may_show_wait())
		alternate_menu_message(1);
	if (battle.orders_step != 3)
		return;
	clear_menu_message();
	scroll_sub_2(0, 0);
	target_cursor = CURSOR_FOE_FIRST;
	aim_at_standing(1);
	battle_menu_step = MENU_SCOUTING_TARGET;
	play_sound_effect(SOUND_ACCEPTED);
}

static inline void run_scouting_target(void)
{
	draw_menu_prompt(-1);
	if (!overlay1_02217ce4(2))
		return;
	if (target_cursor != -1) {
		scout_aimed_foe();
		return;
	}
	clear_menu_message();
	overlay1_02220be8 = 0;
	overlay1_022124d4();
	show_orders_again();
	battle_menu_step = MENU_PAUSE;
	battle.orders_step = 1;
}

#endif
