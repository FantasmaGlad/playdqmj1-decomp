#ifndef SKILL_GROUP_H
#define SKILL_GROUP_H

#include "types.h"
#include "text/language.h"

#define GROUP_RANKS 10
#define SKILLS_REPLACED 3

struct monster;

enum effect_kind {
	EFFECT_MAX_HP = 0,
	EFFECT_MAX_MP = 1,
	EFFECT_ATTACK = 2,
	EFFECT_DEFENCE = 3,
	EFFECT_AGILITY = 4,
	EFFECT_WISDOM = 5,
	EFFECT_RESISTANCE = 6,
	EFFECT_TRAIT = 7,
	EFFECT_MP_SAVER = 8,
	EFFECT_MP_MISER = 9,
	EFFECT_NONE = 10,
};

struct group_threshold {
	u8 unknown_0[2];
	s16 points;
};

struct group_reward {
	u16 skill;
	u16 replaced[SKILLS_REPLACED];
	u8 unknown_8[4];
};

struct group_bonus {
	u8 effect;
	u8 unknown_1[3];
};

struct group_order {
	u16 unknown_0;
	u16 unknown_2;
};

struct skill_group {
	s8 evolution;
	u8 kind;
	s16 max_points;
	struct group_threshold thresholds[GROUP_RANKS];
	struct group_reward rewards[GROUP_RANKS];
	struct group_bonus bonuses[GROUP_RANKS];
	u16 unknown_cc;
	u8 unknown_ce[2];
	u16 unknown_d0[2];
	u8 unknown_d4[8];
	struct group_order orders[LANGUAGES];
};

struct skill_group_table {
	void *file;
	const struct skill_group *groups;
};

struct effect_report {
	u16 unknown_00;
	u16 unknown_02;
	u16 effect;
	u8 unknown_06[2];
	u32 kind;
	u16 unknown_0c;
	u16 amount;
	u16 unknown_10;
	u8 unknown_12[2];
};

SIZE_IS(struct group_threshold, 4);
SIZE_IS(struct group_reward, 0xc);
SIZE_IS(struct group_bonus, 4);
SIZE_IS(struct group_order, 4);
SIZE_IS(struct skill_group, 0xf0);
SIZE_IS(struct skill_group_table, 8);
SIZE_IS(struct effect_report, 0x14);
FIELD_AT(struct group_threshold, points, 0x2);
FIELD_AT(struct group_reward, skill, 0x0);
FIELD_AT(struct group_reward, replaced, 0x2);
FIELD_AT(struct group_bonus, effect, 0x0);
FIELD_AT(struct skill_group, evolution, 0x0);
FIELD_AT(struct skill_group, kind, 0x1);
FIELD_AT(struct skill_group, max_points, 0x2);
FIELD_AT(struct skill_group, thresholds, 0x4);
FIELD_AT(struct skill_group, rewards, 0x2c);
FIELD_AT(struct skill_group, bonuses, 0xa4);
FIELD_AT(struct skill_group, orders, 0xdc);
FIELD_AT(struct skill_group_table, groups, 0x4);
FIELD_AT(struct effect_report, effect, 0x4);
FIELD_AT(struct effect_report, kind, 0x8);
FIELD_AT(struct effect_report, amount, 0xe);

extern struct skill_group_table skill_group_table;
extern struct effect_report effect_report;
extern const u8 health_bonuses[];
extern const u8 strength_bonuses[];

bool load_skill_groups(int heap);
bool unload_skill_groups(int heap);
const struct skill_group *skill_group_at(int group);
u16 arm9_02049310(int group);
u32 effect_kind(u32 effect);
void apply_group_effect(struct monster *monster, u32 effect, u32 kind);
void add_group_traits(struct monster *monster, u8 place);
void apply_effects(struct monster *monster);
void learn_group_skills(struct monster *monster, u8 place);
u8 group_rank(int group, int points);
u8 rank_of_skill(int group, u32 skill);
void add_weapon_bonuses(struct monster *monster);
void apply_group(struct monster *monster, u8 place);
void find_field_traits(struct monster *monster, int rank);
void copy_effect_report(struct effect_report *report);

#endif
