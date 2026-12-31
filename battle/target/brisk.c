#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_worth_delaying(const struct fighter *fighter, int element)
{
	return is_mobile_weak(fighter, element) && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned && !fighter->confused &&
	       may_slow(fighter);
}

static inline bool is_dullable(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded &&
	       (!fighter->traits.metal_body || fighter->resistance_lowered) &&
	       fighter->wisdom != 0 && fighter->wisdom_stage > -2;
}

static inline bool is_brisker(const struct fighter *fighter, int score,
			      int element, const struct brisk *best)
{
	int resistance = fighter->resistances[element];

	if (resistance != best->resistance)
		return resistance < best->resistance;
	if (score != best->score)
		return score > best->score;
	return wins_or_draws(fighter->attack, best->attack);
}

static inline void
seek_briskest(struct brisk *best, int rank, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		score = fighter->attack + fighter->agility * 2;
		if (is_brisker(fighter, score, element, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->score = score;
			best->attack = fighter->attack;
		}
	}
}

static inline void
seek_wisest_weak(struct vulnerable *best, int rank, int end, int element,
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
		if (is_better(fighter->resistances[element], fighter->wisdom,
			      best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->power = fighter->wisdom;
		}
	}
}

void target_function_48(int slot)
{
	struct brisk best = { NO_SLOT, 99, 0, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_briskest(&best, side_against(slot), end, element,
		      is_worth_delaying);
	if (best.target == NO_SLOT)
		seek_briskest(&best, side_against(slot), end, element,
			      is_lucid_weak);
	if (best.target == NO_SLOT)
		seek_briskest(&best, side_against(slot), end, element,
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

void target_function_52(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_wisest_weak(&best, side_against(slot), end, element, is_dullable);
	if (best.target == NO_SLOT) {
		int place = draw_for_battle() % best.standing;

		best.target = standing_at(place, side_against(slot), end);
	}
	fighters[slot].action_target = best.target;
}
