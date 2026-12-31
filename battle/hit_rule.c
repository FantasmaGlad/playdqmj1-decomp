#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"

bool overlay1_021a64f0(int slot)
{
	return hits[slot].kind == HIT_HEALING || hits[slot].kind == HIT_REVIVAL;
}

struct hit_rule overlay1_021a7e54(u32 skill)
{
	u8 weapon = fighters[battle.caster].weapon;

	if (weapon >= 125 && weapon <= 134 && !skill &&
	    battle.scouting[side_of(battle.caster)] != SCOUTING_UNDER_WAY)
		return hit_rules.skills[101];
	return hit_rules.skills[skill];
}
