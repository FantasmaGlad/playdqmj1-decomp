#ifndef BATTLE_AIM_SEARCH_H
#define BATTLE_AIM_SEARCH_H

#include "types.h"
#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

typedef u16 (*statistic_fn)(const struct fighter *fighter);

static inline bool is_better(int resistance, int power,
			     const struct vulnerable *best)
{
	if (resistance != best->resistance)
		return resistance < best->resistance;
	return wins_or_draws(power, best->power);
}

static inline bool is_bulkier(const struct fighter *fighter, int score,
			      int element, const struct bulky *best)
{
	int resistance = fighter->resistances[element];

	if (resistance != best->resistance)
		return resistance < best->resistance;
	if (score != best->score)
		return score > best->score;
	return wins_or_draws(fighter->hp, best->hp);
}

static inline u16 mp_of(const struct fighter *fighter)
{
	return fighter->mp;
}

static inline u16 wisdom_of(const struct fighter *fighter)
{
	return fighter->wisdom;
}

static inline u16 attack_of(const struct fighter *fighter)
{
	return fighter->attack;
}

static inline u16 agility_of(const struct fighter *fighter)
{
	return fighter->agility;
}

static inline bool is_richer(const struct aim_choice *best, int resistance,
			     int score, int tie)
{
	if (best->resistance != resistance)
		return best->resistance > resistance;
	if (best->score != score)
		return best->score < score;
	return wins_or_draws(tie, best->tie);
}

static inline void
seek_weighted(struct aim_choice *best, int slot, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element),
	      statistic_fn doubled, statistic_fn single)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		score = single(fighter) + doubled(fighter) * 2;
		resistance = fighter->resistances[element];
		if (!is_richer(best, resistance, score, single(fighter)) &&
		    best->slot != NO_SLOT)
			continue;
		best->resistance = resistance;
		best->tie = (s16)single(fighter);
		best->score = score;
		best->slot = (u8)target;
	}
}

static inline void
seek_richest(struct aim_choice *best, int slot, int end, int element,
	     bool (*fits)(const struct fighter *fighter, int element))
{
	seek_weighted(best, slot, end, element, fits, mp_of, wisdom_of);
}

static inline bool is_better_prey(const struct aim_choice *best,
				  const struct fighter *fighter, int resistance)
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
	if (best->tie > fighter->hp)
		return true;
	if (best->tie != fighter->hp)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void
seek_prey(struct aim_choice *best, int rank, int end, int element,
	  bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		if (!is_better_prey(best, fighter, resistance))
			continue;
		best->score = (s16)fighter->attack;
		best->tie = (s16)fighter->hp;
		best->resistance = resistance;
		best->slot = (u8)slot;
	}
}

static inline bool is_nearer_end(const struct wounded_choice *best,
				 const struct fighter *fighter, int left)
{
	if (best->left != left)
		return best->left > left;
	return wins_or_draws(fighter->max_hp, best->max_hp);
}

static inline bool is_nearer_kill(const struct finishing_choice *best, int left,
				  int bulk, u16 attack)
{
	if (best->left != left)
		return best->left > left;
	if (best->bulk != bulk)
		return best->bulk < bulk;
	if (best->attack != attack)
		return best->attack < attack;
	return draw_for_battle() & 1;
}

static inline void
seek_highest(struct aim_choice *best, int slot, int end, int element,
	     bool (*fits)(const struct fighter *fighter, int element),
	     statistic_fn measure)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		int resistance;
		bool better;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		better = best->slot == NO_SLOT;
		if (best->resistance > resistance)
			better = true;
		else if (best->resistance == resistance &&
			 wins_or_draws(measure(fighter), best->score))
			better = true;
		if (!better)
			continue;
		best->resistance = resistance;
		best->score = (s16)measure(fighter);
		best->slot = (u8)target;
	}
}

static inline void
seek_most_mp(struct aim_choice *best, int slot, int end, int element,
	     bool (*fits)(const struct fighter *fighter, int element))
{
	seek_highest(best, slot, end, element, fits, mp_of);
}

static inline void
aim_at_weighted_prey(int slot,
		     bool (*fits)(const struct fighter *fighter, int element),
		     statistic_fn doubled, statistic_fn single)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_weighted(&best, slot, end, element, fits, doubled, single);
	if (best.slot == NO_SLOT)
		seek_weighted(&best, slot, end, element, is_unguarded_active,
			      doubled, single);
	if (best.slot == NO_SLOT)
		best.slot = draw_prey(side_against(slot), end, element);
	fighters[slot].action_target = best.slot;
}

#endif
