#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline u8 favoured_family(int slot)
{
	return fighters[slot].action == 99 ? 2 : 8;
}

static inline bool is_preferred(const struct favoured_choice *best,
				bool favoured, bool nearer)
{
	if (best->found)
		return nearer;
	return nearer || favoured || best->end.target == NO_SLOT;
}

static inline void keep_favoured(struct favoured_choice *best, int target,
				 int left, bool favoured)
{
	best->end.max_hp = (s16)fighters[target].max_hp;
	best->end.left = left;
	best->end.target = target;
	if (favoured)
		best->found = true;
}

static inline void weigh_metal(struct favoured_choice *best, int target,
			       int left)
{
	const struct fighter *fighter = &fighters[target];
	bool favoured = fighter->traits.metal_body;

	if (best->found && !favoured)
		return;
	if (is_preferred(best, favoured,
			 is_nearer_end(&best->end, fighter, left)))
		keep_favoured(best, target, left, favoured);
}

static inline void weigh_family(struct favoured_choice *best, int target,
				int left)
{
	bool favoured = fighters[target].family == best->family;

	if (best->found && !favoured)
		return;
	if (is_preferred(best, favoured, wins_or_draws(best->end.left, left)))
		keep_favoured(best, target, left, favoured);
}

static inline void weigh_family_kill(struct favoured_choice *best, int target,
				     int left)
{
	const struct fighter *fighter = &fighters[target];
	bool favoured = fighter->family == best->family;
	bool chosen = !best->killing && left <= 0;

	if (best->killing && left > 0)
		return;
	if ((!best->found || favoured) &&
	    is_preferred(best, favoured,
			 is_nearer_end(&best->end, fighter, left)))
		chosen = true;
	if (!chosen)
		return;
	if (left <= 0) {
		best->killing = true;
		best->found = false;
	}
	keep_favoured(best, target, left, favoured);
}

static inline void
seek_favoured(struct favoured_choice *best, int slot, int end,
	      bool (*fits)(const struct fighter *fighter, int unused),
	      void (*weigh)(struct favoured_choice *best, int target, int left))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		if (fits(fighter, 0))
			weigh(best, target, left);
	}
}

void target_function_72(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct favoured_choice best = { { 0, 0, NO_SLOT }, 0, false, false };
	u8 target;

	seek_favoured(&best, slot, end, is_wardless_off_guard, weigh_metal);
	if (best.end.target == NO_SLOT)
		seek_favoured(&best, slot, end, is_wardless_uncountering,
			      weigh_metal);
	target = best.end.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_unshrouded_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_uncountering_wardless);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_unshrouded_wardless);
	fighters[slot].action_target = target;
}

static inline u8 draw_half_open(u8 target, int slot, int end)
{
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_not_countering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0, is_unshrouded);
	return target;
}

void target_function_73(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct favoured_choice best = { { 0, 0, NO_SLOT }, 0, false, false };

	best.family = favoured_family(slot);
	seek_favoured(&best, slot, end, is_unshrouded_uncountering,
		      weigh_family);
	fighters[slot].action_target =
		draw_half_open(best.end.target, slot, end);
}

void target_function_74(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct favoured_choice best = { { 0, 0, NO_SLOT }, 0, false, false };

	best.family = favoured_family(slot);
	seek_favoured(&best, slot, end, is_unbraced, weigh_family_kill);
	if (best.end.target == NO_SLOT)
		seek_favoured(&best, slot, end, is_unshrouded_uncountering,
			      weigh_family_kill);
	fighters[slot].action_target =
		draw_half_open(best.end.target, slot, end);
}

static inline void weigh_favoured_kill(struct favoured_kill *best, int target,
				       int left)
{
	const struct fighter *fighter = &fighters[target];
	u16 attack = fighter->attack;
	s16 bulk = attack + fighter->max_hp * 2;
	bool favoured = fighter->family == best->family;
	bool chosen = best->end.target == NO_SLOT;

	if (best->killing && left > 0)
		return;
	if ((!best->killing && left <= 0) || (!best->found && favoured))
		chosen = true;
	if ((!best->found || favoured) &&
	    is_nearer_kill(&best->end, left, bulk, attack))
		chosen = true;
	if (!chosen)
		return;
	best->end.attack = (s16)fighter->attack;
	best->end.bulk = bulk;
	best->end.left = left;
	best->end.target = target;
	if (left <= 0) {
		best->killing = true;
		best->found = false;
	}
	if (favoured)
		best->found = true;
}

static inline void
seek_favoured_kill(struct favoured_kill *best, int slot, int end,
		   bool (*fits)(const struct fighter *fighter, int unused))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		s16 left;

		if (fighters[target].standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		if (fits(&fighters[target], 0))
			weigh_favoured_kill(best, target, left);
	}
}

void target_function_75(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct favoured_kill best = { { 0, 0, 0, NO_SLOT }, 0, false, false };
	u8 target;

	best.family = favoured_family(slot);
	seek_favoured_kill(&best, slot, end, is_wardless_off_guard);
	if (best.end.target == NO_SLOT)
		seek_favoured_kill(&best, slot, end, is_wardless_uncountering);
	target = best.end.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_unshrouded_uncountering);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_uncountering_wardless);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, 0,
				    is_unshrouded_wardless);
	fighters[slot].action_target = target;
}
