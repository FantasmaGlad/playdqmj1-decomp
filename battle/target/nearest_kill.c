#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline void
seek_bulkiest_kill(struct finishing_choice *best, int slot, int end,
		   int element,
		   bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		u16 attack;
		s16 left;
		s16 bulk;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		attack = fighter->attack;
		bulk = attack + fighter->max_hp * 2;
		if (!is_nearer_kill(best, left, bulk, attack))
			continue;
		best->target = target;
		best->attack = (s16)fighter->attack;
		best->left = left;
		best->bulk = bulk;
	}
}

void target_function_14(int slot)
{
	struct finishing_choice best = { 9999, 0, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_bulkiest_kill(&best, slot, end, element, is_wardless_off_guard);
	if (best.target == NO_SLOT)
		seek_bulkiest_kill(&best, slot, end, element,
				   is_wardless_uncountering);
	if (best.target == NO_SLOT)
		seek_bulkiest_kill(&best, slot, end, element, is_ward_ready);
	if (best.target == NO_SLOT)
		seek_bulkiest_kill(&best, slot, end, element, is_shrouded);
	if (best.target == NO_SLOT)
		seek_bulkiest_kill(&best, slot, end, element, is_countering);
	fighters[slot].action_target = best.target;
}
