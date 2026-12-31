#ifndef BATTLE_CHOSEN_ACTION_H
#define BATTLE_CHOSEN_ACTION_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/next_caster.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "monster/monster.h"
#include "skill/skill.h"

#define SKILL_233 233
#define SKILL_234 234
#define SKILL_235 235
#define SKILL_246 246
#define UNREPEATED_SKILLS 93

extern const u8 unrepeated_skills[UNREPEATED_SKILLS];

static inline u8 confused_action(void)
{
	switch (draw_for_battle() & 7) {
	case 0:
		return SKILL_235;
	case 1 ... 2:
		return SKILL_234;
	default:
		return SKILL_233;
	}
}

static inline void act_confused(void)
{
	battle.skill = confused_action();
	battle.target = battle.caster;
	fighters[battle.caster].action = battle.skill;
	pick_target(battle.caster);
	copy_fighter_name(battle.caster, 0);
	name_fighter_in_message(0, battle.caster);
	arm9_0203637c(battle.caster);
	open_battle_message(1, 2, 86, 2);
	move_battle_camera(6, battle.caster);
}

static inline void take_order(void)
{
	const struct fighter *caster = &fighters[battle.caster];

	battle.skill = caster->action;
	battle.target = caster->action_target;
}

static inline bool open_action(void)
{
	const struct fighter *caster;

	if (!is_console_in_step())
		return false;
	forget_last_action();
	if (!call_next_caster())
		return false;
	caster = &fighters[battle.caster];
	if (caster->shrouded)
		battle.action_step = 10;
	if (caster->action == SKILL_246) {
		take_order();
		battle.action_step = 7;
		return false;
	}
	if (!pass_status_gate()) {
		battle.action_step = 7;
		return false;
	}
	if (fighters[battle.caster].confused) {
		act_confused();
		battle.opening_step = 1;
		return false;
	}
	battle.opening_step = 1;
	return true;
}

static inline bool caster_has_wit(void)
{
	bool uses_wit = plays_both_sides() || battle.mode == BATTLE_MODE_20 ||
			first_slot_of(battle.caster) == battle.first_slot[0];

	return uses_wit && fighters[battle.caster].wit;
}

static inline void aim_again(void)
{
	pick_target(battle.caster);
	battle.target = fighters[battle.caster].action_target;
}

static inline void choose_again(void)
{
	if (fighters[battle.caster].tactic == TACTIC_MANUAL)
		return;
	if (!battle.refusal && !caster_has_wit())
		return;
	if (skill_flags(battle.skill).acts_early ||
	    fighters[battle.caster].confused)
		return;
	overlay1_02204aac(battle.caster);
	battle.skill = fighters[battle.caster].action;
	aim_again();
	check_action_allowed();
}

static inline bool is_refused(void)
{
	return battle.refusal >= REFUSAL_MP &&
	       battle.refusal <= REFUSAL_DANCE_SEALED;
}

static inline void pay_unless_short_of_mp(void)
{
	if (battle.refusal != REFUSAL_MP)
		pay_mp();
}

static inline void abandon_action(void)
{
	battle.action_step = 7;
	battle.opening_step = 0;
}

static inline bool is_unrepeated(u8 skill)
{
	for (u32 i = 0; i < UNREPEATED_SKILLS; i++) {
		if (unrepeated_skills[i] == skill)
			return true;
	}
	return false;
}

static inline bool repeats_action_of(int slot)
{
	return battle.first_slot[1] == first_slot_of(slot) &&
	       fighters[battle.caster].action == fighters[slot].action &&
	       !skill_flags(battle.skill).acts_early &&
	       is_unrepeated(fighters[battle.caster].action);
}

static inline void avoid_repeating(void)
{
	if (plays_both_sides() ||
	    first_slot_of(battle.caster) != battle.first_slot[1] ||
	    (battle.caster & 3) == MASTER_PLACE)
		return;
	for (int rank = 0; rank < battle.action_rank; rank++) {
		if (!repeats_action_of(battle.order[rank]))
			continue;
		fighters[battle.caster].action = 0;
		battle.skill = fighters[battle.caster].action;
		aim_again();
		return;
	}
}

#endif
