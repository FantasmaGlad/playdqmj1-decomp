#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

typedef bool (*ally_fn)(const struct fighter *fighter);

static inline int own_end(int slot)
{
	int rank = side_with(slot);

	return battle.first_slot[rank] + battle.count[rank];
}

static inline bool can_raise_defence(const struct fighter *fighter)
{
	return fighter->defence < 999 && fighter->defence_stage < 2;
}

static inline bool can_bolster(const struct fighter *fighter)
{
	return !fighter->shrouded && can_raise_defence(fighter);
}

static inline bool can_bolster_unmirrored(const struct fighter *fighter)
{
	return !fighter->shrouded && !fighter->mirroring &&
	       can_raise_defence(fighter);
}

static inline bool is_frailer(const struct weakest_choice *best,
			      const struct fighter *fighter)
{
	bool first = best->target == NO_SLOT;

	if (best->score > fighter->defence)
		return true;
	if (best->score != fighter->defence)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void aim_at_frailest(struct weakest_choice *best, int slot,
				   int end, ally_fn fits)
{
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || !fits(fighter))
			continue;
		if (!is_frailer(best, fighter))
			continue;
		best->score = (s16)fighter->defence;
		best->target = target;
	}
}

static inline bool is_more_exposed(const struct weakest_choice *best, int score,
				   const struct fighter *fighter)
{
	bool first = best->target == NO_SLOT;

	if (best->score > score)
		return true;
	if (best->score != score)
		return first;
	if (best->hp > fighter->hp)
		return true;
	if (best->hp != fighter->hp)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void aim_at_most_exposed(struct weakest_choice *best, int slot,
				       int end, ally_fn fits)
{
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int score;

		if (fighter->standing != STANDING_UP || !fits(fighter))
			continue;
		score = (s16)(fighter->hp + fighter->defence * 2);
		if (!is_more_exposed(best, score, fighter))
			continue;
		best->hp = (s16)fighter->hp;
		best->target = target;
		best->score = score;
	}
}

static inline void aim_or_stay(int slot, int target)
{
	fighters[slot].action_target = target == NO_SLOT ? slot : target;
}

void target_function_37(int slot)
{
	struct weakest_choice best = { .target = NO_SLOT };
	int end = own_end(slot);

	aim_at_frailest(&best, slot, end, can_bolster);
	aim_or_stay(slot, best.target);
}

void target_function_38(int slot)
{
	struct weakest_choice best = { .target = NO_SLOT };
	int end = own_end(slot);

	aim_at_frailest(&best, slot, end, can_bolster_unmirrored);
	if (best.target == NO_SLOT)
		aim_at_frailest(&best, slot, end, is_reachable);
	aim_or_stay(slot, best.target);
}

void target_function_39(int slot)
{
	struct weakest_choice best = { .target = NO_SLOT };
	int end = own_end(slot);

	aim_at_most_exposed(&best, slot, end, can_bolster_unmirrored);
	if (best.target == NO_SLOT)
		aim_at_most_exposed(&best, slot, end, is_reachable);
	aim_or_stay(slot, best.target);
}
