#include "battle/ailments.h"
#include "battle/answer_end.h"
#include "battle/answer_notices.h"
#include "battle/answers.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/returned_damage.h"
#include "battle/returned_effects.h"
#include "battle/staging.h"
#include "battle/takes_hold.h"
#include "skill/skill.h"

static inline bool blow_wakes_target(int sparing_skill)
{
	return fighters[battle.target].standing == STANDING_UP &&
	       battle.skill != sparing_skill &&
	       skill_flags(battle.skill).may_wake &&
	       hits[battle.target].landed && try_to_wake();
}

static inline void wake_target(void)
{
	if (fighters[battle.target].asleep && blow_wakes_target(115)) {
		int slot = battle.target;

		fighters[slot].asleep = false;
		fighters[slot].sleep_turns = 0;
		fighters[slot].turn_state = TURN_DONE;
		copy_fighter_name(slot, 0);
		name_side_in_message(battle.target);
		show_text(34);
		move_battle_camera(6, battle.target);
	}
	battle.result_step = 2;
}

static inline void bring_target_round(void)
{
	if (fighters[battle.target].confused && blow_wakes_target(116)) {
		int slot = battle.target;

		drop_confusion(&fighters[slot]);
		fighters[slot].turn_state = TURN_DONE;
		copy_fighter_name(slot, 0);
		name_fighter_in_message(0, battle.target);
		show_text(89);
		move_battle_camera(6, battle.target);
	}
	battle.result_step = 3;
}

static inline void apply_late_effect_in_return(void)
{
	switch (battle.skill) {
	case 118:
		slow_target(battle.caster);
		break;
	case 119:
		dull_target(battle.caster);
		break;
	case 120:
		seal_breath_of_target(battle.caster);
		break;
	case 121:
		seal_dance_of_target(battle.caster);
		break;
	case 122:
		dazzle_target(battle.caster);
		break;
	case 172:
		seal_caster_side();
		break;
	case 174:
		crush_pinned_target();
		break;
	case 220 ... 222:
		announce_tension_of_caster(battle.caster);
		break;
	}
}

static inline void apply_effect_in_return(void)
{
	switch (battle.skill) {
	case 104:
		weaken_target(battle.caster);
		break;
	case 109:
		stun_target(battle.caster);
		break;
	case 110:
		steal_gold(battle.caster);
		break;
	case 111:
		steal_item_in_return();
		break;
	case 112:
		poison_target(battle.caster);
		break;
	case 113:
		envenom_target(battle.caster);
		break;
	case 114:
		paralyse_target(battle.caster);
		break;
	case 115:
		send_target_to_sleep(battle.caster);
		break;
	case 116:
		confuse_target(battle.caster);
		break;
	case 117:
		blunt_in_return();
		break;
	default:
		apply_late_effect_in_return();
		break;
	}
}

static inline void run_first_steps(void)
{
	switch (battle.result_step) {
	case 0:
		if (!is_caster_at_rest() || !is_target_at_rest() ||
		    !amounts_are_over())
			break;
		battle.result_step = 1;
		__attribute__((fallthrough));
	case 1:
		wake_target();
		break;
	case 2:
		bring_target_round();
		break;
	case 3:
		battle.result_step = settle_sides() ? 22 : 4;
		break;
	case 4:
		battle.result_step = 5;
		__attribute__((fallthrough));
	case 5:
		battle.unknown_05c[3] = 0;
		count_slots_to_visit(6);
		__attribute__((fallthrough));
	case 6:
		if (!notice_answers())
			break;
		__attribute__((fallthrough));
	case 7:
		answer_action();
		break;
	case 8:
		prepare_answer();
		break;
	}
}

static inline void run_returned_blow(void)
{
	switch (battle.result_step) {
	case 9:
		start_skill_effect(battle.skill, battle.target, 4);
		__attribute__((fallthrough));
	case 10:
		battle.result_step = 11;
		run_returned_formula();
		break;
	case 11:
		if (staging.running)
			break;
		settle_returned_damage();
		__attribute__((fallthrough));
	case 12:
		show_returned_blow();
		__attribute__((fallthrough));
	case 13:
		battle.result_step = 14;
		__attribute__((fallthrough));
	case 14:
		announce_returned_hits();
		break;
	}
}

static inline void run_returned_result(void)
{
	switch (battle.result_step) {
	case 15:
		battle.result_step = 16;
		__attribute__((fallthrough));
	case 16:
		if (staging.running)
			break;
		apply_returned_result();
		battle.result_step = 17;
		__attribute__((fallthrough));
	case 17:
		fell_target_if_spent();
		__attribute__((fallthrough));
	case 18:
		if (both_motions_are_over() && amounts_are_over())
			battle.result_step = 19;
		break;
	case 19:
		if (is_last_strike())
			apply_effect_in_return();
		battle.result_step = 20;
		break;
	}
}

static inline void run_last_steps(void)
{
	switch (battle.result_step) {
	case 20:
		end_answer();
		__attribute__((fallthrough));
	case 21:
		drain_mp_with_skill();
		break;
	case 22:
		battle.result_step = settle_sides() ? 24 : 23;
		break;
	case 23:
		end_side_answers();
		break;
	case 24:
		battle.result_step = 0;
		battle.action_step = 5;
		break;
	}
}

int apply_action(void)
{
	u16 step = battle.result_step;

	if (step < 9)
		run_first_steps();
	else if (step < 15)
		run_returned_blow();
	else if (step < 20)
		run_returned_result();
	else
		run_last_steps();
	return STILL_RUNNING;
}
