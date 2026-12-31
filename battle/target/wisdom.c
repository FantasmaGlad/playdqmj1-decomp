#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

typedef bool (*pupil_fn)(const struct fighter *fighter, int slot);

static inline bool may_sharpen(const struct fighter *fighter, int slot)
{
	return fighter->wisdom < 999 && fighter->wisdom_stage < 2 &&
	       knows_wisdom_skill((u8)slot);
}

static inline bool is_unshrouded_pupil(const struct fighter *fighter, int slot)
{
	return !fighter->shrouded && may_sharpen(fighter, slot);
}

static inline bool is_free_pupil(const struct fighter *fighter, int slot)
{
	return is_mobile(fighter) && may_sharpen(fighter, slot);
}

static inline bool is_merely_free(const struct fighter *fighter, int unused)
{
	(void)unused;
	return is_mobile(fighter);
}

static inline bool is_alert_pupil(const struct fighter *fighter, int slot)
{
	return is_lucid(fighter) && !fighter->pinned && !fighter->stunned &&
	       may_sharpen(fighter, slot);
}

static inline bool is_awake_pupil(const struct fighter *fighter, int slot)
{
	return is_lucid(fighter) && knows_wisdom_skill((u8)slot);
}

static inline bool is_duller(const struct fighter *fighter,
			     const struct dullest *best)
{
	if (fighter->wisdom != best->wisdom)
		return fighter->wisdom < best->wisdom;
	return wins_or_draws(fighter->mp, best->tie);
}

static inline void seek_dullest(struct dullest *best, int rank, int end,
				pupil_fn fits)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, slot))
			continue;
		if (is_duller(fighter, best) || best->target == NO_SLOT) {
			best->target = slot;
			best->wisdom = fighter->wisdom;
			best->tie = fighter->mp;
		}
	}
}

static inline bool is_duller_and_slower(const struct fighter *fighter,
					int score, const struct dullest *best)
{
	if (fighter->wisdom != best->wisdom)
		return fighter->wisdom < best->wisdom;
	return wins_or_draws(best->tie, score);
}

static inline void seek_dull_and_slow(struct dullest *best, int rank, int end,
				      pupil_fn fits)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, slot))
			continue;
		score = fighter->agility + fighter->mp * 2;
		if (is_duller_and_slower(fighter, score, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->wisdom = fighter->wisdom;
			best->tie = score;
		}
	}
}

void target_function_49(int slot)
{
	struct dullest best = { NO_SLOT, 9999, 0 };
	int end = end_of_rank(side_with(slot));
	u8 target;

	seek_dullest(&best, side_with(slot), end, is_unshrouded_pupil);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_standing_by_coin(side_with(slot), end);
	fighters[slot].action_target = target;
}

void target_function_50(int slot)
{
	struct dullest best = { NO_SLOT, 0, 0 };
	int end = end_of_rank(side_with(slot));

	seek_dullest(&best, side_with(slot), end, is_free_pupil);
	if (best.target == NO_SLOT)
		seek_dullest(&best, side_with(slot), end, is_merely_free);
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}

void target_function_51(int slot)
{
	struct dullest best = { NO_SLOT, 9999, 0 };
	int end = end_of_rank(side_with(slot));

	seek_dull_and_slow(&best, side_with(slot), end, is_alert_pupil);
	if (best.target == NO_SLOT)
		seek_dull_and_slow(&best, side_with(slot), end, is_awake_pupil);
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}
