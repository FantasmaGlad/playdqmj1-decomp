#ifndef MONSTER_ENCOUNTER_H
#define MONSTER_ENCOUNTER_H

#include "types.h"
#include "monster/monster.h"

#define ENCOUNTER_SKILLS 6
#define ENCOUNTER_ITEMS 2

enum ailment {
	AILMENT_NONE = 0,
	AILMENT_SLEEP = 1,
	AILMENT_PARALYSIS = 2,
	AILMENT_CONFUSION = 3,
};

struct statistic_changes {
	s16 max_hp;
	s16 max_mp;
	s16 attack;
	s16 defence;
	s16 agility;
	s16 wisdom;
};

struct strengthening {
	u8 kind;
	u8 raises_max_hp : 1;
	u8 raises_max_mp : 1;
	u8 raises_attack : 1;
	u8 raises_defence : 1;
	u8 raises_agility : 1;
	u8 raises_wisdom : 1;
	u8 unknown_1_6 : 2;
};

struct encounter_skill {
	u8 unknown_0;
	u8 unknown_1;
	u16 skill;
};

struct encounter_item {
	u16 item;
	u8 odds;
	u8 unknown_3;
};

struct encounter {
	u16 species;
	u8 unknown_02[2];
	u8 instinct;
	u8 pattern;
	u8 unknown_06[2];
	struct encounter_skill skills[ENCOUNTER_SKILLS];
	struct encounter_item items[ENCOUNTER_ITEMS];
	u32 gold;
	u32 experience;
	u8 level;
	u8 ailment;
	u8 ailment_odds;
	u8 scouting_rate;
	struct statistics statistics;
	u16 scouting_hp;
	u8 unknown_42[2];
	struct statistic_changes scouted_changes;
	struct strengthening strengthening;
	u8 unknown_52[2];
	u8 groups[GROUPS_PER_MONSTER];
	u8 unknown_57;
};

struct encounter_table {
	void *file;
	const struct encounter *encounters;
};

SIZE_IS(struct statistic_changes, 0xc);
SIZE_IS(struct strengthening, 2);
SIZE_IS(struct encounter_skill, 4);
SIZE_IS(struct encounter_item, 4);
SIZE_IS(struct encounter, 0x58);
SIZE_IS(struct encounter_table, 8);
FIELD_AT(struct statistic_changes, max_hp, 0x0);
FIELD_AT(struct statistic_changes, max_mp, 0x2);
FIELD_AT(struct statistic_changes, attack, 0x4);
FIELD_AT(struct statistic_changes, defence, 0x6);
FIELD_AT(struct statistic_changes, agility, 0x8);
FIELD_AT(struct statistic_changes, wisdom, 0xa);
FIELD_AT(struct strengthening, kind, 0x0);
FIELD_AT(struct encounter_skill, skill, 0x2);
FIELD_AT(struct encounter_item, item, 0x0);
FIELD_AT(struct encounter_item, odds, 0x2);
FIELD_AT(struct encounter, species, 0x0);
FIELD_AT(struct encounter, instinct, 0x4);
FIELD_AT(struct encounter, pattern, 0x5);
FIELD_AT(struct encounter, skills, 0x8);
FIELD_AT(struct encounter, items, 0x20);
FIELD_AT(struct encounter, gold, 0x28);
FIELD_AT(struct encounter, experience, 0x2c);
FIELD_AT(struct encounter, level, 0x30);
FIELD_AT(struct encounter, ailment, 0x31);
FIELD_AT(struct encounter, ailment_odds, 0x32);
FIELD_AT(struct encounter, scouting_rate, 0x33);
FIELD_AT(struct encounter, statistics, 0x34);
FIELD_AT(struct encounter, scouting_hp, 0x40);
FIELD_AT(struct encounter, scouted_changes, 0x44);
FIELD_AT(struct encounter, strengthening, 0x50);
FIELD_AT(struct encounter, groups, 0x54);
FIELD_AT(struct encounter_table, encounters, 0x4);

extern const u8 encounter_path[];
extern struct encounter_table encounter_table;

bool load_encounters(void);
bool unload_encounters(void);
void monster_from_encounter(struct monster *monster, int encounter);
void draw_monster_from_encounter(struct monster *monster, int encounter);
void roll_gift_statistics(struct monster *monster, int encounter);
void monster_story_gift(struct monster *monster, int encounter);
void monster_gift(struct monster *monster, int encounter);

#endif
