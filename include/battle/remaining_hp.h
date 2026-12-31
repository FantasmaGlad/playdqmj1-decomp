#ifndef BATTLE_REMAINING_HP_H
#define BATTLE_REMAINING_HP_H

#include "types.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "skill/skill.h"

static inline s16 hp_left_after(int slot, int target)
{
	const struct fighter *caster = &fighters[slot];
	int damage;

	if (skill_flags(caster->action).physical)
		damage = estimate_high_physical(slot, (u8)target,
						caster->action);
	else
		damage = estimate_high_power(slot, (u8)target, caster->action);
	return fighters[target].hp - damage;
}

static inline s16 estimate_low_blow(int slot, int target)
{
	const struct fighter *caster = &fighters[slot];

	if (skill_flags(caster->action).physical)
		return estimate_low_physical(slot, (u8)target, caster->action);
	return estimate_low_power(slot, (u8)target, caster->action);
}

#endif
