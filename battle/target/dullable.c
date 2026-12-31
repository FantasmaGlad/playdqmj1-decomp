#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_fully_alert_weak(const struct fighter *fighter,
				       int element)
{
	return is_lucid_weak(fighter, element) && !fighter->pinned &&
	       !fighter->stunned;
}

static inline bool is_wiser(const struct aim_choice *best,
			    const struct fighter *fighter, int resistance)
{
	if (best->resistance != resistance)
		return best->resistance > resistance;
	return wins_or_draws(fighter->wisdom, best->score);
}

static inline void
seek_wisest(struct aim_choice *best, int rank, int end, int element,
	    bool (*fits)(const struct fighter *fighter, int element),
	    bool dulling)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (dulling && !can_dull(fighter))
			continue;
		resistance = fighter->resistances[element];
		if (!is_wiser(best, fighter, resistance) &&
		    best->slot != NO_SLOT)
			continue;
		best->resistance = resistance;
		best->score = (s16)fighter->wisdom;
		best->slot = (u8)slot;
	}
}

static inline bool is_more_gifted(const struct aim_choice *best,
				  const struct fighter *fighter, int resistance,
				  int score)
{
	if (best->resistance != resistance)
		return best->resistance > resistance;
	if (best->score != score)
		return best->score < score;
	return wins_or_draws(fighter->mp, best->tie);
}

static inline void
seek_gifted(struct aim_choice *best, int rank, int end, int element,
	    bool (*fits)(const struct fighter *fighter, int element),
	    bool dulling)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (!knows_wisdom_skill((u8)slot))
			continue;
		if (dulling && !can_dull(fighter))
			continue;
		score = fighter->mp + fighter->wisdom * 2;
		resistance = fighter->resistances[element];
		if (!is_more_gifted(best, fighter, resistance, score) &&
		    best->slot != NO_SLOT)
			continue;
		best->resistance = resistance;
		best->tie = (s16)fighter->mp;
		best->score = score;
		best->slot = (u8)slot;
	}
}

static inline u8 draw_ungifted(int rank, int end)
{
	u8 target = NO_SLOT;
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP ||
		    knows_wisdom_skill((u8)slot))
			continue;
		if (draw_for_battle() & 1 || target == NO_SLOT)
			target = slot;
	}
	return target;
}

static inline u8 draw_last_resort(u8 target, int slot, int end, int element)
{
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_shrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_mirroring);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_resistant);
	return target;
}

static inline bool is_weaker(int resistance, const struct vulnerable *best)
{
	if (resistance != best->resistance)
		return resistance < best->resistance;
	return draw_for_battle() & 1;
}

static inline void
seek_weakest(struct vulnerable *best, int rank, int end, int element,
	     bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP)
			continue;
		best->standing++;
		if (!fits(fighter, element))
			continue;
		if (is_weaker(fighter->resistances[element], best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
		}
	}
}

void target_function_53(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_wisest(&best, side_against(slot), end, element, is_mobile_weak,
		    true);
	if (best.slot == NO_SLOT)
		seek_wisest(&best, side_against(slot), end, element,
			    is_mobile_weak, false);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_paralysed);
	fighters[slot].action_target =
		draw_last_resort(target, slot, end, element);
}

void target_function_54(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_gifted(&best, side_against(slot), end, element,
		    is_fully_alert_weak, true);
	if (best.slot == NO_SLOT)
		seek_gifted(&best, side_against(slot), end, element,
			    is_lucid_weak, false);
	if (best.slot == NO_SLOT)
		seek_gifted(&best, side_against(slot), end, element,
			    is_reachable_weak, false);
	target = best.slot;
	if (target == NO_SLOT)
		target = draw_ungifted(side_against(slot), end);
	fighters[slot].action_target =
		draw_last_resort(target, slot, end, element);
}

void target_function_55(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_weakest(&best, side_against(slot), end, element,
		     is_soft_unshrouded);
	if (best.target == NO_SLOT) {
		int place = draw_for_battle() % best.standing;

		best.target = standing_at(place, side_against(slot), end);
	}
	fighters[slot].action_target = best.target;
}

void target_function_56(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_weakest(&best, side_against(slot), end, element, is_mobile_weak);
	if (best.target == NO_SLOT)
		seek_weakest(&best, side_against(slot), end, element,
			     is_reachable_weak);
	target = best.target;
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
