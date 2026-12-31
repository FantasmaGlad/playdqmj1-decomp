#ifndef BATTLE_POWER_H
#define BATTLE_POWER_H

#include "types.h"
#include "battle/battle.h"
#include "skill/skill.h"

#define TENSION_STEPS 5

struct power_bounds {
	s16 min;
	s16 max;
};

SIZE_IS(struct power_bounds, 4);

extern const s32 tension_percents[2 * TENSION_STEPS];
extern const s16 weapon_family_rates[4];

s16 power_of_skill(int target);
s16 adept_power(int caster, int skill, s16 power);
s16 tense_power(int caster, int target, s16 power);
void arm_critical(void);
void critical_damage(void);
s16 amount_at_stage(int stage, s16 amount);
s16 normal_physical_damage(int target);
s16 physical_damage(int target);
s16 power_between(int caster, int target);
s16 power_of_item(void);
s16 estimate_high_physical(int caster, int target, u32 skill);
s16 estimate_low_physical(int caster, int target, u32 skill);
s16 estimate_high_power(int caster, int target, u32 skill);
s16 estimate_low_power(int caster, int target, u32 skill);
s16 weapon_family_bonus(int caster, int target, u32 skill, s16 amount);
s16 boost_with_deep_breath(int slot, int unused, s16 amount);

static inline s16 cap_power(s16 power)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < power)
		return skill_limits(battle.skill).ceiling;
	return power;
}

static inline s16 power_for_wisdom(int wisdom, struct power_bounds bounds,
				   s16 low, s16 high)
{
	s16 percent;

	if (low > wisdom)
		return bounds.min;
	if (high < wisdom)
		return bounds.max;
	percent = (s16)(wisdom - low) * 100 / (high - low);
	return bounds.min + percent * (bounds.max - bounds.min) / 100;
}

#endif
