#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "skill/skill.h"

enum healing_skill {
	HEALING_FIRST = 32,
	HEALING_LAST = 36,
};

static bool is_adept(const struct traits *traits, u8 element)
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
	case 6:
		return traits->element_6_adept;
	default:
		return false;
	}
}

s16 mp_cost_for(u32 skill, int slot)
{
	const struct traits *traits = &fighters[slot].traits;
	s16 cost = skill_mp_cost(skill);

	if (cost < 0)
		return cost;
	if (traits->mp_saver)
		cost = cost * 3 / 4 + (cost * 3 % 4 != 0);
	if (traits->mp_miser)
		cost = cost * 2 / 4 + (cost * 2 % 4 != 0);
	if (skill >= HEALING_FIRST && skill <= HEALING_LAST &&
	    traits->healing_adept)
		cost = cost * 9 / 10;
	if (is_adept(traits, skill_element(skill)))
		cost = cost * 9 / 10;
	return cost;
}

u8 skill_class_against_target(u32 skill)
{
	if (first_slot_of(battle.target) == battle.first_slot[0] ||
	    plays_both_sides())
		return skill_resistance_class(skill);
	return skill_foe_resistance_class(skill);
}
