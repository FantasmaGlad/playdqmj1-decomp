#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline bool is_tainted(const struct fighter *fighter)
{
	return fighter->poisoned || fighter->envenomed;
}

void target_function_28(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    is_tainted(&fighters[target]))
			targets[count++] = target;
	}
	aim_at_drawn(slot, targets, count);
}

static inline void weigh_for_curing(struct curing_choice *best, int slot)
{
	const struct fighter *fighter = &fighters[slot];
	u16 hp = fighter->hp;
	s16 ratio = hp * 100 / fighter->max_hp;
	bool chosen = best->target == NO_SLOT;

	if (best->ratio > ratio) {
		chosen = true;
	} else if (best->ratio == ratio) {
		if (fighters[best->target].poisoned || fighter->envenomed)
			chosen = true;
		else if (best->hp > hp)
			chosen = true;
		else if (best->hp == hp && draw_for_battle() & 1)
			chosen = true;
	}
	if (!chosen)
		return;
	best->hp = (s16)fighter->hp;
	best->target = slot;
	best->ratio = ratio;
}

static inline u8 draw_standing(int rank, int end, int standing)
{
	int left = draw_for_battle() % standing;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP && --left < 1)
			return target;
	}
	return NO_SLOT;
}

void target_function_29(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	struct curing_choice best = { 9999, 9999, NO_SLOT };
	int standing = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP)
			continue;
		standing++;
		if (!fighter->shrouded && is_tainted(fighter))
			weigh_for_curing(&best, target);
	}
	if (best.target == NO_SLOT)
		best.target = draw_standing(rank, end, standing);
	fighters[slot].action_target = best.target;
}
