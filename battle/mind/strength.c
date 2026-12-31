#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

#define ABOVE_ANY_DEFENCE 9999

static bool has_defence_of_twice_the_attack(const struct fighter *foe)
{
	return fighters[battle.chooser].attack * 2 <= foe->defence;
}

static bool is_as_agile_as_chooser(const struct fighter *ally)
{
	return fighters[battle.chooser].agility <= ally->agility;
}

static bool has_hp_and_defence_of_1400(const struct fighter *foe)
{
	return foe->hp + foe->defence >= 1400;
}

static inline int lowest_agility_of(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int lowest = HIGHEST_STATISTIC;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    fighters[slot].agility < lowest)
			lowest = fighters[slot].agility;
	}
	return lowest;
}

static inline int highest_agility_of(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int highest = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    fighters[slot].agility > highest)
			highest = fighters[slot].agility;
	}
	return highest;
}

static inline bool some_foe_outpaces_an_ally_by(int margin)
{
	int slowest = lowest_agility_of(side_with(battle.chooser));
	int fastest = highest_agility_of(side_against(battle.chooser));

	return fastest > slowest && fastest - slowest >= margin;
}

int ai_condition_29(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	s16 lowest = ABOVE_ANY_DEFENCE;
	int attack;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    lowest > fighters[slot].defence)
			lowest = fighters[slot].defence;
	}
	attack = fighters[battle.chooser].attack;
	return attack >= lowest >> 1 && attack <= lowest * 2;
}

int ai_condition_30(void)
{
	return every_foe(has_defence_of_twice_the_attack);
}

int ai_condition_31(void)
{
	return every_ally(is_as_agile_as_chooser);
}

int ai_condition_32(void)
{
	int side = side_against(battle.chooser);
	s16 share = fighters[battle.chooser].agility * 40 / 100;
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    share < fighters[slot].agility)
			return false;
	}
	return true;
}

static inline int overpowers(int strikers, int struck)
{
	int slot = battle.first_slot[strikers];
	int end = slot + battle.count[strikers];
	s16 attack = 0;
	s16 defence = 0;
	s16 hp = 0;
	int striker_count = 0;
	int struck_count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			striker_count++;
			attack += fighters[slot].attack;
		}
	}
	slot = battle.first_slot[struck];
	end = slot + battle.count[struck];
	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			struck_count++;
			defence += fighters[slot].defence;
			hp += fighters[slot].hp;
		}
	}
	attack = attack / striker_count;
	defence = defence / struck_count;
	hp = hp / struck_count;
	return (s16)(attack * 3 - defence * 3 / 2) >= hp;
}

int ai_condition_106(void)
{
	return overpowers(side_against(battle.chooser),
			  side_with(battle.chooser));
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

int ai_condition_166(void)
{
	return overpowers(side_with(battle.chooser),
			  side_against(battle.chooser));
}

int ai_condition_214(void)
{
	return some_foe(has_hp_and_defence_of_1400);
}

int ai_condition_250(void)
{
	return some_foe_outpaces_an_ally_by(50);
}

int ai_condition_251(void)
{
	return some_foe_outpaces_an_ally_by(100);
}
