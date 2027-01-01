#include "battle/aim_tables.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouted_aim.h"
#include "battle/sides.h"
#include "battle/target.h"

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
