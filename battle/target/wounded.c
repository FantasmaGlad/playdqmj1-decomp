#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline void
seek_nearest_end(struct wounded_choice *best, int slot, int end, int element,
		 bool (*fits)(const struct fighter *fighter, int element))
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
		if (!fits(fighter, element))
			continue;
		if (is_nearer_end(best, fighter, left) ||
		    best->target == NO_SLOT) {
			best->max_hp = (s16)fighter->max_hp;
			best->left = left;
			best->target = target;
		}
	}
}

void target_function_68(int slot)
{
	struct wounded_choice best = { 0, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_nearest_end(&best, slot, end, element, is_unbraced_weak);
	if (best.target == NO_SLOT)
		seek_nearest_end(&best, slot, end, element, is_strikable);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	fighters[slot].action_target = target;
}

static inline bool is_not_braced(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->guarding && !fighter->bulwark && !fighter->paralysed;
}

static inline bool is_undefended_weak(const struct fighter *fighter,
				      int element)
{
	return is_not_braced(fighter, element) &&
	       is_sensitive_unshrouded(fighter, element);
}

static inline void
seek_end_among(struct wounded_choice *best, int slot, int end, int element,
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
		if (best->left < 0)
			best->left = 0;
		if (is_nearer_end(best, fighter, left) ||
		    best->target == NO_SLOT) {
			best->max_hp = (s16)fighter->max_hp;
			best->left = left;
			best->target = target;
		}
	}
}

void target_function_146(int slot)
{
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	struct wounded_choice best = { 9999, 0, NO_SLOT };

	seek_end_among(&best, slot, end, element, is_undefended_weak);
	if (best.target == NO_SLOT)
		seek_end_among(&best, slot, end, element, is_not_braced);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_shrouded);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_resistant);
	fighters[slot].action_target = best.target;
}

void target_function_13(int slot)
{
	struct wounded_choice best = { 9999, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_nearest_end(&best, slot, end, element, is_unbraced);
	if (best.target == NO_SLOT)
		seek_nearest_end(&best, slot, end, element,
				 is_unshrouded_uncountering);
	fighters[slot].action_target = draw_elusive(best.target, slot, end);
}
