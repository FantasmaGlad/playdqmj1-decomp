#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/teams.h"
#include "monster/species.h"
#include "monster/traits.h"
#include "skill/skill.h"

#define DRAWN_SKILLS 255
#define FIRST_SKILLS 8

u32 admit_skill(u32 skill)
{
	u32 i;

	for (i = 0; i < ADMITTED_SKILLS; i++) {
		if (skill == admitted_skills.numbers[i])
			return skill;
	}
	return 0;
}

static inline int count_first_skills(const struct fighter *fighter)
{
	int count = 0;

	while (count < FIRST_SKILLS && fighter->opening_skills[count])
		count++;
	return count;
}

static inline int rank_among(const struct fighter *fighter, u32 skill,
			     int count)
{
	int rank = 0;

	while (rank < count && fighter->opening_skills[rank] != skill)
		rank++;
	return rank;
}

static inline bool serves_in_battle(u32 skill)
{
	return skill_place(skill) == SKILL_IN_BATTLE ||
	       skill_place(skill) == SKILL_ANYWHERE;
}

void draw_opening_skill(u16 slot)
{
	struct fighter *fighter = &fighters[slot];
	int count = count_first_skills(fighter);
	bool is_added = false;

	while (!is_added) {
		u32 skill = admit_skill(draw_for_battle() % DRAWN_SKILLS + 1);

		if (serves_in_battle(skill) &&
		    rank_among(fighter, skill, count) >= count) {
			fighter->opening_skills[count] = skill;
			is_added = true;
		}
	}
}

void keep_base_statistics(u16 slot)
{
	const struct fighter *fighter = &fighters[slot];
	struct statistics *kept = &base_stats[slot];

	kept->max_hp = fighter->max_hp;
	kept->max_mp = fighter->max_mp;
	kept->attack = fighter->attack;
	kept->defence = fighter->defence;
	kept->agility = fighter->agility;
	kept->wisdom = fighter->wisdom;
}

u8 wit_of_wisdom(u16 wisdom)
{
	if (wisdom > 850)
		return 4;
	if (wisdom > 690)
		return 3;
	if (wisdom > 300)
		return 2;
	return wisdom > 20;
}

u8 instinct_of_wisdom(u16 wisdom)
{
	if (wisdom > 690)
		return 2;
	return wisdom > 20;
}

static inline void clear_traits(struct traits *traits)
{
	traits->bytes[0] = 0;
	traits->bytes[1] = 0;
	traits->bytes[2] = 0;
	traits->bytes[3] &= ~7;
}

void read_fighter_traits(u8 slot)
{
	struct fighter *fighter = &fighters[slot];
	int i;

	clear_traits(&fighter->traits);
	for (i = 0; i < GROUP_EFFECTS; i++) {
		u32 rank = fighter->group_effects[i] - 1;

		if (rank < TRAITS)
			fighter->traits.bytes[rank / 8] |= 1 << rank % 8;
	}
}

void overlay1_021c2cb8(u8 slot, u8 unused)
{
	struct fighter *fighter = &fighters[slot];

	(void)unused;
	arm9_0205c444(-1, fighter->name, fighter->species, fighter->gender);
}

void read_attack_views(u8 slot)
{
	struct fighter *fighter = &fighters[slot];
	u8 flags = species_of(fighter->species)->unknown_54;

	fighter->attack_views = (fighter->attack_views & ~15) | (flags & 15);
}
