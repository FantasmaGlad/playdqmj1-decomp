#ifndef SKILL_SKILL_H
#define SKILL_SKILL_H

#include "types.h"

#define SKILL_COUNT 256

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
	u16 unknown_0 : 3;
	u16 hurts_metal : 1;
	u16 uses_weapon : 1;
	u16 unknown_5 : 11;
};

struct skill {
	u8 unknown_00[2];
	s16 mp_cost;
	u8 unknown_04[4];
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
	u8 unknown_19[3];
	struct skill_flags flags;
	struct skill_limits limits;
	u8 unknown_24[2];
	struct weapon_flags weapon_flags;
};

SIZE_IS(struct skill_limits, 4);
SIZE_IS(struct skill_flags, 4);
SIZE_IS(struct weapon_flags, 2);
SIZE_IS(struct skill, 0x28);

extern const struct skill *skills;
extern const struct skill_limits no_limits;

s16 skill_mp_cost(u32 skill);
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
struct skill_flags skill_flags(u32 skill);
struct skill_limits skill_limits(u32 skill);
struct weapon_flags skill_weapon_flags(u32 skill);

#endif
