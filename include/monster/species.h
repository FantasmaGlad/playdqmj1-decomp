#ifndef MONSTER_SPECIES_H
#define MONSTER_SPECIES_H

#include "types.h"
#include "text/language.h"

#define SPECIES_COUNT 352
#define STATISTICS 6
#define LEVEL_BRACKETS 4
#define INNATE_TRAITS 5
#define UNPLAYABLE_FAMILY 8

struct statistics {
	u16 max_hp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
};

struct starting_statistics {
	u8 max_hp;
	u8 max_mp;
	u8 attack;
	u8 defence;
	u8 agility;
	u8 wisdom;
};

struct species_words {
	u8 gender;
	u8 articles[2][2];
	u8 unknown_5;
	u16 order;
};

struct species {
	u8 library_number;
	u8 unknown_01;
	u8 unknown_02;
	u8 unknown_03;
	u16 rank : 4;
	u16 family : 4;
	u16 size : 4;
	u16 evasive : 1;
	u16 metal_body : 1;
	u16 unknown_04_14 : 2;
	u8 unknown_06[2];
	s32 scale;
	u8 weapon_types;
	u8 innate_traits[INNATE_TRAITS];
	u8 experience_curves[LEVEL_BRACKETS];
	struct starting_statistics start;
	struct statistics caps;
	u8 growth_curves[STATISTICS][LEVEL_BRACKETS];
	u8 group;
	u8 unknown_41[3];
	u32 resistances[4];
	u8 unknown_54;
	u8 unknown_55;
	u8 unknown_56;
	u8 unknown_57;
	u16 unknown_58;
	u16 unknown_5a;
	u8 unknown_5c[2];
	u8 unknown_5e;
	u8 unknown_5f;
	struct species_words words[LANGUAGES];
};

struct species_table {
	void *file;
	const struct species *species;
};

struct growth_tables {
	const u8 *abilities;
	const s32 *experience;
	const u8 *skill_points;
};

SIZE_IS(struct statistics, 0xc);
SIZE_IS(struct starting_statistics, 6);
SIZE_IS(struct species_words, 8);
SIZE_IS(struct species, 0x88);
SIZE_IS(struct species_table, 8);
SIZE_IS(struct growth_tables, 0xc);
FIELD_AT(struct statistics, max_hp, 0x0);
FIELD_AT(struct statistics, max_mp, 0x2);
FIELD_AT(struct statistics, attack, 0x4);
FIELD_AT(struct statistics, defence, 0x6);
FIELD_AT(struct statistics, agility, 0x8);
FIELD_AT(struct statistics, wisdom, 0xa);
FIELD_AT(struct starting_statistics, max_hp, 0x0);
FIELD_AT(struct starting_statistics, max_mp, 0x1);
FIELD_AT(struct starting_statistics, attack, 0x2);
FIELD_AT(struct starting_statistics, defence, 0x3);
FIELD_AT(struct starting_statistics, agility, 0x4);
FIELD_AT(struct starting_statistics, wisdom, 0x5);
FIELD_AT(struct species_words, gender, 0x0);
FIELD_AT(struct species_words, articles, 0x1);
FIELD_AT(struct species_words, order, 0x6);
FIELD_AT(struct species, library_number, 0x0);
FIELD_AT(struct species, scale, 0x8);
FIELD_AT(struct species, weapon_types, 0xc);
FIELD_AT(struct species, innate_traits, 0xd);
FIELD_AT(struct species, experience_curves, 0x12);
FIELD_AT(struct species, start, 0x16);
FIELD_AT(struct species, caps, 0x1c);
FIELD_AT(struct species, growth_curves, 0x28);
FIELD_AT(struct species, group, 0x40);
FIELD_AT(struct species, resistances, 0x44);
FIELD_AT(struct species, words, 0x60);
FIELD_AT(struct species_table, species, 0x4);
FIELD_AT(struct growth_tables, experience, 0x4);
FIELD_AT(struct growth_tables, skill_points, 0x8);

extern struct species_table species_table;
extern struct growth_tables growth_tables;

bool load_species(int heap);
const struct species *species_of(int species);
int level_bracket(u32 level);
int experience_at_level(const u8 *curves, u32 level);
u8 ability_gain(int curve, int level);
u8 skill_points_gained(int level, int groups);

#endif
