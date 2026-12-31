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

static inline bool is_untainted(const struct fighter *fighter)
{
	return !fighter->poisoned && !fighter->envenomed;
}

static inline bool is_untainted_unbraced(const struct fighter *fighter,
					 int element)
{
	return is_unbraced_weak(fighter, element) && is_untainted(fighter);
}

static inline bool is_untainted_strikable(const struct fighter *fighter,
					  int element)
{
	return is_strikable(fighter, element) && is_untainted(fighter);
}

static inline bool is_strikable_despite_venom(const struct fighter *fighter,
					      int element)
{
	return is_strikable(fighter, element) && !fighter->poisoned;
}

static inline bool is_untainted_despite_shroud(const struct fighter *fighter,
					       int element)
{
	return is_sensitive_uncountering(fighter, element) &&
	       is_untainted(fighter);
}

static inline bool is_untainted_despite_counter(const struct fighter *fighter,
						int element)
{
	return is_sensitive_unshrouded(fighter, element) &&
	       is_untainted(fighter);
}

static inline bool is_wholly_free_untainted(const struct fighter *fighter,
					    int element)
{
	return is_wholly_free(fighter, element) && is_untainted(fighter);
}

static inline bool is_wardless_untainted(const struct fighter *fighter,
					 int element)
{
	return !fighter->ward_ready && is_untainted_strikable(fighter, element);
}

static inline bool is_wardless_despite_poison(const struct fighter *fighter,
					      int element)
{
	return !fighter->ward_ready && is_strikable_unvenomed(fighter, element);
}

static inline bool is_wardless_despite_venom(const struct fighter *fighter,
					     int element)
{
	return !fighter->ward_ready &&
	       is_strikable_despite_venom(fighter, element);
}

static inline bool is_wardless_despite_shroud(const struct fighter *fighter,
					      int element)
{
	return !fighter->ward_ready &&
	       is_untainted_despite_shroud(fighter, element);
}

static inline bool is_wardless_despite_resistance(const struct fighter *fighter,
						  int unused)
{
	(void)unused;
	return is_unguarded(fighter) && is_untainted(fighter);
}

static inline bool is_wardless_despite_counter(const struct fighter *fighter,
					       int element)
{
	return !fighter->ward_ready &&
	       is_untainted_despite_counter(fighter, element);
}

static inline s16 hp_kept_after(int slot, int target)
{
	s16 left = hp_left_after(slot, target);

	return left < 0 ? 0 : left;
}

static inline bool outlasts(const struct aim_choice *best, int resistance,
			    int left)
{
	if (best->resistance != resistance)
		return best->resistance > resistance;
	return wins_or_draws(left, best->score);
}

static inline int
seek_outlasting(struct aim_choice *best, int slot, int end, int element,
		bool (*fits)(const struct fighter *fighter, int element))
{
	int candidates = 0;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_kept_after(slot, target);
		candidates++;
		resistance = fighter->resistances[element];
		if (!outlasts(best, resistance, left) && best->slot != NO_SLOT)
			continue;
		best->resistance = resistance;
		best->score = left;
		best->slot = (u8)target;
	}
	return candidates;
}

static inline void
seek_toughest(struct aim_choice *best, int slot, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		score = hp_kept_after(slot, target) + fighter->defence * 2;
		resistance = fighter->resistances[element];
		if (!is_richer(best, resistance, score, fighter->hp) &&
		    best->slot != NO_SLOT)
			continue;
		best->resistance = resistance;
		best->tie = (s16)fighter->hp;
		best->score = score;
		best->slot = (u8)target;
	}
}

void target_function_87(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);
	int element = skill_element(fighters[slot].action);
	int candidates;

	candidates = seek_outlasting(&best, slot, end, element,
				     is_unshrouded_uncountering);
	if (best.slot == NO_SLOT) {
		int place = draw_for_battle() % candidates;

		best.slot = standing_at(place, rank, end);
	}
	fighters[slot].action_target = best.slot;
}

void target_function_88(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);
	int element = skill_element(fighters[slot].action);

	seek_outlasting(&best, slot, end, element, is_untainted_unbraced);
	if (best.slot == NO_SLOT)
		seek_outlasting(&best, slot, end, element,
				is_untainted_strikable);
	if (best.slot == NO_SLOT)
		best.slot =
			draw_among(rank, end, element, is_strikable_unvenomed);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_strikable_despite_venom);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_untainted_despite_shroud);
	if (best.slot == NO_SLOT)
		seek_outlasting(&best, slot, end, element,
				is_untainted_despite_counter);
	fighters[slot].action_target = best.slot;
}

void target_function_89(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);
	int element = skill_element(fighters[slot].action);

	seek_toughest(&best, slot, end, element, is_wholly_free_untainted);
	if (best.slot == NO_SLOT)
		seek_toughest(&best, slot, end, element, is_wardless_untainted);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_wardless_despite_poison);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_wardless_despite_venom);
	if (best.slot == NO_SLOT)
		best.slot =
			draw_among(rank, end, element, is_untainted_strikable);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_wardless_despite_shroud);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_wardless_despite_resistance);
	if (best.slot == NO_SLOT)
		best.slot = draw_among(rank, end, element,
				       is_wardless_despite_counter);
	fighters[slot].action_target = best.slot;
}
