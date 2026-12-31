#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"

bool gold_is_stolen(int slot)
{
	if (battle.stolen_gold[side_of(slot)] >= 300)
		return false;
	return draw_for_battle() % 100 < 50;
}

static bool roll_carried_odds(u8 odds)
{
	switch (odds) {
	case 1:
		return (draw_for_battle() & 7) < 4;
	case 2:
		return (draw_for_battle() & 15) < 4;
	case 3:
		return (draw_for_battle() & 31) < 4;
	case 4:
		return (draw_for_battle() & 63) < 4;
	case 5:
		return (draw_for_battle() & 127) < 4;
	case 6:
		return (draw_for_battle() & 255) < 4;
	default:
		return false;
	}
}

u8 item_to_steal(int slot)
{
	const struct fighter *fighter = &fighters[slot];

	if (fighter->robbed)
		return 0;
	for (int rank = 0; rank < CARRIED_ITEMS; rank++) {
		if (!fighter->carried_items[rank])
			continue;
		if (fighter->carried_odds[rank] == 0)
			return 0;
		if (roll_carried_odds(fighter->carried_odds[rank]))
			return fighter->carried_items[rank];
	}
	return 0;
}
