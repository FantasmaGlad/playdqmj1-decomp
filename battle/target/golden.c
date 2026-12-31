#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void weigh_for_gold(struct golden_choice *best, int target,
				  int left)
{
	const struct fighter *fighter = &fighters[target];
	bool chosen = best->target == NO_SLOT;

	if (best->gold < fighter->gold)
		chosen = true;
	if (best->gold == fighter->gold && best->left < left)
		chosen = true;
	if (best->left == left && draw_for_battle() & 1)
		chosen = true;
	if (!chosen)
		return;
	best->gold = fighter->gold;
	best->left = left;
	best->target = target;
}

static inline void
seek_gold(struct golden_choice *best, int slot, int end, bool surviving,
	  bool (*fits)(const struct fighter *fighter, int unused))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;
		s16 low;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		low = estimate_low_blow(slot, target);
		if (!fits(fighter, 0) || (surviving && (low < 0 || left < 1)))
			continue;
		weigh_for_gold(best, target, left);
	}
}

void target_function_85(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct golden_choice best = { 0, -999, NO_SLOT };

	seek_gold(&best, slot, end, true, is_unshrouded_uncountering);
	if (best.target == NO_SLOT)
		seek_gold(&best, slot, end, false, is_unshrouded_uncountering);
	fighters[slot].action_target = draw_elusive(best.target, slot, end);
}

void target_function_86(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct golden_choice best = { 0, -999, NO_SLOT };

	seek_gold(&best, slot, end, true, is_wardless_uncountering);
	if (best.target == NO_SLOT)
		seek_gold(&best, slot, end, false, is_unshrouded_uncountering);
	fighters[slot].action_target = draw_elusive(best.target, slot, end);
}
