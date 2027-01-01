#ifndef BATTLE_STAGE_SHIFTS_H
#define BATTLE_STAGE_SHIFTS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/takes_hold.h"

static inline void lower_attack(void)
{
	int turns;

	restore_attack(battle.target);
	fighters[battle.target].attack_stage = -2;
	turns = turns_on_target(1, 1);
	fighters[battle.target].attack_stage_turns = turns;
}

static inline void lower_defence(void)
{
	int turns;
	u16 defence;

	restore_defence(battle.target);
	fighters[battle.target].defence_stage = -2;
	turns = turns_on_target(3, 3);
	fighters[battle.target].defence_stage_turns = turns;
	defence = apply_stage(fighters[battle.target].defence_stage,
			      base_stats[battle.target].defence);
	fighters[battle.target].defence = defence;
}

static inline void lower_agility(void)
{
	int turns;
	u16 agility;

	restore_agility(battle.target);
	fighters[battle.target].agility_stage = -2;
	turns = turns_on_target(3, 3);
	fighters[battle.target].agility_stage_turns = turns;
	agility =
		apply_stage_without_floor(fighters[battle.target].agility_stage,
					  base_stats[battle.target].agility);
	fighters[battle.target].agility = agility;
}

static inline void lower_wisdom(void)
{
	int turns;
	u16 wisdom;

	restore_wisdom(battle.target);
	fighters[battle.target].wisdom_stage = -2;
	turns = turns_on_target(3, 3);
	fighters[battle.target].wisdom_stage_turns = turns;
	wisdom = apply_stage_without_floor(fighters[battle.target].wisdom_stage,
					   base_stats[battle.target].wisdom);
	fighters[battle.target].wisdom = wisdom;
}

static inline void shift_attack(s8 stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->attack_stage += stages;
	if (!fighter->attack_stage) {
		fighter->attack_stage_turns = 0;
		return;
	}
	turns = lasting_turns(battle.target, 1, 1);
	fighter = &fighters[battle.target];
	fighter->attack_stage_turns = turns;
	if (battle.caster == battle.target)
		fighter->attack_stage_turns++;
}

static inline void shift_defence(s8 stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->defence_stage += stages;
	if (!fighter->defence_stage) {
		fighter->defence_stage_turns = 0;
		return;
	}
	turns = lasting_turns(battle.target, 3, 3);
	fighter = &fighters[battle.target];
	fighter->defence_stage_turns = turns;
	if (battle.caster == battle.target)
		fighter->defence_stage_turns++;
}

static inline void shift_agility(s8 stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->agility_stage += stages;
	if (!fighter->agility_stage) {
		fighter->agility_stage_turns = 0;
		return;
	}
	turns = lasting_turns(battle.target, 3, 3);
	fighter = &fighters[battle.target];
	fighter->agility_stage_turns = turns;
	if (battle.caster == battle.target)
		fighter->agility_stage_turns++;
}

static inline void shift_wisdom(s8 stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->wisdom_stage += stages;
	if (!fighter->wisdom_stage) {
		fighter->wisdom_stage_turns = 0;
		return;
	}
	turns = lasting_turns(battle.target, 3, 3);
	fighter = &fighters[battle.target];
	fighter->wisdom_stage_turns = turns;
	if (battle.caster == battle.target)
		fighter->wisdom_stage_turns++;
}

#endif
