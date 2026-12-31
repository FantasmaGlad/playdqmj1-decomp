#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool can_still_sink(const struct fighter *fighter)
{
	return fighter->attack_stage != -2 || fighter->defence_stage != -2 ||
	       fighter->agility_stage != -2 || fighter->wisdom_stage != -2;
}

static inline bool is_sinkable(const struct fighter *fighter, int element)
{
	return is_sensitive_unshrouded(fighter, element) &&
	       can_still_sink(fighter);
}

static inline bool is_better_rounded(const struct aim_choice *best,
				     const struct fighter *fighter,
				     int resistance, int total)
{
	bool first = best->slot == NO_SLOT;

	if (best->resistance > resistance)
		return true;
	if (best->resistance != resistance)
		return first;
	if (best->score < total)
		return true;
	if (best->score != total)
		return first;
	if (best->tie < fighter->attack)
		return true;
	if (best->tie != fighter->attack)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline int statistics(const struct fighter *fighter)
{
	return fighter->attack + fighter->defence + fighter->agility +
	       fighter->wisdom;
}

static inline int statistics_and_hp(const struct fighter *fighter)
{
	return fighter->attack + fighter->hp * 2 + fighter->defence +
	       fighter->agility + fighter->wisdom;
}

static inline void
seek_rounded(struct aim_choice *best, int rank, int end, int element,
	     int (*measure)(const struct fighter *fighter),
	     bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;
		int total;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		total = measure(fighter);
		resistance = fighter->resistances[element];
		if (!is_better_rounded(best, fighter, resistance, total))
			continue;
		best->tie = (s16)fighter->attack;
		best->resistance = resistance;
		best->score = total;
		best->slot = (u8)slot;
	}
}

void target_function_117(int slot)
{
	struct aim_choice best = { NO_SLOT, 999, 0, 8 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_rounded(&best, side_against(slot), end, element, statistics,
		     is_sinkable);
	if (best.slot == NO_SLOT)
		seek_rounded(&best, side_against(slot), end, element,
			     statistics, is_sensitive_unshrouded);
	fighters[slot].action_target =
		draw_exposed(best.slot, slot, end, element);
}

void target_function_118(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 8 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_rounded(&best, side_against(slot), end, element, statistics_and_hp,
		     is_sinkable);
	if (best.slot == NO_SLOT)
		seek_rounded(&best, side_against(slot), end, element,
			     statistics_and_hp, is_sensitive_unshrouded);
	fighters[slot].action_target =
		draw_exposed(best.slot, slot, end, element);
}
