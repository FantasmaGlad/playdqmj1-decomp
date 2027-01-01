#ifndef BATTLE_FOE_CONDITION_H
#define BATTLE_FOE_CONDITION_H

#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "monster/species.h"

static __attribute__((unused)) void draw_hp(struct fighter *fighter)
{
	if (battle.mode == BATTLE_SOLO) {
		u32 share = draw_for_battle() % 21 + 80;

		fighter->hp = fighter->max_hp * share / 100;
	} else {
		fighter->hp = fighter->max_hp;
	}
	if (fighter->hp < 1)
		fighter->hp = 1;
	fighter->mp = fighter->max_mp;
}

static __attribute__((unused)) void
copy_resistances(struct fighter *fighter, const struct species *species)
{
	int i;

	fighter->base_resistances[0] = 0;
	for (i = 0; i < RESISTANCES - 1; i++)
		fighter->base_resistances[i + 1] =
			species->resistances[i / 8] >> i % 8 * 4 & 15;
	for (i = 0; i < RESISTANCES; i++)
		fighter->resistances[i] = fighter->base_resistances[i];
}

#endif
