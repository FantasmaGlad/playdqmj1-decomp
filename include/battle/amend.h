#ifndef BATTLE_AMEND_H
#define BATTLE_AMEND_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "skill/skill.h"

#define SKILL_98 98

static inline bool shrink_on_metal(int receiver, int struck)
{
	s16 amount = hits[receiver].amount;

	if (!fighters[struck].traits.metal_body)
		return false;
	hits[receiver].amount = amount / 3 + (amount % 3 != 0);
	return true;
}

static inline int metal_weapon_grade(u8 weapon)
{
	switch (weapon) {
	case 0x5e:
		return 3;
	case 0x8d:
		return 2;
	case 0x56:
	case 0x88:
		return 1;
	default:
		return 0;
	}
}

static inline bool apply_metal_skill(int receiver, int struck)
{
	if (battle.skill != SKILL_98 || !fighters[struck].traits.metal_body)
		return false;
	hits[receiver].amount++;
	return true;
}

static inline bool shrink_on_tension(int receiver, int struck)
{
	if (fighters[struck].tension < 4)
		return false;
	hits[receiver].amount = hits[receiver].amount * 70 / 100;
	return true;
}

static inline bool apply_ceiling(int receiver)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling >= hits[receiver].amount)
		return false;
	hits[receiver].amount = skill_limits(battle.skill).ceiling;
	return true;
}

#endif
