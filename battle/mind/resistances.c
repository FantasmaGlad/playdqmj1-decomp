#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool has_low_resistance_21(const struct fighter *foe)
{
	return foe->resistances[21] <= 3;
}

int ai_condition_112(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 total = 0;
	u16 count = 0;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP) {
			count++;
			total += ally->resistances[11] + ally->resistances[12];
		}
	}
	return total / (count * 2) >= 5;
}

int ai_condition_114(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool chosen = false;

	for (; slot < end; slot++) {
		if (fighters[slot].turn_state == TURN_TO_PLAY &&
		    fighters[slot].action == 105)
			chosen = true;
	}
	return chosen && some_foe(has_low_resistance_21);
}
