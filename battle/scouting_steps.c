#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/scouting_answers.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "sound/effect.h"

static inline void announce_failure(int side)
{
	play_sound_effect(153);
	hide_scouting_gauge();
	battle.scouting[side] = SCOUTING_DRAWN;
	copy_fighter_name(battle.scouting_targets[side], 0);
	name_fighter_in_message(0, battle.scouting_targets[side]);
	name_side_in_message(master_against(battle.scouting_targets[side]));
	open_battle_message(1, 2, 0x1c0, 2);
	battle.scouting_step = 8;
}

static inline void announce_departure(int side)
{
	int slot = battle.scouting_targets[side];

	copy_fighter_name(slot, 0);
	slot = battle.scouting_targets[side];
	if (battle.first_slot[0] == first_slot_of(slot)) {
		name_side_in_message(slot);
		open_battle_message(1, 2, 0x1cd, 2);
	} else {
		name_side_in_message(slot);
		name_fighter_in_message(0, battle.scouting_targets[side]);
		open_battle_message(1, 2, 0x1c8, 2);
		fighters[battle.scouting_targets[side]].standing =
			STANDING_GONE;
	}
	overlay1_021c72e8(battle.scouting_targets[side], 0);
}

static inline u8 count_opponents(int side, bool are_roused, u8 *first)
{
	int team = side * SLOTS_PER_SIDE == battle.first_slot[0];
	u8 slot = battle.first_slot[team];
	int end = slot + battle.count[team];
	u8 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		count++;
		if (*first == NO_SLOT)
			*first = slot;
		if (are_roused)
			rouse(&fighters[slot]);
	}
	return count;
}

static inline void announce_calm(int side, u8 count, int first)
{
	switch (count) {
	case 0:
		close_fight();
		break;
	case 1:
	case 2:
	case 3:
		copy_fighter_name(first, 0);
		name_side_in_message(first);
		open_battle_message(1, 2, count == 1 ? 0x1cf : 0x1d0, 2);
		battle.target = battle.scouting_targets[side];
		break;
	}
	overlay1_022183ec();
	battle.scouting[side] = SCOUTING_NONE;
}

static inline int anger_message(int side, bool is_alone)
{
	if (side * SLOTS_PER_SIDE == battle.first_slot[0])
		return is_alone ? 0x1c1 : 0x1c2;
	return is_alone ? 0x1d2 : 0x1d3;
}

static inline void announce_anger(int side, u8 count, int first)
{
	switch (count) {
	case 0:
		close_fight();
		break;
	case 1:
	case 2:
	case 3:
		copy_fighter_name(first, 0);
		name_fighter_in_message(count > 1, first);
		if (count > 1)
			arm9_0203637c(first);
		open_battle_message(1, 2, anger_message(side, count == 1), 2);
		battle.target = battle.scouting_targets[side];
		start_target_side_effect();
		break;
	}
	battle.scouting[side] = SCOUTING_DRAWN;
}

static inline void draw_anger(int side)
{
	bool are_roused = draw_for_battle() & 1;
	u8 first = NO_SLOT;
	u8 count = count_opponents(side, are_roused, &first);

	battle.scouting_step = 10;
	if (are_roused)
		announce_anger(side, count, first);
	else
		announce_calm(side, count, first);
}

static inline void conclude_scouting(int side)
{
	switch (battle.scouting_step) {
	case 7:
		announce_failure(side);
		break;
	case 8:
		if (fighters[battle.scouting_targets[side]].standing ==
		    STANDING_FALLEN)
			announce_departure(side);
		battle.scouting_step = 9;
		break;
	case 9:
		draw_anger(side);
		break;
	case 10:
		if (overlay1_021c857c() && overlay1_021c86a4())
			battle.scouting_step = 11;
		break;
	case 11:
		battle.scouting_step = 0;
		turn_end_step++;
		break;
	}
}

int step_scouting(void)
{
	int side = side_of(battle.caster);
	u8 master = first_slot_of(battle.caster) | 3;

	switch (battle.scouting_step) {
	case 0:
		await_gauge(side);
		break;
	case 1:
		await_strikes(side, master);
		break;
	case 2:
		await_answer(side, master, true);
		break;
	case 3:
		announce_success(side);
		break;
	case 4:
		announce_dismissal(side);
		break;
	case 5:
		close_fight();
		battle.scouting_step = 0;
		break;
	case 6:
		await_answer(side, master, false);
		break;
	default:
		conclude_scouting(side);
		break;
	}
	return 2;
}
