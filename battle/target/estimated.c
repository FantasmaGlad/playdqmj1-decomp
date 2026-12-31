#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_open(const struct fighter *fighter, int element)
{
	return !fighter->guarding && !fighter->bulwark && !fighter->paralysed &&
	       !fighter->asleep && !fighter->pinned && !fighter->stunned &&
	       !fighter->confused && is_sensitive(fighter, element);
}

static inline bool is_exposed(const struct fighter *fighter, int element)
{
	return !fighter->shrouded && !fighter->ward_ready &&
	       is_open(fighter, element);
}

static inline void weigh_for_finishing(struct finishing_choice *best,
				       int target, int left)
{
	const struct fighter *fighter = &fighters[target];
	u16 attack = fighter->attack;
	s16 bulk = attack + fighter->max_hp * 2;
	bool chosen = best->target == NO_SLOT;

	if (best->left > left) {
		chosen = true;
	} else if (best->left == left) {
		if (best->bulk < bulk)
			chosen = true;
		else if (best->bulk == bulk &&
			 (best->attack < attack ||
			  (best->attack == attack && draw_for_battle() & 1)))
			chosen = true;
	}
	if (!chosen)
		return;
	best->attack = (s16)fighter->attack;
	best->left = left;
	best->bulk = bulk;
	best->target = target;
}

static inline void
seek_finishing(struct finishing_choice *best, int slot, int end, int element,
	       bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_left_after(slot, target);
		if (best->left < 0)
			best->left = 0;
		weigh_for_finishing(best, target, left);
	}
}

void target_function_147(int slot)
{
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	struct finishing_choice best = { 9999, 0, 0, NO_SLOT };

	seek_finishing(&best, slot, end, element, is_exposed);
	if (best.target == NO_SLOT)
		seek_finishing(&best, slot, end, element, is_open);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_ward_ready);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_shrouded);
	fighters[slot].action_target = best.target;
}

static inline bool is_lootable(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->countering && !fighter->robbed;
}

static inline bool is_lootable_shrouded(const struct fighter *fighter,
					int unused)
{
	(void)unused;
	return !fighter->countering && !fighter->robbed;
}

static inline bool is_lootable_countering(const struct fighter *fighter,
					  int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->robbed;
}

static inline int carried_denominator(const struct fighter *fighter)
{
	if (!fighter->carried_items[0] && !fighter->carried_items[1])
		return 255;
	if (fighter->carried_items[0] && !fighter->carried_items[1])
		return fighter->carried_odds[0];
	if (!fighter->carried_items[0] && fighter->carried_items[1])
		return fighter->carried_odds[1];
	if (fighter->carried_odds[0] >= fighter->carried_odds[1])
		return fighter->carried_odds[1];
	return fighter->carried_odds[0];
}

static inline bool carries_better(const struct fighter *fighter, int odds)
{
	return (fighter->carried_items[0] && odds > fighter->carried_odds[0]) ||
	       (fighter->carried_items[1] && odds > fighter->carried_odds[1]);
}

static inline bool carries_only_worse(const struct fighter *fighter, int odds)
{
	return fighter->carried_items[0] && odds < fighter->carried_odds[0] &&
	       fighter->carried_items[1] && odds < fighter->carried_odds[1];
}

static inline void weigh_for_looting(struct looting_choice *best, int target,
				     int left)
{
	const struct fighter *fighter = &fighters[target];
	bool chosen = best->target == NO_SLOT;

	if (fighter->carried_items[0] || fighter->carried_items[1]) {
		if (carries_better(fighter, best->odds))
			chosen = true;
		if (!carries_only_worse(fighter, best->odds) &&
		    (best->left < left ||
		     (best->left == left && draw_for_battle() & 1)))
			chosen = true;
	}
	if (!chosen)
		return;
	best->target = target;
	best->odds = carried_denominator(fighter);
	best->left = left;
}

static inline void seek_loot(struct looting_choice *best, int slot, int end)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		if (fighters[target].standing != STANDING_UP ||
		    !is_lootable(&fighters[target], 0))
			continue;
		weigh_for_looting(best, target, hp_left_after(slot, target));
	}
}

void target_function_148(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct looting_choice best = { 0, 255, NO_SLOT };

	seek_loot(&best, slot, end);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, 0,
					 is_lootable_shrouded);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, 0,
					 is_unshrouded_uncountering);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, 0,
					 is_lootable_countering);
	fighters[slot].action_target = best.target;
}

static inline bool is_exposed_uncountering(const struct fighter *fighter,
					   int element)
{
	return !fighter->countering && is_exposed(fighter, element);
}

static inline void
seek_nearest_kill(struct finishing_choice *best, int slot, int end, int element,
		  bool (*fits)(const struct fighter *fighter, int element))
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
		if (fits(fighter, element))
			weigh_for_finishing(best, target, left);
	}
}

void target_function_69(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct finishing_choice best = { 0, 0, 0, NO_SLOT };
	int element = skill_element(fighters[slot].action);

	seek_nearest_kill(&best, slot, end, element, is_exposed_uncountering);
	if (best.target == NO_SLOT)
		seek_nearest_kill(&best, slot, end, element,
				  is_wardless_uncountering);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_unshrouded_uncountering);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_uncountering_wardless);
	if (best.target == NO_SLOT)
		best.target = draw_among(side_against(slot), end, element,
					 is_unshrouded_wardless);
	fighters[slot].action_target = best.target;
}

static inline void seek_surviving_loot(struct looting_choice *best, int slot,
				       int end)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		estimate_low_blow(slot, target);
		if (!is_lootable(fighter, 0) || fighter->ward_ready ||
		    left <= 0)
			continue;
		weigh_for_looting(best, target, left);
	}
}

static inline void seek_reachable_loot(struct looting_choice *best, int slot,
				       int end)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP)
			continue;
		left = hp_left_after(slot, target);
		if (is_unshrouded_uncountering(fighter, 0))
			weigh_for_looting(best, target, left);
	}
}

void target_function_142(int slot)
{
	int end = end_of_rank(side_against(slot));
	struct looting_choice best = { 0, 255, NO_SLOT };

	seek_surviving_loot(&best, slot, end);
	if (best.target == NO_SLOT)
		seek_reachable_loot(&best, slot, end);
	fighters[slot].action_target = draw_elusive(best.target, slot, end);
}
