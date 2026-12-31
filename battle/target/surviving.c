#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline u8 seek_most_left(int slot, int end)
{
	u8 target = NO_SLOT;
	int best = -999;
	int place;

	for (place = battle.first_slot[side_against(slot)]; place < end;
	     place++) {
		const struct fighter *fighter = &fighters[place];
		bool chosen;
		s16 left;
		s16 low;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, place);
		if (left < 0)
			left = 0;
		low = estimate_low_blow(slot, place);
		if (!is_unshrouded_uncountering(fighter, 0) || low < 0)
			continue;
		chosen = target == NO_SLOT;
		if (best < left)
			chosen = true;
		if (best == left && draw_for_battle() & 1)
			chosen = true;
		if (!chosen)
			continue;
		best = left;
		target = place;
	}
	return target;
}

void target_function_84(int slot)
{
	int end = end_of_rank(side_against(slot));

	fighters[slot].action_target =
		draw_elusive(seek_most_left(slot, end), slot, end);
}
