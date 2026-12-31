#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

typedef void (*weigh_frail_fn)(struct frail_choice *best, int target, int left);

static inline bool is_undefended_reachable(const struct fighter *fighter,
					   int element)
{
	return is_mobile_weak(fighter, element) && !fighter->guarding &&
	       !fighter->bulwark;
}

static inline bool is_wardless_weak(const struct fighter *fighter, int element)
{
	return is_reachable_weak(fighter, element) && !fighter->ward_ready;
}

static inline bool is_wardless_and_free(const struct fighter *fighter,
					int element)
{
	return is_undefended_reachable(fighter, element) &&
	       !fighter->ward_ready && !fighter->asleep && !fighter->pinned &&
	       !fighter->stunned && !fighter->confused;
}

static inline void weigh_by_max_hp(struct frail_choice *best, int target,
				   int left)
{
	s16 max_hp = fighters[target].max_hp;

	if (best->left < left)
		return;
	if (best->left == left && !wins_or_draws(max_hp, best->bulk))
		return;
	best->left = left;
	best->bulk = max_hp;
	best->target = target;
}

static inline bool is_bulkier_end(const struct frail_choice *best, int bulk,
				  u16 defence)
{
	if (best->bulk != bulk)
		return best->bulk < bulk;
	return wins_or_draws(defence, best->defence);
}

static inline void weigh_by_bulk(struct frail_choice *best, int target,
				 int left)
{
	const struct fighter *fighter = &fighters[target];
	u16 defence = fighter->defence;
	s16 bulk = defence + fighter->max_hp * 2;

	if (best->left < left)
		return;
	if (best->left == left && !is_bulkier_end(best, bulk, defence))
		return;
	best->left = left;
	best->bulk = bulk;
	best->defence = (s16)fighter->defence;
	best->target = target;
}

static inline void
seek_frailest(struct frail_choice *best, int slot, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element),
	      weigh_frail_fn weigh)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		weigh(best, target, left);
	}
}

static inline u8 finish_frailest(struct frail_choice *best, int slot, int end,
				 int element, weigh_frail_fn weigh)
{
	if (best->target == NO_SLOT)
		seek_frailest(best, slot, end, element, is_shrouded, weigh);
	if (best->target == NO_SLOT)
		seek_frailest(best, slot, end, element, is_mirroring, weigh);
	if (best->target == NO_SLOT)
		seek_frailest(best, slot, end, element, is_resistant, weigh);
	return best->target;
}

void target_function_15(int slot)
{
	struct frail_choice best = { 9999, 0, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_frailest(&best, slot, end, element, is_undefended_reachable,
		      weigh_by_max_hp);
	if (best.target == NO_SLOT)
		seek_frailest(&best, slot, end, element, is_reachable_weak,
			      weigh_by_max_hp);
	fighters[slot].action_target =
		finish_frailest(&best, slot, end, element, weigh_by_max_hp);
}

void target_function_16(int slot)
{
	struct frail_choice best = { 9999, 0, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_frailest(&best, slot, end, element, is_wardless_and_free,
		      weigh_by_bulk);
	if (best.target == NO_SLOT)
		seek_frailest(&best, slot, end, element, is_wardless_weak,
			      weigh_by_bulk);
	if (best.target == NO_SLOT)
		seek_frailest(&best, slot, end, element, is_ward_ready,
			      weigh_by_bulk);
	fighters[slot].action_target =
		finish_frailest(&best, slot, end, element, weigh_by_bulk);
}
