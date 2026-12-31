#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"

static int struck_slot(void)
{
	int slot = battle.target;

	if (!is_covered(slot))
		return slot;
	battle.unknown_040 = 11;
	battle.next_target = NO_SLOT;
	return battle.interceptors[side_of(battle.target)].slot;
}

void apply_function_8(void)
{
	if (took_hold(battle.target))
		blind_target();
}

void apply_function_9(void)
{
	if (took_hold(battle.target))
		put_to_sleep(struck_slot());
}

void apply_function_12(void)
{
	if (took_hold(battle.target))
		confuse(struck_slot());
}

void apply_function_17(void)
{
	if (took_hold(battle.target))
		fighters[struck_slot()].poisoned = true;
}

void apply_function_18(void)
{
	if (took_hold(battle.target))
		fighters[struck_slot()].envenomed = true;
}

void apply_function_19(void)
{
	if (took_hold(battle.target))
		paralyse(struck_slot());
}

void apply_function_20(void)
{
	if (took_hold(battle.target))
		stun(battle.target, 2);
}

void apply_function_23(void)
{
	if (took_hold(battle.target))
		pin_target();
}

void apply_function_24(void)
{
	if (took_hold(battle.target))
		stun(battle.target, 3);
}
