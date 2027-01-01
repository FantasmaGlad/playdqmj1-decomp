#include "battle/estimate.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/resistance.h"

static s16 highest_blow(int caster, int target)
{
	int attack = fighters[caster].attack;
	int defence = fighters[target].defence;
	int edge = (attack - (defence >> 1)) >> 1;

	if (edge < 1)
		return 1;
	if (edge <= attack >> 4)
		return attack >> 4;
	return edge + (edge >> 4) + 1;
}

static int attack_stage_of(int caster)
{
	return fighters[caster].attack_stage;
}

s16 estimate_high_physical(int caster, int target, u32 skill)
{
	s16 amount = highest_blow(caster, target);

	amount = adept_power(caster, skill, amount);
	amount = tense_power(caster, target, amount);
	amount = weapon_family_bonus(caster, target, skill, amount);
	amount = raise_by_skill(caster, target, skill, 201, amount);
	amount = scale_by_resistance(skill, target, amount);
	amount = raise_by_attack_stage(caster, attack_stage_of(caster), skill,
				       amount);
	amount = estimate_on_metal(caster, target, skill, amount);
	amount = lower_by_tension(target, skill, amount);
	return cap_estimate(skill, amount);
}
