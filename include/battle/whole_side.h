#ifndef BATTLE_WHOLE_SIDE_H
#define BATTLE_WHOLE_SIDE_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/result_messages.h"

static inline void offer_dispel(int end)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		hits[slot].kind = HIT_EFFECT;
		if (fighters[slot].standing != STANDING_FALLEN &&
		    has_dispellable_effect(slot))
			hits[slot].landed = true;
	}
}

static inline int reach_standing(int end)
{
	int reached = 0;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		hits[slot].kind = HIT_EFFECT;
		if (fighters[slot].standing != STANDING_FALLEN) {
			reached++;
			hits[slot].landed = true;
		}
	}
	return reached;
}

static inline void announce_sealed_side(int reached)
{
	if (reached > 1) {
		announce_twice(186);
		name_fighter_in_message(1, battle.target);
	} else {
		announce_twice(185);
		name_fighter_in_message(0, battle.target);
	}
}

static inline int count_up(int first, int end)
{
	int standing = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			standing++;
	}
	return standing;
}

#endif
