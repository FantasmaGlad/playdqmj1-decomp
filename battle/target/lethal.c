#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void weigh_for_kill(struct finishing_choice *best, bool *killing,
				  int target, int left)
{
	const struct fighter *fighter = &fighters[target];
	u16 attack = fighter->attack;
	s16 bulk = attack + fighter->hp * 2;
	bool chosen = best->target == NO_SLOT;

	if (!*killing && left <= 0)
		chosen = true;
	if ((!*killing || left <= 0) &&
	    is_nearer_kill(best, left, bulk, attack))
		chosen = true;
	if (!chosen)
		return;
	best->attack = (s16)fighter->attack;
	best->bulk = bulk;
	best->left = left;
	best->target = target;
	if (left <= 0)
		*killing = true;
}

static inline void
seek_kill(struct finishing_choice *best, bool *killing, int slot, int end,
	  bool (*fits)(const struct fighter *fighter, int unused))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, 0))
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		weigh_for_kill(best, killing, target, left);
	}
}

void target_function_80(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct finishing_choice best = { 0, 0, 0, NO_SLOT };
	bool killing = false;

	seek_kill(&best, &killing, slot, end, is_off_guard);
	if (best.target == NO_SLOT)
		seek_kill(&best, &killing, slot, end,
			  is_unshrouded_uncountering);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, 0,
					 is_not_countering);
	if (best.target == NO_SLOT)
		best.target =
			draw_among(side_against(slot), end, 0, is_unshrouded);
	fighters[slot].action_target = best.target;
}
