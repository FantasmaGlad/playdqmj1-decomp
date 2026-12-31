#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/wards.h"

void returned_apply_function_11(void)
{
	if (came_back(battle.caster))
		grant_mirror();
}

void returned_apply_function_13(void)
{
	if (took_hold(battle.caster))
		shroud(battle.target);
}

void returned_apply_function_14(void)
{
	const struct hit *hit = &hits[battle.caster];

	if (hit->reflected && hit->kind == HIT_EFFECT)
		thicken_breath_barrier(hit->amount);
}

void returned_apply_function_15(void)
{
	if (came_back(battle.caster))
		raise_resistance();
}

void returned_apply_function_16(void)
{
	if (came_back(battle.caster))
		lower_resistance();
}

void returned_apply_function_27(void)
{
	if (took_hold(battle.caster))
		grant_critical_ward();
}

void returned_apply_function_28(void)
{
	if (took_hold(battle.caster))
		grant_regeneration();
}
