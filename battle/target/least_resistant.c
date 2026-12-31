#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline u8 weigh_resistances(const struct fighter *fighter)
{
	int first = fighter->resistances[11];
	int second = fighter->resistances[12];

	if (first < second)
		return (s16)(second + first * 2);
	return (s16)(first + second * 2);
}

static inline u8 higher_resistance(const struct fighter *fighter)
{
	if (fighter->resistances[11] > fighter->resistances[12])
		return fighter->resistances[11];
	return fighter->resistances[12];
}

static inline bool may_raise_barrier(const struct fighter *fighter)
{
	return fighter->breath_barrier < 2;
}

static inline bool is_unscreened(const struct fighter *fighter, int unused)
{
	return is_merely_reachable(fighter, unused) &&
	       may_raise_barrier(fighter);
}

static inline bool is_unscreened_unshrouded(const struct fighter *fighter,
					    int unused)
{
	(void)unused;
	return !fighter->shrouded && may_raise_barrier(fighter);
}

static inline bool is_unscreened_unmirrored(const struct fighter *fighter,
					    int unused)
{
	(void)unused;
	return !fighter->mirroring && may_raise_barrier(fighter);
}

static inline bool is_lower(int resistance, int best)
{
	if (resistance != best)
		return resistance < best;
	return draw_for_battle() & 1;
}

static inline u8 seek_least_resistant(int rank, int end, int *standing)
{
	u8 target = NO_SLOT;
	u8 best = 0;
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		u8 resistance;

		if (fighter->standing != STANDING_UP)
			continue;
		++*standing;
		if (fighter->shrouded)
			continue;
		resistance = weigh_resistances(fighter);
		if (is_lower(resistance, best) || target == NO_SLOT) {
			target = slot;
			best = resistance;
		}
	}
	return target;
}

static inline bool is_less_resistant(const struct fighter *fighter,
				     int resistance, int higher,
				     const struct least_resistant *best)
{
	if (resistance != best->resistance)
		return resistance < best->resistance;
	if (higher != best->higher)
		return higher < best->higher;
	return is_lower(fighter->hp, best->hp);
}

static inline void seek_most_exposed(struct least_resistant *best, int rank,
				     int end)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		u8 resistance;
		u8 higher;

		if (fighter->standing != STANDING_UP ||
		    !is_unscreened(fighter, 0))
			continue;
		resistance = weigh_resistances(fighter);
		higher = higher_resistance(fighter);
		if (is_less_resistant(fighter, resistance, higher, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = resistance;
			best->higher = higher;
			best->hp = fighter->hp;
		}
	}
}

void target_function_66(int slot)
{
	int end = end_of_rank(side_with(slot));
	int standing = 0;
	u8 target = seek_least_resistant(side_with(slot), end, &standing);

	if (target == NO_SLOT) {
		int place = draw_for_battle() % standing;

		target = standing_at(place, side_with(slot), end);
	}
	fighters[slot].action_target = target;
}

void target_function_67(int slot)
{
	struct least_resistant best = { NO_SLOT, 0, 0, 0 };
	int end = end_of_rank(side_with(slot));
	u8 target;

	seek_most_exposed(&best, side_with(slot), end);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_with(slot), end, 0,
				    is_merely_reachable);
	if (target == NO_SLOT)
		target = draw_among(side_with(slot), end, 0,
				    is_unscreened_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_with(slot), end, 0,
				    is_unscreened_unmirrored);
	fighters[slot].action_target = target;
}
