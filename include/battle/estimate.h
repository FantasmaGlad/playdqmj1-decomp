#ifndef BATTLE_ESTIMATE_H
#define BATTLE_ESTIMATE_H

#include "types.h"
#include "battle/amend.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "skill/skill.h"

struct level_power {
	s16 power;
	s16 spread;
};

SIZE_IS(struct level_power, 4);

static inline s16 raise_against_family(int target, u8 family, s16 power)
{
	if (fighters[target].family != family)
		return power;
	return power + (power >> 1);
}

static inline s16 raise_by_skill(int caster, int target, u32 skill, int base,
				 s16 power)
{
	switch (skill) {
	case 84:
	case 85:
	case 86:
	case 87:
	case 88:
	case 89:
	case 90:
	case 91:
	case 92:
	case 93:
	case 94:
	case 95:
	case 96:
	case 97:
		return power * (skill & 1 ? 13 : 11) / 10;
	case 99:
		return raise_against_family(target, 2, power);
	case 100:
		return raise_against_family(target, 8, power);
	case 102:
	case 103:
		return tense_power(caster, target,
				   fighters[caster].level * 2 + base);
	default:
		return power;
	}
}

static inline s16 raise_by_attack_stage(int caster, int stage, u32 skill,
					s16 amount)
{
	if (stage <= 0 || !skill_flags(skill).follows_attack_stage)
		return amount;
	return amount_at_stage(fighters[caster].attack_stage, amount);
}

static inline s16 raise_by_metal_weapon(int caster, int target, u32 skill,
					s16 amount)
{
	int grade;

	if (!skill_flags(skill).physical ||
	    !skill_weapon_flags(skill).uses_weapon)
		return amount;
	grade = metal_weapon_grade(fighters[caster].weapon);
	for (; grade > 0; grade--) {
		if (skill_weapon_flags(skill).hurts_metal &&
		    fighters[target].traits.metal_body)
			amount++;
	}
	return amount;
}

static inline s16 estimate_on_metal(int caster, int target, u32 skill,
				    s16 amount)
{
	if (!skill_flags(skill).physical)
		return amount;
	if (skill_flags(skill).follows_attack_stage &&
	    !fighters[caster].critical)
		return amount;
	if (fighters[target].traits.metal_body)
		amount = amount / 3 + (amount % 3 != 0);
	if (fighters[target].shrouded || fighters[target].warded)
		return amount;
	amount = raise_by_metal_weapon(caster, target, skill, amount);
	if (skill == SKILL_98 && fighters[target].traits.metal_body)
		amount++;
	if (fighters[caster].traits.metal_hunter &&
	    skill_weapon_flags(skill).hurts_metal)
		amount++;
	return amount;
}

static inline s16 lower_by_tension(int target, u32 skill, s16 amount)
{
	if (!skill_flags(skill).weakened_by_tension ||
	    fighters[target].tension < 4)
		return amount;
	return amount * 70 / 100;
}

static inline s16 cap_estimate(u32 skill, s16 amount)
{
	(void)skill_limits(skill);
	if (skill_limits(skill).ceiling < amount)
		return skill_limits(skill).ceiling;
	return amount;
}

#endif
