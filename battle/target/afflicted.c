#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline void weigh_paralysed(struct curing_choice *best, int target,
				   s16 share)
{
	u16 hp = fighters[target].hp;
	bool chosen = best->target == NO_SLOT;

	if (!chosen) {
		if (best->hp > hp)
			chosen = true;
		else if (best->hp == hp &&
			 (best->ratio > share ||
			  (best->ratio == share && draw_for_battle() & 1)))
			chosen = true;
	}
	if (!chosen)
		return;
	best->hp = fighters[target].hp;
	best->ratio = share;
	best->target = target;
}

void aim_at_paralysed(int slot)
{
	int end = end_of_rank(side_with(slot));
	struct curing_choice best = { 9999, 9999, NO_SLOT };
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 share;

		if (fighter->standing != STANDING_UP)
			continue;
		share = fighter->hp * 2000 / fighter->max_hp;
		if (fighter->paralysed)
			weigh_paralysed(&best, target, share);
	}
	if (best.target == NO_SLOT)
		best.target = draw_among(side_with(slot), end, 0, is_anyone);
	fighters[slot].action_target = best.target;
}

static inline bool is_afflicted(const struct fighter *fighter)
{
	return fighter->envenomed || fighter->confused || fighter->paralysed ||
	       fighter->asleep || fighter->poisoned;
}

static inline int affliction_rank(const struct fighter *fighter)
{
	if (fighter->envenomed)
		return 5;
	if (fighter->confused)
		return 4;
	if (fighter->paralysed)
		return 3;
	if (fighter->asleep)
		return 2;
	if (fighter->poisoned)
		return 1;
	return 0;
}

static inline void weigh_afflicted(struct curing_choice *best, int target,
				   s16 share)
{
	const struct fighter *fighter = &fighters[target];
	u16 hp = fighter->hp;
	bool chosen = best->target == NO_SLOT;

	if (!chosen && best->hp > hp) {
		chosen = true;
	} else if (!chosen && best->hp == hp) {
		int held = affliction_rank(&fighters[best->target]);
		int rank = affliction_rank(fighter);

		if (held < rank)
			chosen = true;
		else if (held == rank &&
			 (best->ratio > share ||
			  (best->ratio == share && draw_for_battle() & 1)))
			chosen = true;
	}
	if (!chosen)
		return;
	best->hp = fighter->hp;
	best->ratio = share;
	best->target = target;
}

void aim_at_afflicted(int slot)
{
	int end = end_of_rank(side_with(slot));
	struct curing_choice best = { 9999, 9999, NO_SLOT };
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 share;

		if (fighter->standing != STANDING_UP)
			continue;
		share = fighter->hp * 2000 / fighter->max_hp;
		if (is_afflicted(fighter))
			weigh_afflicted(&best, target, share);
	}
	if (best.target == NO_SLOT)
		best.target = draw_among(side_with(slot), end, 0, is_anyone);
	fighters[slot].action_target = best.target;
}
