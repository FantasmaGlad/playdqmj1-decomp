#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_unbraced_unvenomed(const struct fighter *fighter,
					 int element)
{
	return is_unbraced_weak(fighter, element) && !fighter->envenomed;
}

static inline bool is_unvenomed_despite_shroud(const struct fighter *fighter,
					       int element)
{
	return is_sensitive_uncountering(fighter, element) &&
	       !fighter->envenomed;
}

static inline bool
is_unvenomed_despite_resistance(const struct fighter *fighter, int unused)
{
	return is_unshrouded_uncountering(fighter, unused) &&
	       !fighter->envenomed;
}

static inline bool is_unvenomed_despite_counter(const struct fighter *fighter,
						int element)
{
	return is_sensitive_unshrouded(fighter, element) && !fighter->envenomed;
}

static inline void
seek_most_left(struct vulnerable *best, int slot, int end, int element,
	       bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		if (is_better(fighter->resistances[element], left, best) ||
		    best->target == NO_SLOT) {
			best->target = target;
			best->resistance = fighter->resistances[element];
			best->power = left;
		}
	}
}

static inline u8 draw_unvenomed(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_strikable);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_unvenomed_despite_shroud);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_unvenomed_despite_resistance);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_unvenomed_despite_counter);
	return target;
}

void target_function_90(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_most_left(&best, slot, end, element, is_unbraced_unvenomed);
	if (best.target == NO_SLOT)
		seek_most_left(&best, slot, end, element,
			       is_strikable_unvenomed);
	if (best.target == NO_SLOT)
		best.target = draw_unvenomed(side_against(slot), end, element);
	fighters[slot].action_target = best.target;
}
