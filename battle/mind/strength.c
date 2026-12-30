#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

#define ABOVE_ANY_DEFENCE 9999

int ai_condition_106(void)
{
	int foes = side_against(battle.chooser);
	int allies = side_with(battle.chooser);
	int slot = battle.first_slot[foes];
	int end = slot + battle.count[foes];
	s16 attack = 0;
	s16 defence = 0;
	s16 hp = 0;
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
			hp += fighters[slot].hp;
		}
	}
	attack = attack / foe_count;
	defence = defence / ally_count;
	hp = hp / ally_count;
	return (s16)(attack * 3 - defence * 3 / 2) >= hp;
}

int ai_condition_109(void)
{
	int allies = side_with(battle.chooser);
	int slot = battle.first_slot[side_against(battle.chooser)];
	int end = battle.first_slot[allies] + battle.count[allies];
	int least = ABOVE_ANY_DEFENCE;

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP &&
		    fighter->defence < least)
			least = fighter->defence;
	}
	for (slot = battle.first_slot[allies]; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP &&
		    ally->attack >= least / 2 && ally->attack <= least * 2)
			return true;
	}
	return false;
}
