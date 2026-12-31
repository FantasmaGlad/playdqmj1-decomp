#ifndef BATTLE_MENU_ORDERS_H
#define BATTLE_MENU_ORDERS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/target_lines.h"
#include "save/player.h"
#include "sound/effect.h"

#define SOUND_ACCEPTED 57
#define SOUND_REFUSED 58
#define SHORT_PAUSE 10

static inline bool is_free_to_act(const struct fighter *fighter)
{
	return fighter->standing == STANDING_UP && !fighter->paralysed &&
	       !fighter->asleep && !fighter->confused && !fighter->shrouded &&
	       !fighter->stunned && !fighter->pinned;
}

static inline bool can_choose_skill(void)
{
	int first = battle.first_slot[0];
	int end = first + battle.count[0];
	const struct fighter *fighter = &fighters[(s8)first];
	bool found = false;

	for (int i = (s8)first; i < end; i = (s8)(i + 1)) {
		if (is_free_to_act(fighter) && !fighter->revival_ready &&
		    !fighter->healing_ready)
			found = true;
		fighter++;
	}
	return found;
}

static inline bool can_scout(void)
{
	bool found = false;

	for (s8 i = 0; i < battle.count[0]; i++) {
		if (is_free_to_act(&fighters[(s8)(battle.first_slot[0] + i)]))
			found = true;
	}
	return found;
}

static inline void allow_scouting(void)
{
	u8 state = battle.scouting[side_of(battle.first_slot[1])];

	commands_open[COMMAND_3] = may_scout;
	if (state != SCOUTING_NONE && state < SCOUTING_DRAWN)
		commands_open[COMMAND_3] = 0;
	if (commands_open[COMMAND_3])
		commands_open[COMMAND_3] = can_scout();
}

static inline void allow_commands(void)
{
	commands_open[COMMAND_0] = 1;
	commands_open[COMMAND_TACTICS] = 1;
	commands_open[COMMAND_SKILLS] = can_choose_skill();
	if (battle.mode == BATTLE_MODE_10 || battle.unknown_03a == 1)
		commands_open[COMMAND_SKILLS] = 0;
	allow_scouting();
	commands_open[COMMAND_5] =
		battle.mode != BATTLE_MODE_20 && battle.mode != BATTLE_MODE_11;
	commands_open[COMMAND_ITEMS] = player.pocket[0] != 0;
	if (battle.mode == BATTLE_MODE_10 || battle.mode == BATTLE_MODE_11 ||
	    battle.mode == BATTLE_WIFI_SYNCED || battle.mode == BATTLE_WIFI_B)
		commands_open[COMMAND_ITEMS] = 0;
}

static inline void select_ordering_member(void)
{
	select_ordered_fighter(battle.first_slot[0] + ordering_member);
}

static inline void open_member_skills(void)
{
	select_ordering_member();
	open_choices();
	battle_menu_step = MENU_SKILLS;
	mark_panel(ordering_member);
}

static inline void open_member_tactics(void)
{
	select_ordering_member();
	open_choices();
	if (ordered_fighter->tactic == TACTIC_MANUAL)
		highlighted_choice = ordered_fighter->former_tactic;
	else
		highlighted_choice = ordered_fighter->tactic;
	battle_menu_step = MENU_TACTICS;
	mark_panel(ordering_member);
}

static inline void return_to_first_command(void)
{
	command_cursor = 0;
	battle_menu_step = MENU_RETURN;
}

static inline void ask_next_tactic(void)
{
	if (move_ordering_member(1))
		battle_menu_step = MENU_NEXT_TACTICS;
	else
		return_to_first_command();
}

static inline void ask_next_skill(void)
{
	if (move_ordering_member(1)) {
		menu_pause = SHORT_PAUSE;
		battle_menu_step = MENU_NEXT_SKILLS;
	} else {
		return_to_first_command();
	}
}

static inline u8 aimed_standing(int side)
{
	int slot = battle.first_slot[side] + (target_cursor & 3);

	return fighters[slot].standing;
}

static inline void aim_at_standing(int side)
{
	while (aimed_standing(side) != STANDING_UP)
		target_cursor++;
}

static inline void aim_at_fallen(int side)
{
	while (aimed_standing(side) != STANDING_FALLEN) {
		target_cursor++;
		if (target_cursor >= CURSOR_OWN_SIDE) {
			target_cursor = CURSOR_OWN_FIRST;
			break;
		}
	}
}

static inline bool aims_at_one_fighter(void)
{
	return target_cursor != CURSOR_OWN_SIDE &&
	       target_cursor < CURSOR_FOE_SIDE;
}

static inline void show_orders_again(void)
{
	s8 member = ordering_member;

	for (s8 i = 0; i < battle.count[0]; i++) {
		u8 cursor;

		if (fighters[i].standing != STANDING_UP ||
		    fighters[i].tactic != TACTIC_MANUAL)
			continue;
		ordering_member = i;
		cursor = cursor_for_skill(fighters[i].action);
		if (cursor == CURSOR_OWN_SIDE || cursor == CURSOR_FOE_SIDE)
			overlay1_022125a8(i, cursor);
		else
			overlay1_022125a8(i, (s8)fighters[i].action_target);
		menu_pause = SHORT_PAUSE;
	}
	ordering_member = member;
}

static inline void scout_aimed_foe(void)
{
	int side = side_of(battle.first_slot[0]);
	int slot = battle.first_slot[1] + (target_cursor & 3);

	battle.scouting_targets[side] = slot;
	battle.scouting_hp[side] = fighters[slot].hp;
	may_scout = 0;
	battle_menu_step = MENU_SCOUTING_CHOSEN;
	overlay1_02217924();
	for (s8 i = 0; i < battle.count[0]; i++) {
		if (fighters[i].standing == STANDING_UP)
			overlay1_022125a8(i, target_cursor);
	}
}

#endif
