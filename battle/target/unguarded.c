#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "battle/tension_ranking.h"
#include "skill/skill.h"

static inline bool is_wholly_free_to_shrink(const struct fighter *fighter,
					    int element)
{
	return is_wholly_free(fighter, element) && may_shrink(fighter);
}

void target_function_95(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_prey(&best, side_against(slot), end, element, is_wholly_free);
	if (best.slot == NO_SLOT)
		seek_prey(&best, side_against(slot), end, element,
			  is_unguarded_active);
	if (best.slot == NO_SLOT)
		best.slot = draw_prey(side_against(slot), end, element);
	fighters[slot].action_target = best.slot;
}

static inline bool is_wholly_breakable(const struct fighter *fighter,
				       int element)
{
	return is_wholly_free(fighter, element) && can_lower_defence(fighter);
}

static inline bool is_unguarded_weak(const struct fighter *fighter, int element)
{
	return is_unguarded(fighter) && is_sensitive(fighter, element);
}

static inline bool is_weak_despite_shroud(const struct fighter *fighter,
					  int element)
{
	return !fighter->countering && !fighter->ward_ready &&
	       is_sensitive(fighter, element);
}

static inline bool is_merely_unguarded(const struct fighter *fighter,
				       int unused)
{
	(void)unused;
	return is_unguarded(fighter);
}

static inline bool is_weak_despite_counter(const struct fighter *fighter,
					   int element)
{
	return !fighter->shrouded && !fighter->ward_ready &&
	       is_sensitive(fighter, element);
}

static inline s16 endurance_after_blow(int slot, int target)
{
	const struct fighter *fighter = &fighters[target];
	int hp = fighter->hp;
	s16 left = hp - estimate_high_physical(slot, (u8)target, 0);

	if (left < 0)
		left = 0;
	return left + fighter->defence * 2;
}

static inline void
seek_most_enduring(struct bulky *best, int slot, int end, int element,
		   bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		score = endurance_after_blow(slot, target);
		if (is_bulkier(fighter, score, element, best) ||
		    best->target == NO_SLOT) {
			best->target = target;
			best->resistance = fighter->resistances[element];
			best->score = score;
			best->hp = fighter->hp;
		}
	}
}

static inline u8 draw_breakable(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_strikable);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_weak_despite_shroud);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_merely_unguarded);
	if (target == NO_SLOT)
		target =
			draw_among(rank, end, element, is_weak_despite_counter);
	return target;
}

void target_function_77(int slot)
{
	struct bulky best = { NO_SLOT, 99, 0, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_most_enduring(&best, slot, end, element, is_wholly_breakable);
	if (best.target == NO_SLOT)
		seek_most_enduring(&best, slot, end, element,
				   is_unguarded_weak);
	if (best.target == NO_SLOT)
		best.target = draw_breakable(side_against(slot), end, element);
	fighters[slot].action_target = best.target;
}

void target_function_97(int slot)
{
	aim_at_weighted_prey(slot, is_wholly_free_to_shrink, attack_of,
			     agility_of);
}

static inline bool is_tenser_kill(const struct tense_choice *best,
				  const struct fighter *fighter)
{
	if (best->tension != fighter->tension)
		return best->tension < fighter->tension;
	return wins_by_attack_and_hp(best, fighter);
}

static inline void weigh_tense_kill(struct tense_choice *best, bool *killing,
				    int target, int element, int left)
{
	const struct fighter *fighter = &fighters[target];
	bool chosen = best->target == NO_SLOT;

	if (*killing) {
		if (left > 0)
			return;
		if (is_tenser_kill(best, fighter))
			chosen = true;
	} else {
		if (left <= 0)
			chosen = true;
		if (is_tenser(best, fighter, element, wins_by_attack_and_hp))
			chosen = true;
	}
	if (!chosen)
		return;
	best->target = target;
	best->resistance = fighter->resistances[element];
	best->tension = fighter->tension;
	best->score = attack_and_hp(fighter);
	best->tie = (s16)fighter->attack;
	if (left <= 0)
		*killing = true;
}

static inline void
seek_tense_kill(struct tense_choice *best, int slot, int end, int element,
		bool (*fits)(const struct fighter *fighter, int element))
{
	bool killing = false;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		weigh_tense_kill(best, &killing, target, element,
				 hp_left_after(slot, target));
	}
}

void target_function_79(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_tense_kill(&best, slot, end, element, is_wholly_free);
	if (best.target == NO_SLOT)
		seek_tense_kill(&best, slot, end, element, is_unguarded_weak);
	if (best.target == NO_SLOT)
		best.target = draw_breakable(side_against(slot), end, element);
	fighters[slot].action_target = best.target;
}
