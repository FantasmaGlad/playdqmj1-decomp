#include "battle/battle.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/wards.h"

void apply_function_11(void)
{
	if (took_hold(battle.target))
		grant_mirror();
}

void apply_function_13(void)
{
	if (took_hold(battle.target))
		shroud(battle.target);
}

void apply_function_14(void)
{
	const struct hit *hit = &hits[battle.target];

	if (!hit->reflected && hit->kind == HIT_EFFECT)
		thicken_breath_barrier(hit->amount);
}

void apply_function_15(void)
{
	if (took_hold(battle.target))
		raise_resistance();
}

void apply_function_16(void)
{
	if (took_hold(battle.target))
		lower_resistance();
}

void apply_function_27(void)
{
	if (took_hold(battle.target))
		grant_critical_ward();
}

void apply_function_28(void)
{
	if (took_hold(battle.target))
		grant_regeneration();
}
