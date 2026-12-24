#ifndef MONSTER_MONSTER_H
#define MONSTER_MONSTER_H

#include "types.h"
#include "monster/species.h"
#include "monster/traits.h"

#define PARENT_LEVEL 10
#define GROUPS_PER_MONSTER 3
#define NAME_LENGTH 11
#define MONSTERS_OWNED 100
#define KNOWN_SKILLS 30
#define GROUP_EFFECTS 40
#define RESISTANCES 31

enum monster_condition {
	CONDITION_POISONED = 0x01,
	CONDITION_FALLEN = 0x80,
};

enum tactic {
	TACTIC_MANUAL = 4,
};

struct ancestor {
	u16 species;
	u8 name[NAME_LENGTH];
	u8 master[NAME_LENGTH];
};

struct monster {
	u8 name[NAME_LENGTH];
	u8 unknown_00b;
	u16 species;
	u8 rank;
	u8 family;
	u32 gender;
	u8 plus;
	u8 experience_curves[LEVEL_BRACKETS];
	u8 growth_curves[STATISTICS][LEVEL_BRACKETS];
	u8 base_resistances[RESISTANCES];
	u8 resistances[RESISTANCES];
	u8 unknown_06f;
	u8 origin;
	u8 condition;
	u8 level;
	u8 max_level;
	union {
		struct statistics base;
		u16 base_values[STATISTICS];
	};
	u16 hp;
	u16 max_hp;
	u16 mp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
	u32 experience;
	u32 tactic;
	u8 spurt_statistic;
	u8 spurt_first;
	u8 spurt_last;
	struct traits traits;
	u8 weapon;
	u8 groups[GROUPS_PER_MONSTER];
	u8 group_points[GROUPS_PER_MONSTER];
	u8 group_ranks[GROUPS_PER_MONSTER];
	u8 unknown_0a9;
	u16 free_points;
	u8 known_skills[KNOWN_SKILLS];
	u8 group_effects[GROUP_EFFECTS];
	u8 suspect;
	u8 checked_level;
	u16 checksum;
	u16 unknown_0f6;
	u8 master[NAME_LENGTH];
	u8 unknown_103;
	struct ancestor parents[2];
	struct ancestor grandparents[2][2];
};

SIZE_IS(struct ancestor, 0x18);
SIZE_IS(struct monster, 0x194);
FIELD_AT(struct ancestor, species, 0x0);
FIELD_AT(struct ancestor, name, 0x2);
FIELD_AT(struct ancestor, master, 0xd);
FIELD_AT(struct monster, name, 0x0);
FIELD_AT(struct monster, species, 0xc);
FIELD_AT(struct monster, rank, 0xe);
FIELD_AT(struct monster, family, 0xf);
FIELD_AT(struct monster, gender, 0x10);
FIELD_AT(struct monster, plus, 0x14);
FIELD_AT(struct monster, experience_curves, 0x15);
FIELD_AT(struct monster, growth_curves, 0x19);
FIELD_AT(struct monster, base_resistances, 0x31);
FIELD_AT(struct monster, resistances, 0x50);
FIELD_AT(struct monster, origin, 0x70);
FIELD_AT(struct monster, condition, 0x71);
FIELD_AT(struct monster, level, 0x72);
FIELD_AT(struct monster, max_level, 0x73);
FIELD_AT(struct monster, base, 0x74);
FIELD_AT(struct monster, base_values, 0x74);
FIELD_AT(struct monster, hp, 0x80);
FIELD_AT(struct monster, max_hp, 0x82);
FIELD_AT(struct monster, mp, 0x84);
FIELD_AT(struct monster, max_mp, 0x86);
FIELD_AT(struct monster, attack, 0x88);
FIELD_AT(struct monster, defence, 0x8a);
FIELD_AT(struct monster, agility, 0x8c);
FIELD_AT(struct monster, wisdom, 0x8e);
FIELD_AT(struct monster, experience, 0x90);
FIELD_AT(struct monster, tactic, 0x94);
FIELD_AT(struct monster, spurt_statistic, 0x98);
FIELD_AT(struct monster, spurt_first, 0x99);
FIELD_AT(struct monster, spurt_last, 0x9a);
FIELD_AT(struct monster, traits, 0x9b);
FIELD_AT(struct monster, weapon, 0x9f);
FIELD_AT(struct monster, groups, 0xa0);
FIELD_AT(struct monster, group_points, 0xa3);
FIELD_AT(struct monster, group_ranks, 0xa6);
FIELD_AT(struct monster, free_points, 0xaa);
FIELD_AT(struct monster, known_skills, 0xac);
FIELD_AT(struct monster, group_effects, 0xca);
FIELD_AT(struct monster, suspect, 0xf2);
FIELD_AT(struct monster, checked_level, 0xf3);
FIELD_AT(struct monster, checksum, 0xf4);
FIELD_AT(struct monster, master, 0xf8);
FIELD_AT(struct monster, parents, 0x104);
FIELD_AT(struct monster, grandparents, 0x134);

extern s8 parent_refusal;
extern struct monster monsters[MONSTERS_OWNED];
extern struct monster pending_monster;
extern struct monster recruited_monster;

struct monster *monster_at(int rank);
void refresh_monster(struct monster *monster);
void seal_monster(struct monster *monster);
u16 monster_checksum(const struct monster *monster);
void limit_statistics(struct monster *monster);
void check_owned_monster(void);
u16 attack_with_weapon(const struct monster *monster, u8 weapon);
bool weapon_suits(const struct monster *monster, int weapon);
bool may_be_parent(const struct monster *monster);
void monster_birth(struct monster *monster);
void set_experience_and_points(struct monster *monster);
void draw_monster(struct monster *monster, int level, const u16 *species,
		  u32 species_count, const u8 *skills, u8 skill_count);
u32 remove_monster(u32 index);
void insert_pending_monster(void);
bool heal_owned_monster(u32 index);
bool heal_monster(struct monster *monster);
int count_owned_of_species(u32 species);

#endif
