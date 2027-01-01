#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"

bool is_healing_hit(int slot)
{
	return hits[slot].kind == HIT_HEALING || hits[slot].kind == HIT_REVIVAL;
}

struct hit_rule hit_rule_for_skill(u32 skill)
{
	u8 weapon = fighters[battle.caster].weapon;

	if (weapon >= 125 && weapon <= 134 && !skill &&
	    battle.scouting[side_of(battle.caster)] != SCOUTING_UNDER_WAY)
		return hit_rules.skills[101];
	return hit_rules.skills[skill];
}
