#include "skill/skill.h"

s16 skill_mp_cost(u32 skill)
{
	return skill < SKILL_COUNT ? skills[skill].mp_cost : 0;
}

u8 skill_element(u32 skill)
{
	return skill < SKILL_COUNT ? skills[skill].element : 0;
}

struct skill_limits skill_limits(u32 skill)
{
	if (skill < SKILL_COUNT)
		return skills[skill].limits;
	return no_limits;
}
