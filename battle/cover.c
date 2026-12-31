#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "skill/skill.h"

bool is_covered(int target)
{
	u8 side = side_of(target);
	int guard = battle.interceptors[side].slot;

	return breath_can_be_stopped() &&
	       (battle.turn_effects[side] & SIDE_INTERCEPTING) &&
	       can_intercept(&fighters[guard]);
}

bool is_breath_intercepted(int target)
{
	u8 side = side_of(target);

	return breath_can_be_stopped() &&
	       (battle.turn_effects[side] & SIDE_INTERCEPTING);
}

bool meets_headwind(int target)
{
	u8 side = side_of(target);

	return breath_can_be_stopped() &&
	       (battle.side_effects[side] & SIDE_HEADWIND);
}

bool is_countered(int slot)
{
	return skill_flags(battle.skill).may_be_countered &&
	       fighters[slot].countering && hits[slot].landed &&
	       !battle.reactions.without_effect;
}

bool is_mirrored(int slot)
{
	return skill_flags(battle.skill).spell && fighters[slot].mirroring &&
	       skill_flags(battle.skill).mirrored;
}
