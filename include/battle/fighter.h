#ifndef BATTLE_FIGHTER_H
#define BATTLE_FIGHTER_H

#include "types.h"

#define FIGHTER_SLOTS 8
#define SLOTS_PER_SIDE 4
#define NO_SLOT 0xff

enum standing {
	STANDING_UP = 0,
	STANDING_FALLEN = 1,
	STANDING_GONE = 0xfe,
	STANDING_ABSENT = 0xff,
};

enum turn_state {
	TURN_TO_PLAY = 2,
	TURN_DONE = 3,
};

struct traits {
	u8 evasive : 1;
	u8 metal_body : 1;
	u8 unknown_0_2 : 1;
	u8 double_action : 1;
	u8 critical_adept : 1;
	u8 metal_hunter : 1;
	u8 sure_hit : 1;
	u8 acts_last : 1;
	u8 acts_first : 1;
	u8 riposte : 1;
	u8 poison_attack : 1;
	u8 paralysis_attack : 1;
	u8 unknown_1_4 : 1;
	u8 hp_recovery : 1;
	u8 mp_recovery : 1;
	u8 healing_adept : 1;
	u8 element_1_adept : 1;
	u8 element_2_adept : 1;
	u8 element_3_adept : 1;
	u8 element_4_adept : 1;
	u8 element_5_adept : 1;
	u8 element_6_adept : 1;
	u8 critical_when_weak : 1;
	u8 unknown_2_7 : 1;
	u8 mp_saver : 1;
	u8 mp_miser : 1;
	u8 weapon_master : 1;
	u8 unknown_3_3 : 5;
};

struct fighter {
	u8 name[0x20];
	u16 species;
	u8 unknown_022;
	u8 family;
	u8 unknown_024[0x3f];
	u8 resistance[28];
	u8 unknown_07f[3];
	u8 standing;
	u8 unknown_083[2];
	u8 level;
	u8 unknown_086[0x10];
	u16 hp;
	u16 max_hp;
	u16 mp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
	u8 unknown_0a6[0x19];
	struct traits traits;
	u8 unknown_0c3[0x19];
	u8 weapon;
	u8 unknown_0dd[0x2d];
	u8 known_skills[30];
	u8 unknown_128[0x76];
	u8 turn_state;
	union {
		u8 item;
		u8 action;
	};
	u8 action_target;
	u8 unknown_1a1;
	u8 unknown_1a2[0x3b];
	u8 unknown_1dd_0 : 1;
	u8 guarding : 1;
	u8 critical : 1;
	u8 unknown_1dd_3 : 1;
	u8 warded : 1;
	u8 poisoned : 2;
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
	u8 unknown_1eb_4 : 1;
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
	u8 unknown_1f2_5 : 1;
	u8 exposed : 1;
	u8 revival_ready : 1;
	u8 unknown_1f3;
	u8 tension : 3;
	u8 tension_spent : 1;
	u8 unknown_1f4_4 : 4;
	u8 unknown_1f5[3];
};

struct base_stats {
	u8 unknown_0[4];
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
};

SIZE_IS(struct traits, 4);
SIZE_IS(struct fighter, 0x1f8);
SIZE_IS(struct base_stats, 0xc);
FIELD_AT(struct fighter, traits, 0xbf);
FIELD_AT(struct fighter, item, 0x19f);

extern struct fighter fighters[FIGHTER_SLOTS];
extern struct base_stats base_stats[FIGHTER_SLOTS];

static inline int side_of(int slot)
{
	return slot >> 2;
}

static inline int first_slot_of(int slot)
{
	return slot & SLOTS_PER_SIDE;
}

void restore_attack(int slot);
void restore_defence(int slot);
int restore_agility(int slot);
void restore_wisdom(int slot);
u16 apply_stage(int stage, u16 base);
void clear_effects(int slot);
void clear_fallen(int slot);
void clear_turn_protections(int slot);
s16 mp_cost_for(u32 skill, int slot);

#endif
