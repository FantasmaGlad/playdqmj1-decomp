#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/target.h"

u8 first_standing_foe(void)
{
	int end = battle.first_slot[1] + battle.count[1];
	int slot;

	for (slot = battle.first_slot[1]; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			return slot;
	}
	return NO_SLOT;
}

static bool is_preferred(const struct fighter *fighter, u16 hp, u16 defence)
{
	if (fighter->hp != hp)
		return fighter->hp > hp;
	if (fighter->max_hp)
		return true;
	if (fighter->defence != defence)
		return fighter->defence > defence;
	return draw_for_battle() & 1;
}

void pick_scouting_target(void)
{
	int end = battle.first_slot[0] + battle.count[0];
	u8 target = NO_SLOT;
	u16 hp = 0;
	u16 defence = 0;
	int slot;
	int side;

	for (slot = battle.first_slot[0]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP)
			continue;
		if (!is_preferred(fighter, hp, defence))
			continue;
		hp = fighter->hp;
		defence = fighter->defence;
		target = slot;
	}
	side = side_of(battle.first_slot[1]);
	battle.scouting_targets[side] = target;
	battle.scouting_hp[side] = fighters[battle.scouting_targets[side]].hp;
}
