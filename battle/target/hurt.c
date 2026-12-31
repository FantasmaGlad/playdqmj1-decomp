#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"

enum guard {
	GUARD_NONE,
	GUARD_RESISTANCE,
	GUARD_BREATH,
};

static inline bool is_guarded(int target, enum guard guard)
{
	if (guard == GUARD_RESISTANCE)
		return fighters[target].resistance_raised;
	if (guard == GUARD_BREATH)
		return fighters[target].breath_barrier >= 2;
	return false;
}

static inline void pick_hurt(struct aim_choice *best, int slot, int end,
			     enum guard guard)
{
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		bool better;
		int share;

		if (fighters[target].standing != STANDING_UP)
			continue;
		share = (s16)(fighters[target].hp * 2000 /
			      fighters[target].max_hp);
		if (is_guarded(target, guard))
			continue;
		better = best->slot == NO_SLOT;
		if (best->score > share)
			better = true;
		else if (best->score == share && (draw_for_battle() & 1))
			better = true;
		if (!better)
			continue;
		best->score = share;
		best->slot = (u8)target;
	}
}

static inline void aim_at_hurt(int slot, enum guard guard)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	struct aim_choice best = { NO_SLOT, 9999, 0, 0 };

	pick_hurt(&best, slot, end, guard);
	if (best.slot == NO_SLOT)
		pick_hurt(&best, slot, end, GUARD_NONE);
	fighters[slot].action_target = best.slot;
}

void aim_at_hurt_unraised(int slot)
{
	aim_at_hurt(slot, GUARD_RESISTANCE);
}

void aim_at_hurt_unshielded(int slot)
{
	aim_at_hurt(slot, GUARD_BREATH);
}
