#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void aim_at_first(int slot, int rank, int worst)
{
	int end = battle.first_slot[rank] + battle.count[rank];
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing <= worst) {
			fighters[slot].action_target = target;
			return;
		}
	}
}

void target_function_1(int slot)
{
	aim_at_first(slot, side_against(slot), STANDING_UP);
}

void target_function_2(int slot)
{
	target_function_1(slot);
}

void target_function_5(int slot)
{
	aim_at_first(slot, side_with(slot), STANDING_UP);
}

void target_function_6(int slot)
{
	aim_at_first(slot, side_against(slot), STANDING_UP);
}

void target_function_7(int slot)
{
	aim_at_first(slot, side_with(slot), STANDING_UP);
}

void target_function_8(int slot)
{
	aim_at_first(slot, side_with(slot), STANDING_FALLEN);
}

void target_function_143(int slot)
{
	int rank = side_with(slot);
	int end = end_of_rank(rank);
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if ((u8)target != slot &&
		    fighters[target].standing <= STANDING_FALLEN) {
			fighters[slot].action_target = target;
			break;
		}
	}
	if (fighters[slot].action_target == NO_SLOT)
		fighters[slot].action_target = slot;
}
