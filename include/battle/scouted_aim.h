#ifndef BATTLE_SCOUTED_AIM_H
#define BATTLE_SCOUTED_AIM_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"

static __attribute__((unused)) bool aim_at_scouted(int slot, int rank)
{
	int first = battle.first_slot[rank];
	int side = side_of(first);
	u8 target;

	if (battle.scouting[side] != SCOUTING_CHOSEN &&
	    battle.scouting[side] != SCOUTING_UNDER_WAY)
		return false;
	if (first_slot_of(slot) != first)
		return false;
	target = battle.scouting_targets[side];
	if (fighters[target].standing != STANDING_UP)
		return false;
	fighters[slot].action_target = target;
	return true;
}

#endif
