#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

bool roll_50_in_100(void)
{
	return draw_for_battle() % 100 < 50;
}

bool roll_60_in_100(void)
{
	return draw_for_battle() % 100 < 60;
}

bool gamble_critical(void)
{
	return (draw_for_battle() & 7) >= 6;
}

void draw_revival(void)
{
	int end = first_slot_of(battle.caster) +
		  battle.count[side_with(battle.caster)];
	int fallen = 0;
	u32 draw;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing == STANDING_FALLEN)
			fallen++;
	}
	draw = draw_for_battle();
	fighters[battle.caster].revival_granted = draw & 1;
	if (fallen < 1)
		fighters[battle.caster].revival_granted = false;
}
