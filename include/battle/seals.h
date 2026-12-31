#ifndef BATTLE_SEALS_H
#define BATTLE_SEALS_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/takes_hold.h"

static inline void seal_dance(void)
{
	int turns;

	fighters[battle.target].dance_sealed = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].dance_seal_turns = turns;
	drop_dodge(&fighters[battle.target]);
}

static inline void stop_intercepting(int slot)
{
	int side = side_of(slot);

	if (battle.interceptors[side].slot != slot)
		return;
	battle.side_effects[side] &= ~SIDE_INTERCEPTING;
	battle.turn_effects[side] &= ~SIDE_INTERCEPTING;
	battle.interceptors[side].slot = NO_SLOT;
}

static inline void seal_breath(void)
{
	int turns;

	fighters[battle.target].breath_sealed = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].breath_seal_turns = turns;
	drop_deep_breath(&fighters[battle.target]);
	stop_intercepting(battle.target);
}

static inline void seal_spells(void)
{
	int turns;

	fighters[battle.target].spell_sealed = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].spell_seal_turns = turns;
}

#endif
