#ifndef BATTLE_TURN_STAGES_H
#define BATTLE_TURN_STAGES_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/staging.h"
#include "battle/turn_poison.h"
#include "battle/turn_recovery.h"
#include "battle/turn_steps.h"
#include "battle/turn_upkeep.h"

static inline bool keeps_dodge(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	if (staging.running)
		return false;
	turn_end_step++;
	if (!fighter->dodging)
		return true;
	if (fighter->dodge_turns) {
		fighter->dodge_turns--;
		return true;
	}
	drop_dodge(fighter);
	tell_side_of_caster(0x142);
	watch_caster();
	restore_attack(battle.caster);
	return false;
}

static inline bool keeps_attack_stage(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->attack_stage)
		return true;
	if (fighter->attack_stage_turns) {
		fighter->attack_stage_turns--;
		return true;
	}
	fighter->attack_stage = 0;
	fighter->attack_stage_turns = 0;
	tell_target_and_caster(41);
	watch_caster();
	restore_attack(battle.caster);
	return false;
}

static inline bool keeps_wisdom_stage(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->wisdom_stage)
		return true;
	if (fighter->wisdom_stage_turns) {
		fighter->wisdom_stage_turns--;
		return true;
	}
	fighter->wisdom_stage = 0;
	fighter->wisdom_stage_turns = 0;
	tell_target_and_caster(62);
	watch_caster();
	restore_wisdom(battle.caster);
	return false;
}

static inline bool keeps_defence_stage(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->defence_stage)
		return true;
	if (fighter->defence_stage_turns) {
		fighter->defence_stage_turns--;
		return true;
	}
	fighter->defence_stage = 0;
	fighter->defence_stage_turns = 0;
	tell_target_and_caster(48);
	watch_caster();
	restore_defence(battle.caster);
	return false;
}

static inline bool keeps_agility_stage(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->agility_stage)
		return true;
	if (fighter->agility_stage_turns) {
		fighter->agility_stage_turns--;
		return true;
	}
	fighter->agility_stage = 0;
	fighter->agility_stage_turns = 0;
	tell_target_and_caster(55);
	watch_caster();
	restore_agility(battle.caster);
	return false;
}

static inline bool run_stage_steps(u32 step)
{
	switch (step) {
	default:
		if (!keeps_dodge())
			return false;
		__attribute__((fallthrough));
	case 27:
		if (!keeps_attack_stage())
			return false;
		__attribute__((fallthrough));
	case 28:
		if (!keeps_wisdom_stage())
			return false;
		__attribute__((fallthrough));
	case 29:
		if (!keeps_defence_stage())
			return false;
		__attribute__((fallthrough));
	case 30:
		return keeps_agility_stage();
	}
}

static inline int run_upkeep(void)
{
	u32 step = turn_end_step;

	switch (step) {
	case 0 ... 5:
		run_poison_steps(step);
		return 2;
	case 6 ... 17:
		if (!run_seal_steps(step))
			return 2;
		__attribute__((fallthrough));
	case 18 ... 25:
		if (!run_recovery_steps(step))
			return 2;
		__attribute__((fallthrough));
	case 26 ... 30:
		if (!run_stage_steps(step))
			return 2;
		__attribute__((fallthrough));
	case 31:
		return step_scouting();
	default:
		turn_end_step = 0;
		battle.action_step = 8;
		return 2;
	}
}

#endif
