#include "battle/aim_choices.h"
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

static inline bool is_wholly_free_untainted(const struct fighter *fighter,
					    int element)
{
	return is_wholly_free(fighter, element) && is_untainted(fighter);
}

static inline bool is_unguarded_untainted(const struct fighter *fighter,
					  int element)
{
	return is_unguarded(fighter) && is_untainted(fighter) &&
	       is_sensitive(fighter, element);
}

static inline bool is_unguarded_unvenomed(const struct fighter *fighter,
					  int element)
{
	return is_unguarded(fighter) && !fighter->envenomed &&
	       is_sensitive(fighter, element);
}

static inline bool is_unguarded_unpoisoned(const struct fighter *fighter,
					   int element)
{
	return is_unguarded(fighter) && !fighter->poisoned &&
	       is_sensitive(fighter, element);
}

static inline bool is_untainted_despite_ward(const struct fighter *fighter,
					     int element)
{
	return is_strikable(fighter, element) && is_untainted(fighter);
}

static inline bool is_untainted_despite_shroud(const struct fighter *fighter,
					       int element)
{
	return is_uncountering_wardless(fighter, element) &&
	       is_untainted(fighter) && is_sensitive(fighter, element);
}

static inline bool
is_untainted_despite_resistance(const struct fighter *fighter, int unused)
{
	(void)unused;
	return is_unguarded(fighter) && is_untainted(fighter);
}

static inline bool is_untainted_despite_counter(const struct fighter *fighter,
						int element)
{
	return is_unshrouded_wardless(fighter, element) &&
	       is_untainted(fighter) && is_sensitive(fighter, element);
}

static inline s16 bulk_left_after(int slot, int target)
{
	s16 left = hp_left_after(slot, target);

	if (left < 0)
		left = 0;
	return left + fighters[target].defence * 2;
}

static inline bool outweighs(u32 resistance, int score, int hp,
			     const struct bulky *best)
{
	if (resistance != best->resistance)
		return resistance < best->resistance;
	if (score != best->score)
		return score > best->score;
	return wins_or_draws(hp, best->hp);
}

static inline void weigh_bulk(struct bulky *best, int target, int element,
			      u32 resistance, int score)
{
	const struct fighter *fighter = &fighters[target];

	if (!outweighs(resistance, score, fighter->hp, best) &&
	    best->target != NO_SLOT)
		return;
	best->target = target;
	best->resistance = fighter->resistances[element];
	best->score = score;
	best->hp = fighter->hp;
}

static inline void seek_bulk_left(struct bulky *best, int slot, int end,
				  int element)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 score;

		if (fighter->standing != STANDING_UP ||
		    !is_wholly_free_untainted(fighter, element))
			continue;
		score = bulk_left_after(slot, target);
		weigh_bulk(best, target, element, fighter->resistances[element],
			   score);
	}
}

static inline void seek_bulk_by_unset(struct bulky *best, int slot, int end,
				      int element)
{
	volatile u32 unset;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 score;

		if (fighter->standing != STANDING_UP ||
		    !is_unguarded_untainted(fighter, element))
			continue;
		score = bulk_left_after(slot, target);
		weigh_bulk(best, target, element, unset, score);
	}
}

static inline u8 draw_untainted(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_unguarded_unvenomed);
	if (target == NO_SLOT)
		target =
			draw_among(rank, end, element, is_unguarded_unpoisoned);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_untainted_despite_ward);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_untainted_despite_shroud);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_untainted_despite_resistance);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_untainted_despite_counter);
	return target;
}

void target_function_91(int slot)
{
	struct bulky best = { NO_SLOT, 99, 0, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_bulk_left(&best, slot, end, element);
	if (best.target == NO_SLOT)
		seek_bulk_by_unset(&best, slot, end, element);
	if (best.target == NO_SLOT)
		best.target = draw_untainted(side_against(slot), end, element);
	fighters[slot].action_target = best.target;
}
