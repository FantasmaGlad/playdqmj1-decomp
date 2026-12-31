#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

typedef bool (*drain_fn)(const struct fighter *fighter, int element);

static inline bool is_soft_unshrouded_holder(const struct fighter *fighter,
					     int unused)
{
	(void)unused;
	return !fighter->shrouded && fighter->mp != 0 && !is_hardened(fighter);
}

static inline bool is_soft_mp_holder(const struct fighter *fighter, int unused)
{
	(void)unused;
	return fighter->mp != 0 && !is_hardened(fighter);
}

static inline bool is_reachable_sensitive_holder(const struct fighter *fighter,
						 int element)
{
	return is_reachable(fighter) && fighter->mp != 0 &&
	       fighter->resistances[element] < 5;
}

static inline bool is_reachable_sensitive(const struct fighter *fighter,
					  int element)
{
	return is_reachable(fighter) && fighter->resistances[element] < 5;
}

static inline bool is_unshrouded_holder(const struct fighter *fighter,
					int element)
{
	return !fighter->shrouded && fighter->mp != 0 &&
	       fighter->resistances[element] < 5;
}

static inline bool is_unmirrored_holder(const struct fighter *fighter,
					int element)
{
	return !fighter->mirroring && fighter->mp != 0 &&
	       fighter->resistances[element] < 5;
}

static inline bool is_reachable_holder(const struct fighter *fighter,
				       int unused)
{
	(void)unused;
	return is_reachable(fighter) && fighter->mp != 0;
}

static inline void draw_foe(struct aim_choice *best, int slot, int end,
			    int element, drain_fn fits)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if ((draw_for_battle() & 1) || best->slot == NO_SLOT)
			best->slot = (u8)target;
	}
}

static inline void seek_narrowest_mp(struct aim_choice *best, int slot, int end,
				     int element, int threshold)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		bool better;
		s16 margin;

		if (fighter->standing != STANDING_UP ||
		    !is_reachable_sensitive_holder(fighter, element))
			continue;
		margin = fighter->mp - (s16)threshold;
		resistance = fighter->resistances[element];
		better = best->slot == NO_SLOT;
		if (best->resistance > resistance)
			better = true;
		else if (best->resistance == resistance &&
			 wins_or_draws(best->score, margin))
			better = true;
		if (!better)
			continue;
		best->resistance = resistance;
		best->score = margin;
		best->slot = (u8)target;
	}
}

static inline void draw_sensitive_foe(struct aim_choice *best, int slot,
				      int end, int element)
{
	if (best->slot == NO_SLOT)
		draw_foe(best, slot, end, element, is_reachable_sensitive);
	if (best->slot == NO_SLOT)
		draw_foe(best, slot, end, element, is_unshrouded_holder);
	if (best->slot == NO_SLOT)
		draw_foe(best, slot, end, element, is_unmirrored_holder);
	if (best->slot == NO_SLOT)
		draw_foe(best, slot, end, element, is_reachable_holder);
}

void target_function_58(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_most_mp(&best, slot, end, element, is_soft_unshrouded_holder);
	if (best.slot == NO_SLOT)
		draw_foe(&best, slot, end, element, is_soft_unshrouded);
	if (best.slot == NO_SLOT)
		draw_foe(&best, slot, end, element, is_soft_mp_holder);
	if (best.slot == NO_SLOT)
		draw_foe(&best, slot, end, element, is_unshrouded_mp_holder);
	fighters[slot].action_target = best.slot;
}

void target_function_59(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_most_mp(&best, slot, end, element, is_reachable_sensitive_holder);
	draw_sensitive_foe(&best, slot, end, element);
	fighters[slot].action_target = best.slot;
}

void target_function_60(int slot)
{
	struct aim_choice best = { NO_SLOT, 999, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int threshold = fighters[slot].level + 5;
	int element = skill_element(fighters[slot].action);

	seek_narrowest_mp(&best, slot, end, element, threshold);
	draw_sensitive_foe(&best, slot, end, element);
	fighters[slot].action_target = best.slot;
}

void target_function_61(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_richest(&best, slot, end, element, is_soft_unshrouded_holder);
	if (best.slot == NO_SLOT)
		draw_foe(&best, slot, end, element, is_soft_unshrouded);
	if (best.slot == NO_SLOT)
		draw_foe(&best, slot, end, element, is_soft_mp_holder);
	if (best.slot == NO_SLOT)
		seek_richest(&best, slot, end, element,
			     is_unshrouded_mp_holder);
	fighters[slot].action_target = best.slot;
}
