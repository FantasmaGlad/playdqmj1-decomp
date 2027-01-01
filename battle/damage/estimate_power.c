#include "battle/battle.h"
#include "battle/estimate.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/sides.h"
#include "skill/skill.h"

static struct power_bounds bounds_of(int caster, u32 skill)
{
	struct power_bounds bounds;

	if (!plays_both_sides() &&
	    first_slot_of(caster) == battle.first_slot[1]) {
		bounds.min = skill_foe_power_min(skill);
		bounds.max = skill_foe_power_max(skill);
	} else {
		bounds.min = skill_power_min(skill);
		bounds.max = skill_power_max(skill);
	}
	return bounds;
}

static bool grows_with_level(u32 skill)
{
	return skill >= 135 && skill <= 146;
}

static struct level_power with_spread(s16 power, int percent)
{
	return (struct level_power){
		.power = power,
		.spread = power * percent / 100,
	};
}

static struct level_power power_at_level(int level, u32 skill)
{
	switch (skill) {
	case 135:
	case 138:
	case 141:
	case 144:
		return with_spread(level * 2 + 25, 10);
	case 136:
	case 139:
	case 142:
	case 145:
		return with_spread(level * 2 + 20, 20);
	default:
		return with_spread(level * 2 + 120, 10);
	}
}

static s16 estimate_from_power(int caster, int target, u32 skill, s16 amount)
{
	amount = adept_power(caster, skill, amount);
	amount = tense_power(caster, target, amount);
	amount = scale_by_resistance(skill, target, amount);
	if (skill_flags(skill).stopped_by_barrier)
		amount >>= fighters[target].breath_barrier;
	return cap_estimate(skill, amount);
}

s16 estimate_high_power(int caster, int target, u32 skill)
{
	s16 low = skill_wisdom_low(skill);
	s16 high = skill_wisdom_high(skill);
	s16 variance = skill_variance(skill);
	struct power_bounds bounds;
	struct level_power grown;
	s16 power;

	if (skill == 81) {
		power = fighters[caster].mp * 2;
	} else if (grows_with_level(skill)) {
		grown = power_at_level(fighters[caster].level, skill);
		power = grown.power + grown.spread;
	} else {
		bounds = bounds_of(caster, skill);
		power = bounds.max;
		if (low != 0 || high != 0)
			power = power_for_wisdom(fighters[caster].wisdom,
						 bounds, low, high);
		power += variance;
		if (power < 0)
			power = 0;
	}
	return estimate_from_power(caster, target, skill, power);
}

s16 estimate_low_power(int caster, int target, u32 skill)
{
	s16 low = skill_wisdom_low(skill);
	s16 high = skill_wisdom_high(skill);
	s16 variance = skill_variance(skill);
	struct power_bounds bounds;
	struct level_power grown;
	s16 power;

	if (skill == 81) {
		power = fighters[caster].mp * 2;
	} else if (grows_with_level(skill)) {
		grown = power_at_level(fighters[caster].level, skill);
		power = grown.power - grown.spread;
	} else {
		bounds = bounds_of(caster, skill);
		power = bounds.min;
		if (low != 0 || high != 0)
			power = power_for_wisdom(fighters[caster].wisdom,
						 bounds, low, high);
		power -= variance;
		if (power < 0)
			power = 0;
	}
	return estimate_from_power(caster, target, skill, power);
}
