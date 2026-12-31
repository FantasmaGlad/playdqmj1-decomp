#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline bool may_grow(const struct fighter *fighter)
{
	return fighter->attack_stage < 2;
}

static inline bool can_raise_attack(const struct fighter *fighter)
{
	return !fighter->shrouded && may_grow(fighter);
}

static inline bool is_mobile_to_grow(const struct fighter *fighter)
{
	return is_mobile(fighter) && may_grow(fighter);
}

static inline bool is_free_to_grow(const struct fighter *fighter)
{
	return is_mobile(fighter) && !fighter->asleep && !fighter->pinned &&
	       !fighter->stunned && !fighter->confused && may_grow(fighter);
}

static inline void seek_strongest(struct strongest *best, int rank, int end,
				  bool (*fits)(const struct fighter *fighter))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter))
			continue;
		if (wins_or_draws(fighter->attack, best->attack) ||
		    best->target == NO_SLOT) {
			best->attack = fighter->attack;
			best->target = slot;
		}
	}
}

static inline bool is_abler(int power, int agility, const struct ablest *best)
{
	if (power != best->power)
		return power > best->power;
	return wins_or_draws(agility, best->agility);
}

static inline void seek_ablest(struct ablest *best, int rank, int end,
			       bool (*fits)(const struct fighter *fighter))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 power;

		if (fighter->standing != STANDING_UP)
			continue;
		power = fighter->agility + fighter->attack * 2;
		if (!fits(fighter))
			continue;
		if (is_abler(power, fighter->agility, best) ||
		    best->target == NO_SLOT) {
			best->agility = fighter->agility;
			best->power = power;
			best->target = slot;
		}
	}
}

static inline void aim_or_keep_self(int slot, u8 target)
{
	fighters[slot].action_target = target == NO_SLOT ? slot : target;
}

void target_function_31(int slot)
{
	struct strongest best = { NO_SLOT, 0 };
	int end = end_of_rank(side_with(slot));

	seek_strongest(&best, side_with(slot), end, can_raise_attack);
	aim_or_keep_self(slot, best.target);
}

void target_function_32(int slot)
{
	struct strongest best = { NO_SLOT, 0 };
	int end = end_of_rank(side_with(slot));

	seek_strongest(&best, side_with(slot), end, is_mobile_to_grow);
	if (best.target == NO_SLOT)
		seek_strongest(&best, side_with(slot), end, is_mobile);
	aim_or_keep_self(slot, best.target);
}

void target_function_33(int slot)
{
	struct ablest best = { NO_SLOT, 0, 0 };
	int end = end_of_rank(side_with(slot));

	seek_ablest(&best, side_with(slot), end, is_free_to_grow);
	if (best.target == NO_SLOT)
		seek_ablest(&best, side_with(slot), end, is_lucid);
	aim_or_keep_self(slot, best.target);
}

static inline bool is_visible(const struct fighter *fighter)
{
	return is_unshrouded(fighter, 0);
}

static inline bool is_unmirrored(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->mirroring;
}

static inline bool is_open_to_critical(const struct fighter *fighter)
{
	return is_mobile(fighter) && !fighter->critical_ward;
}

static inline bool is_ready_for_critical(const struct fighter *fighter)
{
	return is_open_to_critical(fighter) && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned;
}

void target_function_127(int slot)
{
	struct strongest best = { NO_SLOT, 0 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);

	seek_strongest(&best, rank, end, is_visible);
	if (best.target == NO_SLOT)
		best.target = draw_among(rank, end, 0, is_anyone);
	fighters[slot].action_target = best.target;
}

void target_function_128(int slot)
{
	struct strongest best = { NO_SLOT, 0 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);

	seek_strongest(&best, rank, end, is_open_to_critical);
	if (best.target == NO_SLOT)
		seek_strongest(&best, rank, end, is_reachable);
	if (best.target == NO_SLOT)
		best.target = draw_among(rank, end, 0, is_unshrouded);
	if (best.target == NO_SLOT)
		best.target = draw_among(rank, end, 0, is_unmirrored);
	fighters[slot].action_target = best.target;
}

void target_function_129(int slot)
{
	struct ablest best = { NO_SLOT, 0, 0 };
	int rank = side_against(slot);
	int end = end_of_rank(rank);

	seek_ablest(&best, rank, end, is_ready_for_critical);
	if (best.target == NO_SLOT)
		seek_ablest(&best, rank, end, is_reachable);
	if (best.target == NO_SLOT)
		best.target = draw_among(rank, end, 0, is_unmirrored);
	if (best.target == NO_SLOT)
		best.target = draw_among(rank, end, 0, is_unmirrored);
	fighters[slot].action_target = best.target;
}
