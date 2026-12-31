#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/seals.h"

void returned_apply_function_10(void)
{
	if (came_back(battle.caster))
		seal_spells();
}

void returned_apply_function_25(void)
{
	if (took_hold(battle.caster))
		seal_dance();
}

void returned_apply_function_26(void)
{
	if (took_hold(battle.caster))
		seal_breath();
}
