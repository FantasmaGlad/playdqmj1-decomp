#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/stage_shifts.h"

static inline bool came_back_as_effect(const struct hit *hit)
{
	return hit->reflected && hit->kind == HIT_EFFECT;
}

void returned_apply_function_4(void)
{
	const struct hit *hit = &hits[battle.caster];

	if (came_back_as_effect(hit))
		shift_attack(hit->amount);
}

void returned_apply_function_5(void)
{
	const struct hit *hit = &hits[battle.caster];
	u16 defence;

	if (!came_back_as_effect(hit))
		return;
	shift_defence(hit->amount);
	defence = apply_stage(fighters[battle.target].defence_stage,
			      base_stats[battle.target].defence);
	fighters[battle.target].defence = defence;
}

void returned_apply_function_6(void)
{
	const struct hit *hit = &hits[battle.caster];
	u16 agility;

	if (!came_back_as_effect(hit))
		return;
	shift_agility(hit->amount);
	agility =
		apply_stage_without_floor(fighters[battle.target].agility_stage,
					  base_stats[battle.target].agility);
	fighters[battle.target].agility = agility;
}

void returned_apply_function_7(void)
{
	const struct hit *hit = &hits[battle.caster];
	u16 wisdom;

	if (!came_back_as_effect(hit))
		return;
	shift_wisdom(hit->amount);
	wisdom = apply_stage_without_floor(fighters[battle.target].wisdom_stage,
					   base_stats[battle.target].wisdom);
	fighters[battle.target].wisdom = wisdom;
}

void returned_apply_function_21(void)
{
	if (!took_hold(battle.caster))
		return;
	lower_attack();
	lower_defence();
	lower_agility();
	lower_wisdom();
}

void returned_apply_function_22(void)
{
	if (fighters[battle.target].standing == STANDING_FALLEN)
		return;
	if (has_dispellable_effect(battle.target))
		dispel_effects(battle.target);
}
