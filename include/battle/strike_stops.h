#ifndef BATTLE_STRIKE_STOPS_H
#define BATTLE_STRIKE_STOPS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/strike_steps.h"

static inline bool is_within_reach(const u8 *slot)
{
	return !is_covered(*slot) && !meets_headwind(*slot) &&
	       !is_countered(*slot) && !is_mirrored(*slot);
}

static inline void announce_ward(void)
{
	if (!side_with(battle.target)) {
		name_fighter_in_message(0, battle.target);
		arm9_02067994(battle.skill);
		show_text(206);
	} else {
		name_fighter_in_message(0, battle.target);
		show_text(207);
	}
}

static inline void ward_slot(int slot)
{
	start_skill_effect(179, slot, 3);
	move_battle_camera(6, slot);
	copy_skill_name();
	announce_ward();
	copy_fighter_name(slot, 0);
	fighters[slot].warded = true;
}

static inline bool ward_side(void)
{
	int end = end_of_side(battle.target);
	u8 reached = 0;

	for (u8 slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		if (!fighters[slot].ward_ready || !is_within_reach(&slot)) {
			reached++;
			continue;
		}
		if (fighters[slot].warded) {
			hits[slot].reflected = false;
			continue;
		}
		if (!staging.running)
			ward_slot(slot);
		return true;
	}
	if (reached)
		return false;
	fighters[battle.caster].critical = false;
	leave_strike();
	return true;
}

static inline bool ward_target(void)
{
	if (!fighters[battle.target].ward_ready ||
	    !is_within_reach(&battle.target))
		return false;
	if (staging.running)
		return true;
	fighters[battle.caster].critical = false;
	start_skill_effect(179, battle.target, 3);
	copy_fighter_name(battle.target, 0);
	copy_skill_name();
	announce_ward();
	fighters[battle.target].warded = true;
	hits[battle.target].reflected = false;
	leave_strike();
	clear_hits();
	if (hit_rule_for_skill(battle.skill).unknown_4_0 &&
	    !hit_rule_for_skill(battle.skill).unknown_4_1)
		pick_next_target();
	return true;
}

static inline void shroud_slot(int slot)
{
	copy_fighter_name(slot, 0);
	hits[slot].reflected = false;
	start_skill_effect(69, slot, 3);
	move_battle_camera(6, slot);
	fighters[slot].shroud_struck = true;
}

static inline void end_on_shroud(int move)
{
	show_text(91);
	leave_strike();
	show_hidden_target_side();
	move_battle_camera(move, battle.target);
}

static inline bool shroud_side(void)
{
	int end = end_of_side(battle.target);
	u8 reached = 0;

	for (u8 slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		if (!fighters[slot].shrouded || !is_within_reach(&slot) ||
		    fighters[slot].warded) {
			reached++;
			continue;
		}
		if (fighters[slot].shroud_struck)
			continue;
		if (!staging.running)
			shroud_slot(slot);
		return true;
	}
	if (reached)
		return false;
	if (staging.running)
		return true;
	fighters[battle.caster].critical = false;
	end_on_shroud(9);
	return true;
}

static inline bool shroud_target(void)
{
	if (!fighters[battle.target].shrouded ||
	    !is_within_reach(&battle.target))
		return false;
	if (fighters[battle.target].shroud_struck ||
	    fighters[battle.target].warded)
		return false;
	if (staging.running)
		return true;
	start_skill_effect(69, battle.target, 3);
	fighters[battle.target].shroud_struck = true;
	fighters[battle.caster].critical = false;
	copy_fighter_name(battle.target, 0);
	end_on_shroud(6);
	if (hit_rule_for_skill(battle.skill).unknown_4_0)
		pick_next_target();
	return true;
}

#endif
