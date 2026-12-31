#ifndef BATTLE_BANNED_SKILLS_H
#define BATTLE_BANNED_SKILLS_H

#include "types.h"
#include "battle/sides.h"
#include "battle/teams.h"

#define SKILL_39 39
#define SKILL_40 40
#define SKILL_41 41
#define SKILL_163 163
#define SKILL_182 182
#define SKILL_244 244

static inline bool is_banned_skill(int skill)
{
	if (!plays_both_sides() || network_battle_rules.bans_skills != 1)
		return false;
	return skill == SKILL_39 || skill == SKILL_40 || skill == SKILL_41 ||
	       skill == SKILL_163 || skill == SKILL_182 || skill == SKILL_244;
}

#endif
