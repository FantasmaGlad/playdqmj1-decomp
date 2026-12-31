#ifndef BATTLE_WARDS_H
#define BATTLE_WARDS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/takes_hold.h"

#define SKILL_83 83
#define SKILL_168 168

static inline void shroud(int slot)
{
	fighters[slot].shrouded = true;
	fighters[slot].shroud_turns = 0;
}

static inline void thicken_breath_barrier(s8 stages)
{
	int turns;

	fighters[battle.target].breath_barrier += stages;
	if (!fighters[battle.target].breath_barrier)
		return;
	turns = turns_on_target(3, 3);
	fighters[battle.target].breath_barrier_turns = turns;
}

static inline void raise_resistance(void)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	if (fighter->resistance_lowered) {
		fighter->resistance_lowered = 0;
		fighter->lowered_turns = 0;
		return;
	}
	fighter->resistance_raised = true;
	turns = turns_on_target(3, 3);
	fighters[battle.target].raised_turns = turns;
}

static inline void lower_resistance(void)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	if (fighter->resistance_raised) {
		fighter->resistance_raised = false;
		fighter->raised_turns = 0;
		return;
	}
	if (battle.skill == SKILL_83)
		fighter->resistance_lowered = 1;
	else if (battle.skill == SKILL_168)
		fighter->resistance_lowered = 2;
	turns = turns_on_target(3, 3);
	fighters[battle.target].lowered_turns = turns;
}

static inline void grant_critical_ward(void)
{
	int turns;

	fighters[battle.target].critical_ward = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].critical_ward_turns = turns;
}

static inline void grant_regeneration(void)
{
	int turns;

	fighters[battle.target].regenerating = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].regeneration_turns = turns;
}

static inline void grant_mirror(void)
{
	int turns;

	fighters[battle.target].mirroring = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].mirror_turns = turns;
}

#endif
