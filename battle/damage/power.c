#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "item/item.h"
#include "skill/skill.h"

static struct power_bounds bounds_for(int caster)
{
	struct power_bounds bounds;

	if (!plays_both_sides() &&
	    first_slot_of(caster) == battle.first_slot[1]) {
		bounds.min = skill_foe_power_min(battle.skill);
		bounds.max = skill_foe_power_max(battle.skill);
	} else {
		bounds.min = skill_power_min(battle.skill);
		bounds.max = skill_power_max(battle.skill);
	}
	return bounds;
}

s16 power_between(int caster, int target)
{
	s16 low = skill_wisdom_low(battle.skill);
	s16 high = skill_wisdom_high(battle.skill);
	s16 variance = skill_variance(battle.skill);
	struct power_bounds bounds = bounds_for(caster);
	s16 power;

	if (low == 0 && high == 0)
		power = bounds.min +
			draw_for_battle() % (u32)(bounds.max - bounds.min + 1);
	else
		power = power_for_wisdom(fighters[caster].wisdom, bounds, low,
					 high);
	power += draw_for_battle() % (u32)(variance * 2 + 1) - variance;
	if (power < 0)
		power = 0;
	power = adept_power(caster, battle.skill, power);
	power = tense_power(caster, target, power);
	return cap_power(power);
}

s16 power_of_item(void)
{
	u8 least = item_at(battle.skill)->least;
	u8 most = item_at(battle.skill)->most;

	return least + draw_for_battle() % (u32)((s16)(most - least) + 1);
}
