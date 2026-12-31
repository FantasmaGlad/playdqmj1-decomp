#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/mind_conditions.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "skill/skill.h"

static inline s16 missing_hp(int slot)
{
	return fighters[slot].max_hp - fighters[slot].hp;
}

static bool has_foe_power(int skill, int target)
{
	return !plays_both_sides() &&
	       first_slot_of(target) == battle.first_slot[1] &&
	       skill_foe_power_min(skill) > 0 && skill_foe_power_max(skill) > 0;
}

s16 overlay1_02211740(int skill, int caster, int target)
{
	switch (skill) {
	case 32:
	case 33:
	case 35:
	case 164:
	case 181:
		return estimate_high_power(caster, target, skill);
	case 34:
	case 36:
		if (has_foe_power(skill, target))
			return estimate_high_power(caster, target, skill);
		return missing_hp(target);
	case 41:
	case 163:
	case 245:
		return missing_hp(target);
	}
	return 0;
}

int ai_condition_293(void)
{
	int side = side_with(battle.chooser);
	int slot = first_slot_of(battle.chooser);
	int end = battle.first_slot[side] + battle.count[side];

	for (; slot < end; slot++) {
		s16 missing;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		missing = missing_hp(slot);
		if (overlay1_02211740(battle.candidate, battle.chooser,
				      (u8)slot) < missing)
			return true;
	}
	return false;
}
