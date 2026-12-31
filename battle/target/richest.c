#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_able_to_cast(const struct fighter *fighter, int element)
{
	return is_reachable(fighter) && !fighter->spell_sealed &&
	       fighter->mp != 0 && !fighter->paralysed &&
	       is_sensitive(fighter, element);
}

static inline bool is_speller(const struct fighter *fighter)
{
	return knows_spell((u8)(fighter - fighters));
}

static inline bool is_free_speller(const struct fighter *fighter, int element)
{
	return is_reachable(fighter) && !fighter->spell_sealed &&
	       fighter->mp != 0 && !fighter->paralysed && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned && !fighter->confused &&
	       is_sensitive(fighter, element) && is_speller(fighter);
}

static inline bool is_reachable_speller(const struct fighter *fighter,
					int element)
{
	return is_reachable_weak(fighter, element) && is_speller(fighter);
}

static inline bool is_unmirrored_speller(const struct fighter *fighter,
					 int element)
{
	return is_sensitive_unmirrored(fighter, element) && is_speller(fighter);
}

static inline bool is_unshrouded_speller(const struct fighter *fighter,
					 int element)
{
	return is_sensitive_unshrouded(fighter, element) && is_speller(fighter);
}

static inline bool is_merely_speller(const struct fighter *fighter, int element)
{
	return is_merely_reachable(fighter, element) && is_speller(fighter);
}

void target_function_62(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_richest(&best, slot, end, element, is_able_to_cast);
	if (best.slot == NO_SLOT)
		seek_richest(&best, slot, end, element, is_reachable_weak);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unmirrored);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_reachable);
	fighters[slot].action_target = target;
}

void target_function_63(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_richest(&best, slot, end, element, is_free_speller);
	if (best.slot == NO_SLOT)
		seek_richest(&best, slot, end, element, is_reachable_speller);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_reachable_weak);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unmirrored_speller);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded_speller);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_speller);
	fighters[slot].action_target = target;
}
