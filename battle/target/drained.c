#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_drainable(const struct fighter *fighter, int element)
{
	return !fighter->shrouded && fighter->mp != 0 &&
	       is_sensitive(fighter, element);
}

static inline bool is_drainable_shrouded(const struct fighter *fighter,
					 int element)
{
	return fighter->mp != 0 && is_sensitive(fighter, element);
}

static inline bool is_shallower(const struct aim_choice *best, int resistance,
				int margin)
{
	bool first = best->slot == NO_SLOT;

	if (best->resistance > resistance)
		return true;
	if (best->resistance != resistance)
		return first;
	if (best->score > margin)
		return true;
	if (best->score != margin)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void seek_shallowest(struct aim_choice *best, int slot, int end,
				   int element)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		s16 margin;

		if (fighter->standing != STANDING_UP ||
		    !is_drainable(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		margin = fighter->mp - (fighters[slot].level + 5);
		if (!is_shallower(best, resistance, margin))
			continue;
		best->resistance = resistance;
		best->score = margin;
		best->slot = (u8)target;
	}
}

void target_function_112(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_most_mp(&best, slot, end, element, is_drainable);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_drainable_shrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded_mp_holder);
	fighters[slot].action_target = target;
}

void target_function_113(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_shallowest(&best, slot, end, element);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_drainable_shrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded_mp_holder);
	fighters[slot].action_target = target;
}
