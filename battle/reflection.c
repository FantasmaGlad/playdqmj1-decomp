#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "skill/skill.h"

static bool guard_takes_breath(u32 skill, int side, int guard)
{
	return skill_flags(skill).breath && skill != SKILL_180 &&
	       skill != SKILL_178 && skill != SKILL_173 &&
	       (battle.turn_effects[side] & SIDE_INTERCEPTING) &&
	       can_intercept(&fighters[guard]);
}

static bool target_counters(u32 skill, int target)
{
	return skill_flags(skill).may_be_countered &&
	       fighters[target].countering && hits[target].landed &&
	       !battle.reactions.without_effect;
}

static bool target_mirrors(u32 skill, int target)
{
	return skill_flags(skill).spell && fighters[target].mirroring &&
	       skill_flags(skill).mirrored;
}

static bool target_is_shielded(u32 skill, int target)
{
	if (skill_flags(skill).stopped_by_ward && fighters[target].ward_ready)
		return true;
	return skill_flags(skill).stopped_by_shroud &&
	       fighters[target].shrouded;
}

bool is_skill_reflected(u32 skill, int caster, int target)
{
	int side = side_of(target);
	int guard = target;

	if (battle.turn_effects[side] & SIDE_INTERCEPTING)
		guard = battle.interceptors[side_of(battle.target)].slot;
	if (is_answered() || caster == target)
		return false;
	if (guard_takes_breath(skill, side, guard))
		return false;
	if (skill_flags(skill).breath &&
	    (battle.side_effects[side] & SIDE_HEADWIND))
		return true;
	if (target_counters(skill, target) || target_mirrors(skill, target))
		return true;
	if (target_is_shielded(skill, target))
		return false;
	return hits[target].kind != HIT_DRAIN && hits[target].reflected;
}
