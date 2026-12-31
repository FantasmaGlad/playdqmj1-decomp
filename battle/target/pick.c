#include "battle/aim_tables.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static bool aim_at_scouted(int slot, int rank)
{
	int first = battle.first_slot[rank];
	int side = side_of(first);
	u8 target;

	if (battle.scouting[side] != SCOUTING_CHOSEN &&
	    battle.scouting[side] != SCOUTING_UNDER_WAY)
		return false;
	if (first_slot_of(slot) != first)
		return false;
	target = battle.scouting_targets[side];
	if (fighters[target].standing != STANDING_UP)
		return false;
	fighters[slot].action_target = target;
	return true;
}

void pick_target(int slot)
{
	const struct fighter *fighter = &fighters[slot];
	u8 aim;

	if (aim_at_scouted(slot, 0) || aim_at_scouted(slot, 1))
		return;
	if (plays_both_sides() || first_slot_of(slot) == battle.first_slot[0])
		aim = aim_tables.allies[fighter->action][fighter->wit];
	else
		aim = aim_tables.foes[fighter->action][fighter->instinct];
	aims[aim](slot);
}
