#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_open_free_dancer(const struct fighter *fighter,
				       int element)
{
	return is_unbraced_weak(fighter, element) && !fighter->dance_sealed;
}

void target_function_104(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_most_mp(&best, slot, end, element, is_open_free_dancer);
	if (best.slot == NO_SLOT)
		seek_most_mp(&best, slot, end, element, is_strikable);
	fighters[slot].action_target =
		draw_strikable(best.slot, slot, end, element);
}

static inline u16 hp_of(const struct fighter *fighter)
{
	return fighter->hp;
}

static inline bool is_dancer(const struct fighter *fighter)
{
	return knows_dance((u8)(fighter - fighters));
}

static inline bool is_free_dancer(const struct fighter *fighter, int element)
{
	return !fighter->dance_sealed && is_wholly_free(fighter, element) &&
	       is_dancer(fighter);
}

static inline bool is_active_dancer(const struct fighter *fighter, int element)
{
	return is_unguarded_active(fighter, element) && is_dancer(fighter);
}

static inline bool is_mobile_dancer(const struct fighter *fighter, int element)
{
	return is_unguarded_mobile(fighter, element) && is_dancer(fighter);
}

static inline bool is_awake_dancer(const struct fighter *fighter, int element)
{
	return is_unguarded_awake(fighter, element) && is_dancer(fighter);
}

static inline bool is_dancer_despite_ward(const struct fighter *fighter,
					  int element)
{
	return is_active_despite_ward(fighter, element) && is_dancer(fighter);
}

static inline bool is_dancer_despite_shroud(const struct fighter *fighter,
					    int element)
{
	return is_active_despite_shroud(fighter, element) && is_dancer(fighter);
}

static inline bool is_dancer_despite_resistance(const struct fighter *fighter,
						int element)
{
	return is_active_despite_resistance(fighter, element) &&
	       is_dancer(fighter);
}

static inline bool is_dancer_despite_counter(const struct fighter *fighter,
					     int element)
{
	return is_active_despite_counter(fighter, element) &&
	       is_dancer(fighter);
}

static inline u8 draw_unguarded(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_mobile_dancer);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_awake_dancer);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element, is_unguarded_active);
	return target;
}

static inline u8 draw_dancer_despite(int rank, int end, int element)
{
	u8 target;

	target = draw_among(rank, end, element, is_dancer_despite_ward);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_dancer_despite_shroud);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_dancer_despite_resistance);
	if (target == NO_SLOT)
		target = draw_among(rank, end, element,
				    is_dancer_despite_counter);
	return target;
}

void target_function_105(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_weighted(&best, slot, end, element, is_free_dancer, mp_of, hp_of);
	if (best.slot == NO_SLOT)
		seek_weighted(&best, slot, end, element, is_active_dancer,
			      mp_of, hp_of);
	if (best.slot == NO_SLOT)
		best.slot = draw_unguarded(side_against(slot), end, element);
	if (best.slot == NO_SLOT)
		best.slot =
			draw_dancer_despite(side_against(slot), end, element);
	fighters[slot].action_target = best.slot;
}
