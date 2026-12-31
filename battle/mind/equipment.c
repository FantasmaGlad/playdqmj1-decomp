#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static bool has_weapon_from_125_to_134(const struct fighter *ally)
{
	return ally->weapon >= 125 && ally->weapon <= 134;
}

int ai_condition_25(void)
{
	return has_weapon_from_125_to_134(&fighters[battle.chooser]);
}

int ai_condition_26(void)
{
	return count_standing_of(side_against(battle.chooser)) >= 2 &&
	       has_weapon_from_125_to_134(&fighters[battle.chooser]);
}

int ai_condition_113(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			count++;
	}
	return count >= 2 && some_ally(has_weapon_from_125_to_134);
}
