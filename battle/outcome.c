#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"

static int count_standing(int first, int count)
{
	int standing = 0;

	for (int slot = first; slot < first + count; slot++)
		if (fighters[slot].standing == STANDING_UP)
			standing++;
	return standing;
}

int settle_sides(void)
{
	int first = battle.first_slot[0];
	int second = battle.first_slot[1];
	int allies = count_standing(first, battle.count[0]);
	int foes = count_standing(second, battle.count[1]);

	if (allies > 0 && foes > 0)
		return OUTCOME_NONE;
	if (allies > 0 && battle.scouting[side_of(first)] == SCOUTING_UNDER_WAY)
		return OUTCOME_SCOUTED;
	if (foes > 0 && battle.scouting[side_of(second)] == SCOUTING_UNDER_WAY)
		return OUTCOME_SCOUTED;
	return OUTCOME_FALLEN;
}

void clear_fallen(int slot)
{
	int side = side_of(slot);

	restore_attack(slot);
	restore_defence(slot);
	restore_agility(slot);
	restore_wisdom(slot);
	clear_effects(slot);
	if (!(battle.side_effects[side] & SIDE_INTERCEPTING))
		return;
	if (battle.interceptors[side].slot != slot)
		return;
	battle.side_effects[side] &= ~SIDE_INTERCEPTING;
	battle.turn_effects[side] &= ~SIDE_INTERCEPTING;
	battle.interceptors[side].slot = NO_SLOT;
}
