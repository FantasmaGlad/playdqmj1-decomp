#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"

void returned_apply_function_8(void)
{
	if (came_back(battle.caster))
		blind_target();
}

void returned_apply_function_9(void)
{
	if (came_back(battle.caster))
		put_to_sleep(battle.target);
}

void returned_apply_function_12(void)
{
	if (came_back(battle.caster))
		confuse(battle.target);
}

void returned_apply_function_17(void)
{
	if (came_back(battle.caster))
		fighters[battle.target].poisoned = true;
}

void returned_apply_function_18(void)
{
	if (came_back(battle.caster))
		fighters[battle.target].envenomed = true;
}

void returned_apply_function_19(void)
{
	if (came_back(battle.caster))
		paralyse(battle.target);
}

void returned_apply_function_20(void)
{
	if (took_hold(battle.caster))
		stun(battle.target, 2);
}

void returned_apply_function_23(void)
{
	if (took_hold(battle.caster))
		pin_target();
}

void returned_apply_function_24(void)
{
	if (took_hold(battle.caster))
		stun(battle.target, 3);
}
