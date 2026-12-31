#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_unshrouded_mobile(const struct fighter *fighter,
					int element)
{
	return !fighter->shrouded && !fighter->paralysed &&
	       is_sensitive(fighter, element);
}

static inline bool is_unshrouded_lucid(const struct fighter *fighter,
				       int element)
{
	return !fighter->shrouded && !fighter->paralysed && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned && !fighter->confused &&
	       is_sensitive(fighter, element);
}

static inline bool is_stronger_prey(const struct aim_choice *best,
				    const struct fighter *fighter,
				    int resistance)
{
	bool first = best->slot == NO_SLOT;

	if (best->resistance > resistance)
		return true;
	if (best->resistance != resistance)
		return first;
	if (best->score < fighter->attack)
		return true;
	if (best->score != fighter->attack)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void seek_stronger_prey(struct aim_choice *best, int rank,
				      int end, int element)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;

		if (fighter->standing != STANDING_UP ||
		    !is_unshrouded_mobile(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		if (!is_stronger_prey(best, fighter, resistance))
			continue;
		best->score = (s16)fighter->attack;
		best->resistance = resistance;
		best->slot = (u8)slot;
	}
}

static inline bool is_first_twin(const struct aim_choice *best,
				 const struct fighter *fighter, int resistance,
				 bool weighs_hp)
{
	bool first = best->slot == NO_SLOT;

	if (best->resistance != resistance || best->score != fighter->attack)
		return false;
	if (weighs_hp && best->tie != fighter->hp)
		return false;
	return (draw_for_battle() & 1) && first;
}

static inline void seek_twin(struct aim_choice *best, int rank, int end,
			     int element, bool weighs_hp)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;

		if (fighter->standing != STANDING_UP ||
		    !is_sensitive_unshrouded(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		if (!is_first_twin(best, fighter, resistance, weighs_hp))
			continue;
		best->score = (s16)fighter->attack;
		if (weighs_hp)
			best->tie = (s16)fighter->hp;
		best->resistance = resistance;
		best->slot = (u8)slot;
	}
}

void target_function_114(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 231 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_stronger_prey(&best, side_against(slot), end, element);
	if (best.slot == NO_SLOT)
		seek_twin(&best, side_against(slot), end, element, false);
	fighters[slot].action_target =
		draw_exposed(best.slot, slot, end, element);
}

void target_function_115(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 231 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_prey(&best, side_against(slot), end, element, is_unshrouded_lucid);
	if (best.slot == NO_SLOT)
		seek_twin(&best, side_against(slot), end, element, true);
	fighters[slot].action_target =
		draw_exposed(best.slot, slot, end, element);
}

static inline bool is_reachable_lucid(const struct fighter *fighter,
				      int element)
{
	return !fighter->mirroring && is_unshrouded_lucid(fighter, element);
}

void target_function_65(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_prey(&best, side_against(slot), end, element, is_reachable_lucid);
	if (best.slot == NO_SLOT)
		seek_prey(&best, side_against(slot), end, element,
			  is_reachable_weak);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unmirrored);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_reachable);
	fighters[slot].action_target = target;
}
