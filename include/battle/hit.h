#ifndef BATTLE_HIT_H
#define BATTLE_HIT_H

#include "types.h"
#include "battle/fighter.h"

#define DURATION_STEPS 4
#define DURATION_KINDS 4
#define RESISTANCE_TIERS 8

enum hit_kind {
	HIT_DAMAGE = 1,
	HIT_HEALING = 2,
	HIT_DEATH = 3,
	HIT_REVIVAL = 4,
	HIT_DRAIN = 5,
};

struct hit {
	u32 landed : 1;
	u32 reflected : 1;
	u32 unknown_0_2 : 30;
	u8 kind : 6;
	u8 unknown_4_6 : 2;
	u8 unknown_5;
	s16 amount;
};

struct hit_rule {
	u8 formula;
	u8 effect;
	u8 returned_formula;
	u8 returned_effect;
	u32 unknown_4_0 : 1;
	u32 unknown_4_1 : 1;
	u32 unknown_4_2 : 30;
};

struct hit_rules {
	const struct hit_rule *items;
	const struct hit_rule *skills;
};

struct power_bounds {
	s16 min;
	s16 max;
};

SIZE_IS(struct hit, 8);
SIZE_IS(struct hit_rule, 8);
SIZE_IS(struct hit_rules, 8);
SIZE_IS(struct power_bounds, 4);
FIELD_AT(struct hit, amount, 0x6);
FIELD_AT(struct hit_rule, effect, 0x1);
FIELD_AT(struct hit_rule, returned_formula, 0x2);
FIELD_AT(struct hit_rule, returned_effect, 0x3);
FIELD_AT(struct hit_rules, skills, 0x4);

typedef void (*hit_fn)(void);

extern struct hit hits[FIGHTER_SLOTS];
extern struct hit_rules hit_rules;
extern const hit_fn returned_effects[29];
extern const hit_fn effects_of_hits[34];
extern const hit_fn returned_formulas[176];
extern const hit_fn formulas[208];
extern const u8 duration_thresholds[2][DURATION_KINDS][DURATION_STEPS];
extern const s32 tiers_immune[RESISTANCE_TIERS];
extern const s32 tiers_mirrored[RESISTANCE_TIERS];
extern const u16 line_b_chances[RESISTANCE_TIERS];

s16 power_of_skill(int target);
s16 adept_power(int caster, int skill, s16 power);
s16 tense_power(int caster, int target, s16 power);
void arm_critical(void);
void critical_damage(void);
s16 amount_at_stage(int stage, s16 amount);
bool is_covered(int target);
bool amend_damage(int target);
bool amend_returned_damage(int slot);
u8 skill_class_against_target(u32 skill);
bool takes_hold(int target);
bool roll_line_a(int target);
bool roll_line_b(int target);
bool roll_line_c(int target);
bool roll_line_d(int target);
bool roll_line_e(int target);
bool roll_line_f(int target);
bool roll_line_g(int target);
bool roll_line_h(int target);
int lasting_turns(int unused, int kind, u8 shortest);
bool try_to_wake(void);

#endif
