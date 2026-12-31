#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

typedef bool (*ally_fn)(const struct fighter *fighter);

static inline bool may_hasten(const struct fighter *fighter)
{
	return fighter->agility < 999 && fighter->agility_stage < 2;
}

static inline bool can_hasten(const struct fighter *fighter)
{
	return !fighter->shrouded && may_hasten(fighter);
}

static inline bool is_free_to_hasten(const struct fighter *fighter)
{
	return is_mobile(fighter) && may_hasten(fighter);
}

static inline bool is_alert_to_hasten(const struct fighter *fighter)
{
	return is_lucid(fighter) && !fighter->pinned && !fighter->stunned &&
	       may_hasten(fighter);
}

static inline bool is_slower(const struct fighter *fighter,
			     const struct slowest *best)
{
	if (fighter->agility != best->agility)
		return fighter->agility < best->agility;
	return draw_for_battle() & 1;
}

static inline void seek_slowest(struct slowest *best, int rank, int end,
				ally_fn fits)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter))
			continue;
		if (is_slower(fighter, best) || best->target == NO_SLOT) {
			best->target = slot;
			best->agility = fighter->agility;
		}
	}
}

static inline bool is_slower_attacker(const struct fighter *fighter, int score,
				      const struct slow_attacker *best)
{
	if (score != best->score)
		return score < best->score;
	return wins_or_draws(fighter->attack, best->attack);
}

static inline void seek_slow_attacker(struct slow_attacker *best, int rank,
				      int end, ally_fn fits)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter))
			continue;
		score = fighter->attack + fighter->agility * 2;
		if (is_slower_attacker(fighter, score, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->attack = fighter->attack;
			best->score = score;
		}
	}
}

void target_function_43(int slot)
{
	struct slowest best = { NO_SLOT, 0 };
	int end = end_of_rank(side_with(slot));

	seek_slowest(&best, side_with(slot), end, can_hasten);
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}

void target_function_44(int slot)
{
	struct slowest best = { NO_SLOT, 0 };
	int end = end_of_rank(side_with(slot));

	seek_slowest(&best, side_with(slot), end, is_free_to_hasten);
	if (best.target == NO_SLOT)
		seek_slowest(&best, side_with(slot), end, is_mobile);
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}

void target_function_45(int slot)
{
	struct slow_attacker best = { NO_SLOT, 0, 0 };
	int end = end_of_rank(side_with(slot));

	seek_slow_attacker(&best, side_with(slot), end, is_alert_to_hasten);
	if (best.target == NO_SLOT)
		seek_slow_attacker(&best, side_with(slot), end, is_lucid);
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}
