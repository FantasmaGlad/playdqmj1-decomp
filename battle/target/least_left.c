#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline bool is_worth_a_blow(int slot, int target)
{
	const struct fighter *fighter = &fighters[target];
	s16 low = estimate_low_blow(slot, target);

	return is_unshrouded_uncountering(fighter, 0) &&
	       (low > 0 || !is_hardened(fighter));
}

static inline bool is_open_to_a_blow(int slot, int target)
{
	estimate_low_blow(slot, target);
	return is_unshrouded_uncountering(&fighters[target], 0);
}

static inline bool is_any_target(int slot, int target)
{
	(void)slot;
	(void)target;
	return true;
}

static inline int list_hp_left(u8 *targets, s16 *scores, int slot, int end,
			       bool (*fits)(int slot, int target))
{
	int count = 0;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		s16 left;

		if (fighters[target].standing != STANDING_UP ||
		    !fits(slot, target))
			continue;
		left = hp_left_after(slot, target);
		targets[count] = target;
		scores[count] = left;
		count++;
	}
	return count;
}

void target_function_12(int slot)
{
	int end = end_of_rank(side_against(slot));
	u8 targets[FIGHTER_SLOTS];
	s16 scores[FIGHTER_SLOTS];
	int count;

	count = list_hp_left(targets, scores, slot, end, is_worth_a_blow);
	if (count < 1)
		count = list_hp_left(targets, scores, slot, end,
				     is_open_to_a_blow);
	if (count < 1)
		count = list_hp_left(targets, scores, slot, end, is_any_target);
	sort_slots_up(targets, scores, count);
	fighters[slot].action_target = targets[0];
}
