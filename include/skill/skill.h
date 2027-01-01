#ifndef SKILL_SKILL_H
#define SKILL_SKILL_H

#include "types.h"

#define SKILL_COUNT 256

enum skill_number {
	SKILL_39 = 39,
	SKILL_40 = 40,
	SKILL_105 = 105,
	SKILL_197 = 197,
	SKILL_218 = 218,
	SKILL_220 = 220,
	SKILL_246 = 246,
};

enum skill_place {
	SKILL_IN_FIELD = 0,
	SKILL_IN_BATTLE = 1,
	SKILL_ANYWHERE = 2,
};

struct skill_limits {
	u16 ceiling;
	u16 uses_tension : 1;
	u16 level_bonus : 1;
	u16 unknown_2_2 : 14;
};

struct skill_flags {
	u32 physical : 1;
	u32 spell : 1;
	u32 dance : 1;
	u32 breath : 1;
	u32 acts_early : 1;
	u32 may_be_critical : 1;
	u32 stopped_by_guard : 1;
	u32 stopped_by_barrier : 1;
	u32 needs_sight : 1;
	u32 may_be_dodged : 1;
	u32 follows_attack_stage : 1;
	u32 stopped_by_shroud : 1;
	u32 mirrored : 1;
	u32 may_wake : 1;
	u32 stopped_by_bulwark : 1;
	u32 unknown_15 : 1;
	u32 doubled_by_exposure : 1;
	u32 unknown_17 : 1;
	u32 stopped_by_side_seal : 1;
	u32 unknown_19 : 2;
	u32 stopped_by_ward : 1;
	u32 may_be_memorized : 1;
	u32 may_be_countered : 1;
	u32 may_be_riposted : 1;
	u32 weakened_by_tension : 1;
	u32 unknown_26 : 6;
};

struct weapon_flags {
	u16 unknown_0 : 2;
	u16 hurts_family : 1;
	u16 hurts_metal : 1;
	u16 uses_weapon : 1;
	u16 unknown_5 : 3;
	u16 drains_hp : 1;
	u16 unknown_9 : 7;
};

struct skill_conditions {
	u16 unknown_0 : 1;
	u16 unknown_1 : 15;
};

struct skill {
	u8 icon;
	u8 place;
	s16 mp_cost;
	u8 unknown_04;
	u8 aim;
	u8 reach;
	u8 unknown_07;
	s16 foe_power_min;
	s16 foe_power_max;
	s16 power_min;
	s16 power_max;
	s16 wisdom_low;
	s16 wisdom_high;
	s16 variance;
	u8 element;
	u8 resistance_class;
	u8 foe_resistance_class;
	u8 unknown_19_0 : 1;
	u8 spares_scouted : 1;
	u8 unknown_19_2 : 6;
	u8 unknown_1a[2];
	struct skill_flags flags;
	struct skill_limits limits;
	struct skill_conditions conditions;
	struct weapon_flags weapon_flags;
};

struct skill_words {
	u8 gender;
	u8 article_first;
	u8 article_other;
	u8 unknown_3[2];
};

SIZE_IS(struct skill_limits, 4);
SIZE_IS(struct skill_flags, 4);
SIZE_IS(struct weapon_flags, 2);
SIZE_IS(struct skill_conditions, 2);
SIZE_IS(struct skill, 0x28);
SIZE_IS(struct skill_words, 5);
FIELD_AT(struct skill_limits, ceiling, 0x0);
FIELD_AT(struct skill, icon, 0x0);
FIELD_AT(struct skill, place, 0x1);
FIELD_AT(struct skill, mp_cost, 0x2);
FIELD_AT(struct skill, aim, 0x5);
FIELD_AT(struct skill, reach, 0x6);
FIELD_AT(struct skill, foe_power_min, 0x8);
FIELD_AT(struct skill, foe_power_max, 0xa);
FIELD_AT(struct skill, power_min, 0xc);
FIELD_AT(struct skill, power_max, 0xe);
FIELD_AT(struct skill, wisdom_low, 0x10);
FIELD_AT(struct skill, wisdom_high, 0x12);
FIELD_AT(struct skill, variance, 0x14);
FIELD_AT(struct skill, element, 0x16);
FIELD_AT(struct skill, resistance_class, 0x17);
FIELD_AT(struct skill, foe_resistance_class, 0x18);
FIELD_AT(struct skill, flags, 0x1c);
FIELD_AT(struct skill, limits, 0x20);
FIELD_AT(struct skill, conditions, 0x24);
FIELD_AT(struct skill, weapon_flags, 0x26);
FIELD_AT(struct skill_words, gender, 0x0);
FIELD_AT(struct skill_words, article_first, 0x1);
FIELD_AT(struct skill_words, article_other, 0x2);

extern const struct skill *skills;
extern const struct skill_limits no_limits;
extern struct skill_words skill_words[SKILL_COUNT];

bool load_skills(int heap);
bool load_skill_words(void);
u8 skill_icon(u32 skill);
u8 skill_place(u32 skill);
s16 skill_mp_cost(u32 skill);
u8 arm9_0204874c(u32 skill);
u8 skill_aim(u32 skill);
u8 skill_reach(u32 skill);
s16 skill_foe_power_min(u32 skill);
s16 skill_foe_power_max(u32 skill);
s16 skill_power_min(u32 skill);
s16 skill_power_max(u32 skill);
s16 skill_wisdom_low(u32 skill);
s16 skill_wisdom_high(u32 skill);
s16 skill_variance(u32 skill);
u8 skill_element(u32 skill);
u8 skill_resistance_class(u32 skill);
u8 skill_foe_resistance_class(u32 skill);
bool arm9_02048954(u32 skill);
bool skill_spares_scouted(u32 skill);
struct skill_flags skill_flags(u32 skill);
struct skill_limits skill_limits(u32 skill);
struct skill_conditions skill_conditions(u32 skill);
struct weapon_flags skill_weapon_flags(u32 skill);
u8 skill_article(int skill, int first);
u8 skill_gender(int skill);

#endif
