#ifndef BATTLE_HIT_H
#define BATTLE_HIT_H

#include "types.h"
#include "battle/fighter.h"
#include "skill/skill.h"

enum hit_kind {
	HIT_DAMAGE = 1,
	HIT_HEALING = 2,
	HIT_DEATH = 3,
	HIT_REVIVAL = 4,
	HIT_DRAIN = 5,
	HIT_EFFECT = 6,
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

SIZE_IS(struct hit, 8);
SIZE_IS(struct hit_rule, 8);
SIZE_IS(struct hit_rules, 8);
FIELD_AT(struct hit, amount, 0x6);
FIELD_AT(struct hit_rule, effect, 0x1);
FIELD_AT(struct hit_rule, returned_formula, 0x2);
FIELD_AT(struct hit_rule, returned_effect, 0x3);
FIELD_AT(struct hit_rules, skills, 0x4);

typedef void (*hit_fn)(void);

extern struct hit hits[FIGHTER_SLOTS];
extern struct hit_rules hit_rules;
extern const u8 damage_table_path[];
extern const u8 item_damage_table_path[];

bool is_healing_hit(int slot);
u8 skill_class_against_target(u32 skill);
void apply_returned_result(void);
void strike_target(void);
void change_target_hp(int unused, int slot);
void change_target_mp(int slot);
void run_skill_formula(void);
void run_returned_formula(void);
void apply_result_to_fighter(int receiver, int slot);
void apply_result_to_mp(int slot);
void announce_returned_amount(u32 skill);
void run_item_formula(void);
void pick_next_target(void);
void apply_skill_result(void);
void apply_item_result(void);
void clear_hits(void);
void announce_skill_amount(u32 skill);
bool is_skill_reflected(u32 skill, int caster, int target);
struct hit_rule hit_rule_for_skill(u32 skill);

#endif
