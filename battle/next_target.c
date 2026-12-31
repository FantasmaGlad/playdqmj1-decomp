#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"

static bool may_be_struck_next(int slot)
{
	switch (battle.skill) {
	case 41:
	case 163:
		return (u8)slot != battle.caster &&
		       fighters[slot].standing <= STANDING_FALLEN;
	case 182:
	case 244:
		return fighters[slot].standing <= STANDING_FALLEN;
	default:
		return fighters[slot].standing == STANDING_UP;
	}
}

void overlay1_021a6540(void)
{
	int end = end_of_side(battle.target);

	battle.strikes_side = true;
	for (int slot = battle.target + 1; slot < end; slot++) {
		if (may_be_struck_next(slot)) {
			battle.next_target = slot;
			return;
		}
	}
	battle.next_target = NO_SLOT;
}
