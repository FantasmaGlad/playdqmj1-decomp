#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/sides.h"

int ai_condition_248(void)
{
	int foes = side_against(battle.chooser);
	int allies = side_with(battle.chooser);
	int slot = battle.first_slot[foes];
	int end = slot + battle.count[foes];
	u16 attack = 0;
	u16 defence = 0;
	int foe_count = 0;
	int ally_count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			foe_count++;
			attack += fighters[slot].attack;
		}
	}
	slot = battle.first_slot[allies];
	end = slot + battle.count[allies];
	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			ally_count++;
			defence += fighters[slot].defence;
		}
	}
	return 1.5 * (attack / foe_count) > defence / ally_count;
}
