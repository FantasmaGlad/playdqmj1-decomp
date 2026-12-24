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

struct power_bounds {
	s16 min;
	s16 max;
};

SIZE_IS(struct hit, 8);
SIZE_IS(struct power_bounds, 4);

extern struct hit hits[FIGHTER_SLOTS];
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
