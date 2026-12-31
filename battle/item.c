#include "battle/aim_tables.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"

void aim_master_item(int slot)
{
	if (battle.mode != BATTLE_TRAINER && battle.mode != BATTLE_MODE_11 &&
	    battle.mode != BATTLE_MODE_21)
		return;
	aims[aim_tables.items[fighters[slot].item]](slot);
}
