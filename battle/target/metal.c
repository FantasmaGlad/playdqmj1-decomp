#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void weigh_metal_first(struct metal_choice *best, int target,
				     int left)
{
	bool metal = fighters[target].traits.metal_body;
	bool chosen = best->target == NO_SLOT;

	if (!best->metal && metal)
		chosen = true;
	if ((!best->metal || metal) && wins_or_draws(best->left, left))
		chosen = true;
	if (!chosen)
		return;
	best->left = left;
	best->target = target;
	if (metal)
		best->metal = true;
}

static inline void
seek_metal_first(struct metal_choice *best, int slot, int end,
		 bool (*fits)(const struct fighter *fighter, int unused))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		if (fits(fighter, 0))
			weigh_metal_first(best, target, left);
	}
}

static inline u8 finish_metal_first(struct metal_choice *best, int slot,
				    int end)
{
	if (best->target == NO_SLOT)
		seek_metal_first(best, slot, end, is_unshrouded_uncountering);
	if (best->target == NO_SLOT)
		seek_metal_first(best, slot, end, is_not_countering);
	if (best->target == NO_SLOT)
		seek_metal_first(best, slot, end, is_unshrouded);
	return best->target;
}

void target_function_70(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct metal_choice best = { 0, NO_SLOT, false };

	fighters[slot].action_target = finish_metal_first(&best, slot, end);
}

void target_function_71(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct metal_choice best = { 0, NO_SLOT, false };

	seek_metal_first(&best, slot, end, is_unbraced);
	fighters[slot].action_target = finish_metal_first(&best, slot, end);
}
