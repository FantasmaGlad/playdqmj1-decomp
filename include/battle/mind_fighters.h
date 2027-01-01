#ifndef BATTLE_MIND_FIGHTERS_H
#define BATTLE_MIND_FIGHTERS_H

#include "types.h"
#include "battle/fighter.h"

bool has_revival_skill(u8 slot);
bool has_healing_skill(u8 slot);

static inline bool knows_skill_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++) {
		if (knows_skill((u8)slot, skill))
			return true;
	}
	return false;
}

static inline void ask_skills_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++)
		knows_skill((u8)slot, skill);
}

static inline bool knows_heavy_spell(int slot)
{
	return knows_skill_between(slot, 3, 4) ||
	       knows_skill_between(slot, 7, 8) ||
	       knows_skill_between(slot, 11, 12) ||
	       knows_skill_between(slot, 15, 16) ||
	       knows_skill_between(slot, 19, 20) ||
	       knows_skill_between(slot, 23, 24) ||
	       knows_skill_between(slot, 29, 30) || knows_skill((u8)slot, 81);
}

static inline bool has_metal_body(const struct fighter *fighter)
{
	return fighter->traits.metal_body;
}

static inline bool has_paralysis(const struct fighter *foe)
{
	return foe->paralysed;
}

static inline bool is_of_family_2(const struct fighter *fighter)
{
	return fighter->family == 2;
}

static inline bool has_at_most_a_quarter_of_hp(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 4;
}

static inline bool has_at_most_a_tenth_of_hp(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 10;
}

static inline bool has_at_most_three_quarters_of_mp(const struct fighter *ally)
{
	return ally->mp <= ally->max_mp * 3 / 4;
}

#endif
