#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/sides.h"
#include "battle/stage_shifts.h"

static inline bool direct_effect(const struct hit *hit)
{
	return !hit->reflected && hit->kind == HIT_EFFECT;
}

void apply_function_4(void)
{
	const struct hit *hit = &hits[battle.target];

	if (direct_effect(hit))
		shift_attack(hit->amount);
}

void apply_function_5(void)
{
	const struct hit *hit = &hits[battle.target];
	u16 defence;

	if (!direct_effect(hit))
		return;
	shift_defence(hit->amount);
	defence = apply_stage(fighters[battle.target].defence_stage,
			      base_stats[battle.target].defence);
	fighters[battle.target].defence = defence;
}

void apply_function_6(void)
{
	const struct hit *hit = &hits[battle.target];
	u16 agility;

	if (!direct_effect(hit))
		return;
	shift_agility(hit->amount);
	agility =
		apply_stage_without_floor(fighters[battle.target].agility_stage,
					  base_stats[battle.target].agility);
	fighters[battle.target].agility = agility;
}

void apply_function_7(void)
{
	const struct hit *hit = &hits[battle.target];
	u16 wisdom;

	if (!direct_effect(hit))
		return;
	shift_wisdom(hit->amount);
	wisdom = apply_stage_without_floor(fighters[battle.target].wisdom_stage,
					   base_stats[battle.target].wisdom);
	fighters[battle.target].wisdom = wisdom;
}

void apply_function_21(void)
{
	if (!took_hold(battle.target))
		return;
	lower_attack();
	lower_defence();
	lower_agility();
	lower_wisdom();
}

void apply_function_22(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_FALLEN)
			continue;
		if (has_dispellable_effect(slot))
			dispel_effects(slot);
	}
}
