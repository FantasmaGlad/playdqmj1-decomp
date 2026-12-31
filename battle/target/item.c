#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/target.h"

static bool has_dropped(u16 amount, u16 ceiling, int percent)
{
	return amount != ceiling && amount <= ceiling * percent / 100;
}

static bool needs_item(const struct fighter *fighter, int item)
{
	if (item == 9)
		return fighter->standing != STANDING_UP;
	if (fighter->standing != STANDING_UP)
		return false;
	switch (item) {
	case 1:
		return has_dropped(fighter->hp, fighter->max_hp, 70);
	case 2:
	case 4:
	case 5:
		return has_dropped(fighter->hp, fighter->max_hp, 60);
	case 3:
		return has_dropped(fighter->hp, fighter->max_hp, 50);
	case 6:
		return has_dropped(fighter->mp, fighter->max_mp, 70);
	case 7:
		return has_dropped(fighter->mp, fighter->max_mp, 60);
	case 8:
		return has_dropped(fighter->mp, fighter->max_mp, 50);
	case 10:
		return fighter->poisoned || fighter->envenomed;
	case 11:
		return fighter->paralysed;
	}
	return fighter->poisoned || fighter->envenomed || fighter->paralysed ||
	       fighter->asleep || fighter->confused;
}

static bool side_needs_item(int item)
{
	int end = battle.first_slot[1] + battle.count[1];
	int slot;

	for (slot = battle.first_slot[1]; slot < end; slot++) {
		if (needs_item(&fighters[slot], item))
			return true;
	}
	return false;
}

static bool faces_free_caster(void)
{
	int end = battle.first_slot[0] + battle.count[0];
	int slot;

	for (slot = battle.first_slot[0]; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    !fighters[slot].spell_sealed)
			return true;
	}
	return false;
}

bool master_item_helps(int item)
{
	switch (item) {
	case 1 ... 12:
		return side_needs_item(item);
	case 13:
		return faces_free_caster() && draw_for_battle() % 100 < 30;
	case 14 ... 18:
		return draw_for_battle() % 100 < 30;
	default:
		return false;
	}
}
