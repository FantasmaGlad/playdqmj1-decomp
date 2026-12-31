#include "battle/fighter.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_spell(u32 skill)
{
	return skill_flags(skill).spell;
}

static inline bool is_breath(u32 skill)
{
	return skill_flags(skill).breath;
}

static inline bool is_dance(u32 skill)
{
	return skill_flags(skill).dance;
}

static inline bool knows_any(int slot, bool (*fits)(u32 skill))
{
	const u8 *known = fighters[slot].known_skills;
	int rank;

	for (rank = 0; rank < KNOWN_SKILLS; rank++) {
		if (known[rank] && fits(known[rank]))
			return true;
	}
	return false;
}

bool skill_uses_wisdom(u32 skill)
{
	return skill_wisdom_low(skill) || skill_wisdom_high(skill);
}

bool knows_wisdom_skill(int slot)
{
	return knows_any(slot, skill_uses_wisdom);
}

bool knows_spell(int slot)
{
	return knows_any(slot, is_spell);
}

bool knows_breath(int slot)
{
	return knows_any(slot, is_breath);
}

bool knows_dance(int slot)
{
	return knows_any(slot, is_dance);
}
