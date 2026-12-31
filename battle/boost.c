#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "monster/traits.h"
#include "skill/skill.h"

#define FIRST_HEALING_SKILL 32
#define LAST_HEALING_SKILL 36

s16 tense_power(int caster, int target, s16 power)
{
	int side = plays_both_sides() ? 0 : side_of(battle.caster);
	const struct fighter *fighter = &fighters[caster];
	int place;
	int tense;

	if (!skill_limits(battle.skill).uses_tension ||
	    fighters[target].traits.metal_body || !fighter->tension)
		return power;
	place = side * TENSION_STEPS + fighter->tension;
	tense = power * tension_percents[place] / 100;
	if (skill_limits(battle.skill).level_bonus)
		tense += (fighter->level / 5 + 1) * fighter->tension;
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < tense)
		tense = skill_limits(battle.skill).ceiling;
	return tense;
}

static s16 tenth_rounded_up(s16 power)
{
	return power / 10 + (power % 10 != 0);
}

static bool is_element_adept(const struct traits *traits, u8 element)
{
	switch (element) {
	case 1:
		return traits->element_1_adept;
	case 2:
		return traits->element_2_adept;
	case 3:
		return traits->element_3_adept;
	case 4:
		return traits->element_4_adept;
	case 5:
		return traits->element_5_adept;
	default:
		return traits->element_6_adept;
	}
}

s16 adept_power(int caster, int skill, s16 power)
{
	const struct traits *traits = &fighters[caster].traits;
	s16 bonus = 0;
	u8 element;

	if (skill >= FIRST_HEALING_SKILL && skill <= LAST_HEALING_SKILL) {
		if (traits->healing_adept)
			bonus = tenth_rounded_up(power);
		power += bonus;
	}
	element = skill_element(skill);
	if (element < 1 || element > 6)
		return power;
	if (is_element_adept(traits, element))
		bonus = tenth_rounded_up(power);
	return power + bonus;
}
