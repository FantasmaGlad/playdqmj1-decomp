#ifndef BATTLE_COVER_H
#define BATTLE_COVER_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "skill/skill.h"

#define SKILL_173 173
#define SKILL_178 178
#define SKILL_180 180

bool is_covered(int target);
bool is_breath_intercepted(int target);
bool meets_headwind(int target);
bool is_countered(int slot);
bool is_mirrored(int slot);

static inline bool breath_can_be_stopped(void)
{
	return skill_flags(battle.skill).breath && battle.skill != SKILL_180 &&
	       battle.skill != SKILL_178 && battle.skill != SKILL_173;
}

static inline bool can_intercept(const struct fighter *fighter)
{
	return fighter->standing == STANDING_UP && !fighter->asleep &&
	       !fighter->paralysed && !fighter->confused;
}

#endif
