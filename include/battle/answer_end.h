#ifndef BATTLE_ANSWER_END_H
#define BATTLE_ANSWER_END_H

#include "types.h"
#include "battle/amount_display.h"
#include "battle/answer_notices.h"
#include "battle/answers.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_drops.h"
#include "battle/staging.h"

static inline void resume_kept_action(void)
{
	struct fighter *caster = &fighters[battle.kept_caster];
	struct fighter *target = &fighters[battle.kept_target];

	battle.next_target = battle.kept_next_target;
	battle.caster = battle.kept_caster;
	battle.strikes = battle.kept_strikes;
	caster->action = battle.kept_caster_action;
	caster->action_target = battle.kept_caster_target;
	target->action = battle.kept_target_action;
	target->action_target = battle.kept_target_target;
	battle.target = battle.kept_target;
	battle.strikes_side = battle.kept_strikes_side;
	target->turn_state = battle.kept_target_state;
	forget_kept_action();
	battle.reactions.returned = false;
	battle.reactions.unknown_0_1 = false;
	battle.reactions.intercepted = false;
	battle.reactions.unknown_0_3 = false;
	battle.reactions.countered = false;
	battle.reactions.without_effect = false;
}

static inline void restore_result_of_skill(void)
{
	switch (battle.skill) {
	case 30:
	case 41:
	case 43:
	case 45:
	case 47:
	case 49:
	case 51:
	case 53:
	case 55:
	case 57:
	case 59:
	case 60:
	case 62:
	case 65:
	case 68:
	case 70:
	case 82:
	case 83:
	case 153 ... 157:
	case 160:
	case 161:
	case 163:
	case 166 ... 168:
	case 175:
	case 176:
		pick_next_target();
		break;
	}
}

static inline void end_answer(void)
{
	if (is_answered()) {
		resume_kept_action();
		restore_result_of_skill();
	}
	count_slots_to_visit(21);
}

static inline bool amounts_are_over(void)
{
	return !staging.running && !staging.vanishing_count &&
	       no_amount_is_shown();
}

static inline void drain_mp(void)
{
	struct fighter *fighter;

	start_skill_effect(battle.skill, battle.caster, 3);
	if (hits[battle.target].reflected) {
		hits[battle.target].amount = 0;
		show_text(25);
	}
	if (hits[battle.target].kind != HIT_DEATH)
		queue_skill_amount(battle.caster, hits[battle.target].amount,
				   1);
	fighter = &fighters[battle.caster];
	fighter->mp += hits[battle.target].amount;
	if (fighter->mp > fighter->max_mp)
		fighter->mp = fighter->max_mp;
}

static inline void drain_mp_with_skill(void)
{
	if (battle.skill == 63 || battle.skill == 159) {
		if (!both_motions_are_over() || !amounts_are_over())
			return;
		drain_mp();
	}
	battle.result_step = 22;
}

static inline int count_standing_beside(int slot, int *named)
{
	int end = end_of_side(slot);
	int standing = 0;

	for (int other = first_slot_of(slot); other < end; other++) {
		if (fighters[other].standing != STANDING_UP)
			continue;
		if (*named == NO_SLOT)
			*named = other;
		standing++;
	}
	return standing;
}

static inline void end_headwind(const u8 *slot)
{
	int named = NO_SLOT;
	int standing = count_standing_beside(*slot, &named);

	battle.side_effects[side_of(*slot)] &= ~SIDE_HEADWIND;
	if (standing > 1) {
		copy_fighter_name((u16)named, 0);
		name_side_in_message(*slot);
		show_text(204);
	} else {
		copy_fighter_name(battle.target, 0);
		name_side_in_message(*slot);
		show_text(203);
	}
	move_battle_camera(9, battle.target);
}

static inline void end_answer_on_slot(u8 slot)
{
	switch (battle.unknown_040) {
	case ANSWER_HEADWIND:
		end_headwind(&slot);
		battle.unknown_05b = 1;
		break;
	case ANSWER_INTERCEPTION:
		battle.next_target = NO_SLOT;
		break;
	}
	battle.unknown_05b--;
}

static inline void end_answer_on_target(void)
{
	switch (battle.unknown_040) {
	case ANSWER_HEADWIND:
		if (battle.next_target == NO_SLOT)
			end_headwind(&battle.target);
		break;
	case ANSWER_INTERCEPTION:
		battle.next_target = NO_SLOT;
		break;
	}
}

static inline void end_side_answers(void)
{
	if (battle.wait) {
		battle.wait--;
		return;
	}
	if (!reaches_side()) {
		end_answer_on_target();
	} else if (battle.unknown_05b) {
		u8 slot = next_slot_of_side();

		if (hits[slot].reflected) {
			end_answer_on_slot(slot);
			return;
		}
	}
	battle.unknown_040 = 0;
	battle.result_step = 24;
}

#endif
