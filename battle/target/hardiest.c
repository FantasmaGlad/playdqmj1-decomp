#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_worth_striking(const struct fighter *fighter)
{
	return !fighter->shrouded &&
	       (!fighter->traits.metal_body || fighter->resistance_lowered);
}

static inline int gather_worth_striking(int rank, int end, u8 *targets)
{
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    is_worth_striking(&fighters[target]))
			targets[count++] = target;
	}
	return count;
}

static inline int gather_upright(int rank, int end, u8 *targets, int count)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			targets[count++] = target;
	}
	return count;
}

void target_function_17(int slot)
{
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 targets[FIGHTER_SLOTS];
	s16 hp[FIGHTER_SLOTS];
	u8 resistances[FIGHTER_SLOTS];
	int count;
	int index;

	count = gather_worth_striking(side_against(slot), end, targets);
	if (count < 1)
		count = gather_upright(side_against(slot), end, targets, count);
	for (index = 0; index < count; index++) {
		const struct fighter *fighter = &fighters[targets[index]];

		hp[index] = fighter->hp;
		resistances[index] = fighter->resistances[element];
	}
	sort_slots_down_then_up(targets, hp, resistances, count);
	fighters[slot].action_target = targets[0];
}

static inline bool can_be_hurt(const struct fighter *fighter, int low)
{
	return !is_hardened(fighter) || low > 0;
}

static inline int gather_hurtable(int slot, int end, u8 *targets)
{
	int count = 0;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		s16 low;

		if (fighters[target].standing != STANDING_UP)
			continue;
		low = estimate_low_blow(slot, target);
		if (can_be_hurt(&fighters[target], low))
			targets[count++] = target;
	}
	return count;
}

void target_function_144(int slot)
{
	int end = end_of_rank(side_against(slot));
	u8 targets[FIGHTER_SLOTS];
	int count;

	count = gather_hurtable(slot, end, targets);
	if (count < 1)
		count = gather_upright(side_against(slot), end, targets, count);
	fighters[slot].action_target = targets[draw_for_battle() % (u32)count];
}

static inline int gather_left(int slot, int end, u8 *targets, s16 *left)
{
	int count = 0;
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 low;

		if (fighter->standing != STANDING_UP)
			continue;
		low = estimate_low_blow(slot, target);
		if (fighter->shrouded || !can_be_hurt(fighter, low))
			continue;
		left[count] = hp_left_after(slot, target);
		targets[count++] = target;
	}
	return count;
}

static inline int gather_all_left(int slot, int end, u8 *targets, s16 *left,
				  int count)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		if (fighters[target].standing != STANDING_UP)
			continue;
		left[count] = hp_left_after(slot, target);
		targets[count++] = target;
	}
	return count;
}

void target_function_145(int slot)
{
	int end = end_of_rank(side_against(slot));
	u8 targets[FIGHTER_SLOTS];
	s16 left[FIGHTER_SLOTS];
	int count;

	count = gather_left(slot, end, targets, left);
	if (count < 1)
		count = gather_all_left(slot, end, targets, left, count);
	sort_slots_up(targets, left, count);
	fighters[slot].action_target = targets[0];
}
