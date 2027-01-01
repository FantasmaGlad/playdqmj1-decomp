#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_fighters.h"
#include "battle/sides.h"
#include "battle/target.h"

enum healing_tie {
	TIE_BY_BULK,
	TIE_BY_MAX_HP,
	TIE_BY_COIN,
};

static inline bool breaks_healing_tie(const struct fighter *best,
				      const struct fighter *fighter, u16 hp)
{
	bool metal = best->traits.metal_body;

	if (metal != fighter->traits.metal_body)
		return metal;
	if (!metal && fighter->defence + hp * 2 >= best->defence + best->hp * 2)
		return false;
	return draw_for_battle() & 1;
}

static inline bool breaks_tie_by_max_hp(const struct fighter *best,
					const struct fighter *fighter)
{
	bool metal = best->traits.metal_body;

	if (metal != fighter->traits.metal_body)
		return metal;
	if (!metal && fighter->max_hp >= best->max_hp)
		return false;
	return draw_for_battle() & 1;
}

static inline bool settles_healing_tie(const struct fighter *best,
				       const struct fighter *fighter, u16 hp,
				       enum healing_tie tie)
{
	if (tie == TIE_BY_BULK)
		return breaks_healing_tie(best, fighter, hp);
	if (tie == TIE_BY_MAX_HP)
		return breaks_tie_by_max_hp(best, fighter);
	return draw_for_battle() & 1;
}

static inline bool wins_healing_tie(const struct healing_choice *best,
				    const struct fighter *fighter, u16 hp,
				    bool knows_revival, bool knows_healing,
				    enum healing_tie tie)
{
	if (best->knows_revival != knows_revival)
		return knows_revival;
	if (best->knows_healing != knows_healing)
		return knows_healing;
	return settles_healing_tie(&fighters[best->target], fighter, hp, tie);
}

static inline void keep_most_hurt(struct healing_choice *best, int slot,
				  s16 ratio, bool knows_revival,
				  bool knows_healing, enum healing_tie tie)
{
	const struct fighter *fighter = &fighters[slot];
	bool chosen = best->target == NO_SLOT;

	if (best->ratio > ratio)
		chosen = true;
	if (best->ratio == ratio &&
	    wins_healing_tie(best, fighter, fighter->hp, knows_revival,
			     knows_healing, tie))
		chosen = true;
	if (!chosen)
		return;
	best->ratio = ratio;
	best->knows_revival = knows_revival;
	best->knows_healing = knows_healing;
	best->target = slot;
}

static inline void weigh_for_healing(struct healing_choice *best, int slot,
				     enum healing_tie tie)
{
	const struct fighter *fighter = &fighters[slot];
	bool knows_revival = overlay1_02204430(slot);
	bool knows_healing = overlay1_022043b0(slot);
	s16 ratio = fighter->hp * 2000 / fighter->max_hp;

	keep_most_hurt(best, slot, ratio, knows_revival, knows_healing, tie);
}

static inline void weigh_ratio_first(struct healing_choice *best, int slot)
{
	const struct fighter *fighter = &fighters[slot];
	s16 ratio = fighter->hp * 2000 / fighter->max_hp;
	bool knows_revival = overlay1_02204430(slot);
	bool knows_healing = overlay1_022043b0(slot);

	keep_most_hurt(best, slot, ratio, knows_revival, knows_healing,
		       TIE_BY_COIN);
}

static inline void weigh_the_mirroring(struct healing_choice *best, int rank,
				       int end, enum healing_tie tie)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    fighters[target].mirroring)
			weigh_for_healing(best, target, tie);
	}
}

static inline void weigh_the_standing(struct healing_choice *best, int rank,
				      int end, enum healing_tie tie)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			weigh_for_healing(best, target, tie);
	}
}

static inline void weigh_standing_ratio_first(struct healing_choice *best,
					      int rank, int end)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			weigh_ratio_first(best, target);
	}
}

static inline void aim_at_most_hurt(int slot, enum healing_tie tie)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	struct healing_choice best = { .ratio = 9999, .target = NO_SLOT };
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing == STANDING_UP && !fighter->shrouded &&
		    !fighter->mirroring && fighter->hp < fighter->max_hp)
			weigh_for_healing(&best, target, tie);
	}
	if (best.target == NO_SLOT)
		weigh_the_mirroring(&best, rank, end, tie);
	if (best.target == NO_SLOT)
		weigh_the_standing(&best, rank, end, tie);
	fighters[slot].action_target = best.target;
}

void target_function_20(int slot)
{
	int rank = side_with(slot);
	int end = end_of_rank(rank);
	struct healing_choice best = { .ratio = 9999, .target = NO_SLOT };
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing == STANDING_UP && !fighter->shrouded &&
		    fighter->hp < fighter->max_hp)
			weigh_ratio_first(&best, target);
	}
	if (best.target == NO_SLOT)
		weigh_standing_ratio_first(&best, rank, end);
	fighters[slot].action_target = best.target;
}

void target_function_21(int slot)
{
	aim_at_most_hurt(slot, TIE_BY_MAX_HP);
}

void target_function_22(int slot)
{
	aim_at_most_hurt(slot, TIE_BY_BULK);
}
