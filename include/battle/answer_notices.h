#ifndef BATTLE_ANSWER_NOTICES_H
#define BATTLE_ANSWER_NOTICES_H

#include "types.h"
#include "battle/answers.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_drops.h"
#include "battle/staging.h"

#define SKILL_66 66
#define SKILL_147 147

static inline void return_hit(int slot)
{
	if (fighters[slot].hp)
		hits[slot].reflected = true;
}

static inline void view_struck_target(void)
{
	int reach = arm9_02036124(battle.caster, battle.skill);

	move_battle_camera(reach == 1 ? 9 : 6, battle.target);
}

static inline void announce_interception(int guard)
{
	copy_fighter_name(guard, 0);
	copy_table_text(0, 4, battle.skill, 16);
	name_side_in_message(guard);
	arm9_02067994(battle.skill);
	show_text(318);
}

static inline void announce_headwind(int slot)
{
	int number;

	start_skill_effect(SKILL_178, slot, 3);
	number = side_with(battle.target) ? 202 : 201;
	arm9_02067994(battle.skill);
	show_text(number);
}

static inline void announce_skill_147(const u8 *slot, const u8 *named)
{
	start_skill_effect(SKILL_147, *slot, 3);
	copy_fighter_name(*slot, 0);
	name_fighter_in_message(0, *slot);
	name_side_in_message(*named);
	arm9_02067994(SKILL_147);
	show_text(162);
}

static inline void announce_mirror(const u8 *slot)
{
	start_skill_effect(SKILL_66, *slot, 3);
	show_text(side_with(*slot) ? 84 : 83);
}

static inline void announce_return(const u8 *slot)
{
	start_skill_effect(SKILL_147, *slot, 3);
	copy_fighter_name(*slot, 0);
	name_side_in_message(*slot);
	copy_table_text(0, 4, battle.skill, 16);
	arm9_02067994(battle.skill);
	show_text(side_with(battle.target) ? 315 : 313);
}

static inline void notice_guard_of_target(void)
{
	int target = battle.target;
	int guard = battle.interceptors[side_of(target)].slot;

	if (!can_intercept(&fighters[guard]))
		return;
	if (fighters[guard].hp)
		hits[target].reflected = true;
	announce_interception(guard);
	view_struck_target();
}

static inline void notice_on_target(void)
{
	if (is_breath_intercepted(battle.target)) {
		notice_guard_of_target();
		return;
	}
	if (meets_headwind(battle.target)) {
		if (!is_last_strike())
			return;
		announce_headwind(battle.target);
	} else if (is_countered(battle.target)) {
		announce_skill_147(&battle.target, &battle.target);
	} else if (is_mirrored(battle.target)) {
		announce_mirror(&battle.target);
	} else if (is_sent_back(&battle.target)) {
		announce_return(&battle.target);
	} else {
		return;
	}
	return_hit(battle.target);
	view_struck_target();
}

static inline void notice_guard_of_side(void)
{
	int guard = battle.interceptors[side_of(battle.target)].slot;
	int end = end_of_side(battle.target);

	if (!can_intercept(&fighters[guard]))
		return;
	if (fighters[guard].hp) {
		for (int slot = first_slot_of(battle.target); slot < end;
		     slot++)
			hits[slot].reflected = true;
	}
	announce_interception(guard);
	battle.unknown_05b = 1;
	move_battle_camera(9, battle.target);
}

static inline void notice_headwind_on_side(u8 slot)
{
	if (!is_last_strike())
		return;
	if (!battle.reactions.unknown_0_7) {
		announce_headwind(slot);
		battle.reactions.unknown_0_7 = true;
		move_battle_camera(9, battle.target);
	}
	return_hit(slot);
}

static inline void notice_on_slot(u8 slot)
{
	if (is_breath_intercepted(slot)) {
		notice_guard_of_side();
		return;
	}
	if (meets_headwind(slot)) {
		notice_headwind_on_side(slot);
		return;
	}
	if (is_countered(slot))
		announce_skill_147(&slot, &battle.caster);
	else if (is_mirrored(slot))
		announce_mirror(&slot);
	else if (is_sent_back(&slot))
		announce_return(&slot);
	else
		return;
	return_hit(slot);
	move_battle_camera(9, battle.target);
}

static inline u8 next_slot_of_side(void)
{
	return end_of_side(battle.target) - battle.unknown_05b;
}

static inline void count_slots_to_visit(int step)
{
	u8 count = battle.count[side_with(battle.target)];

	battle.result_step = step;
	battle.unknown_05b = count;
}

static inline bool notice_answers(void)
{
	if (!reaches_side()) {
		if (battle.caster != battle.target)
			notice_on_target();
	} else if (battle.unknown_05b) {
		u8 slot = next_slot_of_side();

		if (fighters[slot].standing == STANDING_UP &&
		    battle.caster != slot)
			notice_on_slot(slot);
		battle.unknown_05b--;
		return false;
	}
	battle.result_step = 7;
	return true;
}

#endif
