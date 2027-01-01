#ifndef BATTLE_OPPONENTS_H
#define BATTLE_OPPONENTS_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/fighter.h"

static inline u8 count_opponents(int rank, int end, bool are_roused, u8 *first)
{
	u8 count = 0;

	for (u8 slot = battle.first_slot[rank]; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		count++;
		if (*first == NO_SLOT)
			*first = slot;
		if (are_roused)
			rouse(&fighters[slot]);
	}
	return count;
}

#endif
