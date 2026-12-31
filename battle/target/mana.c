#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline bool has_costly_candidate(const struct fighter *fighter, u8 slot)
{
	bool found = false;
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		if (mp_cost_for(fighter->candidates[rank], slot))
			found = true;
	}
	return found;
}

static inline void aim_by_mp_ratio(int slot, u8 *targets, int count)
{
	s16 ratios[FIGHTER_SLOTS];
	int rank;

	for (rank = 0; rank < count; rank++) {
		const struct fighter *fighter = &fighters[targets[rank]];

		ratios[rank] = fighter->mp * 2000 / fighter->max_mp;
	}
	sort_slots_up(targets, ratios, count);
	fighters[slot].action_target = targets[0];
}

void target_function_23(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing == STANDING_UP && !fighter->shrouded &&
		    fighter->mp < fighter->max_mp)
			targets[count++] = target;
	}
	count = or_self(targets, count, slot);
	aim_by_mp_ratio(slot, targets, count);
}

void target_function_24(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || fighter->mirroring ||
		    fighter->shrouded || fighter->paralysed ||
		    fighter->mp >= fighter->max_mp)
			continue;
		if (has_costly_candidate(fighter, target))
			targets[count++] = target;
	}
	count = or_self(targets, count, slot);
	aim_by_mp_ratio(slot, targets, count);
}

static inline bool is_free_to_spend(const struct fighter *fighter)
{
	return fighter->standing == STANDING_UP && !fighter->mirroring &&
	       !fighter->shrouded && !fighter->paralysed && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned && !fighter->confused &&
	       fighter->mp < fighter->max_mp;
}

static inline int gather_casters(int rank, int end, u8 *targets)
{
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (!is_free_to_spend(fighter))
			continue;
		if (has_costly_candidate(fighter, target))
			targets[count++] = target;
	}
	return count;
}

static inline int gather_drained(int rank, int end, u8 *targets, int count)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing == STANDING_UP && !fighter->mirroring &&
		    !fighter->shrouded && fighter->mp < fighter->max_mp)
			targets[count++] = target;
	}
	return count;
}

void target_function_25(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	s16 missing[FIGHTER_SLOTS];
	s16 ratios[FIGHTER_SLOTS];
	int count = gather_casters(rank, end, targets);
	int index;

	if (count < 1)
		count = gather_drained(rank, end, targets, count);
	count = or_self(targets, count, slot);
	for (index = 0; index < count; index++) {
		const struct fighter *fighter = &fighters[targets[index]];

		missing[index] = fighter->max_mp - fighter->mp;
		ratios[index] = missing[index] * 2000 / fighter->max_mp;
	}
	sort_slots_up_then_down(targets, ratios, missing, count);
	fighters[slot].action_target = targets[0];
}
