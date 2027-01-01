#ifndef BATTLE_FIGHTER_H
#define BATTLE_FIGHTER_H

#include "types.h"
#include "monster/encounter.h"
#include "monster/monster.h"
#include "monster/traits.h"

#define HIGHEST_STATISTIC 999
#define FIGHTER_SLOTS 8
#define SLOTS_PER_SIDE 4
#define MASTER_PLACE 3
#define NO_SLOT 0xff
#define CARRIED_ITEMS 2
#define CANDIDATES 33

enum standing {
	STANDING_UP = 0,
	STANDING_FALLEN = 1,
	STANDING_GONE = 0xfe,
	STANDING_ABSENT = 0xff,
};

enum turn_state {
	TURN_UNDECIDED = 0,
	TURN_DECIDED = 1,
	TURN_TO_PLAY = 2,
	TURN_DONE = 3,
};

#define STRENGTHENING_KINDS 16

struct strengthening_shares {
	s8 max_hp;
	s8 max_mp;
	s8 attack;
	s8 defence;
	s8 agility;
	s8 wisdom;
};

struct strengthening_table {
	struct strengthening_shares kinds[STRENGTHENING_KINDS];
};

struct fighter {
	u8 name[0x20];
	u16 species;
	u8 rank;
	u8 family;
	u32 gender;
	u8 experience_curves[LEVEL_BRACKETS];
	u8 growth_curves[STATISTICS][LEVEL_BRACKETS];
	u8 base_resistances[RESISTANCES];
	u8 resistances[RESISTANCES];
	u8 standing;
	u8 defeated;
	u8 without_spoils;
	u8 level;
	u8 max_level;
	u8 unknown_087;
	struct statistics base;
	u16 hp_before_turn;
	u16 hp;
	u16 max_hp;
	u16 mp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
	u8 unknown_0a6[2];
	u32 experience;
	u32 least_gold;
	u32 gold;
	u32 tactic;
	u32 former_tactic;
	u8 spurt_statistic;
	u8 spurt_first;
	u8 spurt_last;
	struct traits traits;
	u8 unknown_0c3;
	u32 strengthened;
	struct strengthening strengthening;
	u8 unknown_0ca[2];
	u32 unknown_0cc;
	struct statistic_changes scouted_changes;
	u8 weapon;
	u8 carried_items[CARRIED_ITEMS];
	u8 carried_odds[CARRIED_ITEMS];
	u8 groups[GROUPS_PER_MONSTER];
	u8 group_points[GROUPS_PER_MONSTER];
	u8 group_ranks[GROUPS_PER_MONSTER];
	u16 free_points;
	u8 opening_skills[KNOWN_SKILLS];
	u8 known_skills[KNOWN_SKILLS];
	u8 unknown_128[KNOWN_SKILLS];
	u8 group_effects[GROUP_EFFECTS];
	struct ancestor parents[2];
	u8 turn_state;
	union {
		u8 item;
		u8 action;
	};
	u8 action_target;
	u8 actions_taken;
	u8 former_action;
	u8 wit;
	u8 instinct : 3;
	u8 pattern : 5;
	u8 unknown_1a5;
	u16 pattern_turn;
	u16 pattern_step;
	u8 scouting_habit;
	u8 item_habit;
	u8 item_uses[2];
	u8 candidates[CANDIDATES];
	u8 unscathed;
	u8 step_sound;
	u8 unknown_1d1[3];
	u32 attack_views;
	u8 scouting_rate;
	u8 unknown_1d9;
	u16 scouting_hp;
	u8 memorized_skill;
	u8 robbed : 1;
	u8 guarding : 1;
	u8 critical : 1;
	u8 ward_ready : 1;
	u8 warded : 1;
	u8 poisoned : 1;
	u8 envenomed : 1;
	u8 asleep : 1;
	u8 sleep_turns : 4;
	u8 paralysed : 1;
	u8 unknown_1de_5 : 3;
	u8 paralysis_turns : 4;
	u8 confused : 1;
	u8 unknown_1df_5 : 3;
	u8 confusion_turns : 4;
	u8 blinded : 2;
	u8 unknown_1e0_6 : 2;
	u8 blindness_turns : 4;
	u8 spell_sealed : 1;
	u8 unknown_1e1_5 : 3;
	u8 spell_seal_turns : 4;
	s8 attack_stage : 4;
	u8 attack_stage_turns : 4;
	s8 defence_stage : 4;
	u8 defence_stage_turns : 4;
	s8 agility_stage : 4;
	u8 agility_stage_turns : 4;
	s8 wisdom_stage : 4;
	u8 wisdom_stage_turns : 4;
	u8 breath_barrier : 2;
	u8 unknown_1e6_6 : 2;
	u8 breath_barrier_turns : 4;
	u8 resistance_raised : 1;
	u8 unknown_1e7_5 : 3;
	u8 raised_turns : 4;
	u8 resistance_lowered : 2;
	u8 unknown_1e8_6 : 2;
	u8 lowered_turns : 4;
	u8 mirroring : 1;
	u8 unknown_1e9_5 : 3;
	u8 mirror_turns : 4;
	u8 shrouded : 1;
	u8 unknown_1ea_5 : 3;
	u8 shroud_turns : 4;
	u8 shroud_struck : 1;
	u8 countering : 1;
	u8 bulwark : 1;
	u8 pinned : 1;
	u8 pinned_turns : 4;
	u8 stunned : 2;
	u8 dodging : 1;
	u8 unknown_1ec_7 : 1;
	u8 dodge_turns : 4;
	u8 dance_sealed : 1;
	u8 unknown_1ed_5 : 3;
	u8 dance_seal_turns : 4;
	u8 breath_sealed : 1;
	u8 unknown_1ee_5 : 3;
	u8 breath_seal_turns : 4;
	u8 regenerating : 1;
	u8 unknown_1ef_5 : 3;
	u8 regeneration_turns : 4;
	u8 critical_ward : 1;
	u8 unknown_1f0_5 : 3;
	u8 critical_ward_turns : 4;
	u8 deep_breath : 1;
	u8 unknown_1f1_5 : 3;
	u8 deep_breath_turns : 4;
	u8 memorizing : 1;
	u8 memorized : 1;
	u8 exposed : 1;
	u8 revival_ready : 1;
	u8 revival_delay : 1;
	u8 revival_granted : 1;
	u8 healing_ready : 1;
	u8 healing_delay : 1;
	u8 healing_share : 2;
	u8 unknown_1f3_6 : 2;
	u8 tension : 3;
	u8 tension_spent : 1;
	u8 unknown_1f4_4 : 4;
	u8 unknown_1f5[3];
};

SIZE_IS(struct strengthening_shares, 6);
SIZE_IS(struct strengthening_table, 0x60);
SIZE_IS(struct fighter, 0x1f8);
FIELD_AT(struct fighter, name, 0x0);
FIELD_AT(struct fighter, species, 0x20);
FIELD_AT(struct fighter, rank, 0x22);
FIELD_AT(struct fighter, family, 0x23);
FIELD_AT(struct fighter, gender, 0x24);
FIELD_AT(struct fighter, experience_curves, 0x28);
FIELD_AT(struct fighter, growth_curves, 0x2c);
FIELD_AT(struct fighter, base_resistances, 0x44);
FIELD_AT(struct fighter, resistances, 0x63);
FIELD_AT(struct fighter, standing, 0x82);
FIELD_AT(struct fighter, defeated, 0x83);
FIELD_AT(struct fighter, without_spoils, 0x84);
FIELD_AT(struct fighter, level, 0x85);
FIELD_AT(struct fighter, max_level, 0x86);
FIELD_AT(struct fighter, base, 0x88);
FIELD_AT(struct fighter, hp_before_turn, 0x94);
FIELD_AT(struct fighter, hp, 0x96);
FIELD_AT(struct fighter, max_hp, 0x98);
FIELD_AT(struct fighter, mp, 0x9a);
FIELD_AT(struct fighter, max_mp, 0x9c);
FIELD_AT(struct fighter, attack, 0x9e);
FIELD_AT(struct fighter, defence, 0xa0);
FIELD_AT(struct fighter, agility, 0xa2);
FIELD_AT(struct fighter, wisdom, 0xa4);
FIELD_AT(struct fighter, experience, 0xa8);
FIELD_AT(struct fighter, least_gold, 0xac);
FIELD_AT(struct fighter, gold, 0xb0);
FIELD_AT(struct fighter, tactic, 0xb4);
FIELD_AT(struct fighter, former_tactic, 0xb8);
FIELD_AT(struct fighter, spurt_statistic, 0xbc);
FIELD_AT(struct fighter, spurt_first, 0xbd);
FIELD_AT(struct fighter, spurt_last, 0xbe);
FIELD_AT(struct fighter, traits, 0xbf);
FIELD_AT(struct fighter, strengthened, 0xc4);
FIELD_AT(struct fighter, strengthening, 0xc8);
FIELD_AT(struct fighter, scouted_changes, 0xd0);
FIELD_AT(struct fighter, weapon, 0xdc);
FIELD_AT(struct fighter, carried_items, 0xdd);
FIELD_AT(struct fighter, carried_odds, 0xdf);
FIELD_AT(struct fighter, groups, 0xe1);
FIELD_AT(struct fighter, group_points, 0xe4);
FIELD_AT(struct fighter, group_ranks, 0xe7);
FIELD_AT(struct fighter, free_points, 0xea);
FIELD_AT(struct fighter, opening_skills, 0xec);
FIELD_AT(struct fighter, known_skills, 0x10a);
FIELD_AT(struct fighter, group_effects, 0x146);
FIELD_AT(struct fighter, parents, 0x16e);
FIELD_AT(struct fighter, turn_state, 0x19e);
FIELD_AT(struct fighter, item, 0x19f);
FIELD_AT(struct fighter, action, 0x19f);
FIELD_AT(struct fighter, action_target, 0x1a0);
FIELD_AT(struct fighter, actions_taken, 0x1a1);
FIELD_AT(struct fighter, former_action, 0x1a2);
FIELD_AT(struct fighter, wit, 0x1a3);
FIELD_AT(struct fighter, pattern_turn, 0x1a6);
FIELD_AT(struct fighter, pattern_step, 0x1a8);
FIELD_AT(struct fighter, scouting_habit, 0x1aa);
FIELD_AT(struct fighter, item_habit, 0x1ab);
FIELD_AT(struct fighter, item_uses, 0x1ac);
FIELD_AT(struct fighter, candidates, 0x1ae);
FIELD_AT(struct fighter, unscathed, 0x1cf);
FIELD_AT(struct fighter, step_sound, 0x1d0);
FIELD_AT(struct fighter, attack_views, 0x1d4);
FIELD_AT(struct fighter, scouting_rate, 0x1d8);
FIELD_AT(struct fighter, scouting_hp, 0x1da);
FIELD_AT(struct fighter, memorized_skill, 0x1dc);

extern struct fighter fighters[FIGHTER_SLOTS];
extern struct statistics base_stats[FIGHTER_SLOTS];
extern struct fighter *panel_fighter;
extern struct fighter *ordered_fighter;
extern const struct strengthening_table strengthening_table;

static inline int side_of(int slot)
{
	return slot >> 2;
}

static inline int first_slot_of(int slot)
{
	return slot & SLOTS_PER_SIDE;
}

void strengthen_second_side(void);
void keep_base_statistics(u16 slot);
void fighter_from_monster(int slot, const struct monster *monster);
bool knows_skill(int slot, int value);
void restore_attack(int slot);
void restore_defence(int slot);
void restore_agility(int slot);
void restore_wisdom(int slot);
u16 apply_stage(int stage, u16 base);
u16 apply_stage_without_floor(int stage, u16 base);
bool has_dispellable_effect(u8 slot);
void dispel_effects(u8 slot);
void clear_effects(int slot);
bool has_hindrance(int slot);
void clear_hindrances(int slot);
void clear_fallen(int slot);
void clear_turn_protections(int slot);
s16 mp_cost_for(u32 skill, int slot);

#endif
