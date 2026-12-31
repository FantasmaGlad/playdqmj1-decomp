#include "battle/battle.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/seals.h"

void apply_function_10(void)
{
	if (took_hold(battle.target))
		seal_spells();
}

void apply_function_25(void)
{
	if (took_hold(battle.target))
		seal_dance();
}

void apply_function_26(void)
{
	if (took_hold(battle.target))
		seal_breath();
}
