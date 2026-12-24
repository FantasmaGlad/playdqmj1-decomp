#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "lib/random.h"
#include "skill/skill.h"

static struct power_bounds bounds_of_power(void)
{
	if (!plays_both_sides() &&
	    first_slot_of(battle.caster) == battle.first_slot[1])
		return (struct power_bounds){
			.min = skill_foe_power_min(battle.skill),
			.max = skill_foe_power_max(battle.skill),
		};
	return (struct power_bounds){
		.min = skill_power_min(battle.skill),
		.max = skill_power_max(battle.skill),
	};
}

static s16 power_for_wisdom(struct power_bounds power, s16 low, s16 high)
{
	int wisdom = fighters[battle.caster].wisdom;
	s16 percent;

	if (low > wisdom)
		return power.min;
	if (high < wisdom)
		return power.max;
	percent = (s16)(wisdom - low) * 100 / (high - low);
	return power.min + percent * (power.max - power.min) / 100;
}

s16 power_of_skill(int target)
{
	s16 low = skill_wisdom_low(battle.skill);
	s16 high = skill_wisdom_high(battle.skill);
	s16 variance = skill_variance(battle.skill);
	struct power_bounds bounds = bounds_of_power();
	s16 power;

	if (low == 0 && high == 0)
		power = bounds.min +
			draw_for_battle() % (u32)(bounds.max - bounds.min + 1);
	else
		power = power_for_wisdom(bounds, low, high);
	power += draw_for_battle() % (u32)(variance * 2 + 1) - variance;
	if (power < 0)
		power = 0;
	power = adept_power(battle.caster, battle.skill, power);
	power = tense_power(battle.caster, target, power);
	if (skill_limits(battle.skill).uses_tension &&
	    fighters[battle.caster].tension)
		fighters[battle.caster].tension_spent = true;
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < power)
		power = skill_limits(battle.skill).ceiling;
	return power;
}
