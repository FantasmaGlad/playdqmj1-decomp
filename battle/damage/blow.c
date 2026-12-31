#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "skill/skill.h"

static s16 roll_blow(int target)
{
	int defence = fighters[target].defence;
	int attack = fighters[battle.caster].attack;
	int edge = (attack - (defence >> 1)) >> 1;
	u32 spread;
	u32 wobble;

	if (edge < 1)
		return draw_for_battle() & 1;
	if (edge <= attack >> 4)
		return draw_for_battle() % (u32)(attack >> 4);
	spread = draw_for_battle();
	wobble = draw_for_battle();
	return edge + (spread % (u32)(edge >> 3) - (edge >> 4)) +
	       (wobble % 3 - 1);
}

static s16 blow_power(int target)
{
	s16 power = roll_blow(target);

	power = adept_power(battle.caster, battle.skill, power);
	return tense_power(battle.caster, target, power);
}

s16 normal_physical_damage(int target)
{
	s16 power = blow_power(target);

	if (skill_limits(battle.skill).uses_tension &&
	    fighters[battle.caster].tension)
		fighters[battle.caster].tension_spent = true;
	if (battle.blow_step != 3)
		power = weapon_family_bonus(battle.caster, target, battle.skill,
					    power);
	return cap_power(power);
}

s16 physical_damage(int target)
{
	return cap_power(blow_power(target));
}
