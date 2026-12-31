#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void aim_at_random(int slot, int rank)
{
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	u32 count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			targets[count++] = target;
	}
	fighters[slot].action_target = targets[draw_for_battle() % count];
}

void target_function_3(int slot)
{
	u8 targets[FIGHTER_SLOTS];
	u32 count = 0;
	int target;

	for (target = 0; target < FIGHTER_SLOTS; target++) {
		if (fighters[target].standing == STANDING_UP && target != slot)
			targets[count++] = target;
	}
	fighters[slot].action_target = targets[draw_for_battle() % count];
}

void target_function_4(int slot)
{
	u8 targets[FIGHTER_SLOTS];
	u32 count = 0;
	int target;

	for (target = 0; target < FIGHTER_SLOTS; target++) {
		if (fighters[target].standing == STANDING_UP) {
			targets[count++] = target;
			target = first_slot_of(target + 3);
		}
	}
	fighters[slot].action_target = targets[draw_for_battle() % count];
}

void target_function_10(int slot)
{
	aim_at_random(slot, side_with(slot));
}

void target_function_11(int slot)
{
	aim_at_random(slot, side_against(slot));
}

void target_function_137(int slot)
{
	int rank = side_with(slot);
	int end = end_of_rank(rank);
	u8 targets[FIGHTER_SLOTS];
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			targets[count++] = target;
	}
	aim_at_drawn(slot, targets, count);
}
