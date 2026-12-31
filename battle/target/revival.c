#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

void target_function_26(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	u8 targets[FIGHTER_SLOTS];
	int count = 0;
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_FALLEN)
			targets[count++] = target;
	}
	aim_at_drawn(slot, targets, count);
}

static inline void weigh_for_revival(struct revival_choice *best, int slot)
{
	const struct fighter *fighter = &fighters[slot];
	u16 attack = fighter->attack;
	s16 score = attack + fighter->max_hp * 2;
	int metal_attack = fighter->traits.metal_body ? (s16)attack : 0;
	bool chosen = best->target == NO_SLOT;

	if (best->score < score) {
		chosen = true;
	} else if (best->score == score && best->metal_attack == metal_attack) {
		if (best->attack < attack)
			chosen = true;
		else if (best->attack == attack && draw_for_battle() & 1)
			chosen = true;
	}
	if (!chosen)
		return;
	best->attack = (s16)fighter->attack;
	best->score = score;
	best->target = slot;
	best->metal_attack = metal_attack;
}

void target_function_27(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	struct revival_choice best = { .target = NO_SLOT };
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_FALLEN)
			weigh_for_revival(&best, target);
	}
	if (best.target == NO_SLOT)
		best.target = slot;
	fighters[slot].action_target = best.target;
}
