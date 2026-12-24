#ifndef BATTLE_BATTLE_H
#define BATTLE_BATTLE_H

#include "types.h"
#include "battle/fighter.h"
#include "skill/skill.h"

enum battle_mode {
	BATTLE_SOLO = 0x00,
	BATTLE_TRAINER = 0x01,
	BATTLE_ARENA = 0x02,
	BATTLE_MODE_11 = 0x11,
	BATTLE_MODE_21 = 0x21,
	BATTLE_WIFI_A = 0x40,
	BATTLE_WIFI_B = 0x41,
	BATTLE_WIFI_SYNCED = 0x80,
};

enum outcome {
	OUTCOME_NONE = 0,
	OUTCOME_SCOUTED = 1,
	OUTCOME_FALLEN = 2,
};

enum refusal {
	REFUSAL_NONE = 0,
	REFUSAL_MP = 1,
	REFUSAL_2 = 2,
	REFUSAL_SPELL_SEALED = 3,
	REFUSAL_SIDE_SEALED = 4,
	REFUSAL_BREATH_SEALED = 5,
	REFUSAL_DANCE_SEALED = 6,
};

enum side_effect {
	SIDE_SEALED = 0x08,
	SIDE_HEADWIND = 0x20,
	SIDE_INTERCEPTING = 0x40,
};

enum scouting {
	SCOUTING_DONE = 2,
};

struct battle_message {
	u16 unknown_0;
	u16 unknown_2;
	u16 number;
};

struct interceptor {
	u8 unknown_0;
	u8 slot;
};

struct battle {
	u8 mode;
	u8 unknown_001;
	u8 first_slot[2];
	u8 count[2];
	u16 turn;
	u8 caster;
	u8 target;
	u8 skill;
	u8 refusal;
	u8 unknown_00c[8];
	u16 mp_spent;
	u8 unknown_016[0xe];
	struct battle_message messages[2];
	u8 action_rank;
	u8 action_count;
	u8 order[FIGHTER_SLOTS];
	u8 unknown_03a;
	u8 surprised_side;
	u8 unknown_03c[5];
	u8 side_effects[2];
	u8 turn_effects[2];
	struct interceptor interceptors[2];
	u8 unknown_049[0xbf];
	u8 scouting[2];
	u8 unknown_10a[0x50];
	u16 unknown_15a;
	u8 unknown_15c[0xc];
	u16 unknown_168;
	u8 unknown_16a[0x10];
	u16 unknown_17a;
	u8 unknown_17c[0xc];
};

struct aim_tables {
	const u8 *items;
	const void *allies;
	const void *foes;
};

SIZE_IS(struct battle_message, 6);
SIZE_IS(struct interceptor, 2);
SIZE_IS(struct battle, 0x188);
SIZE_IS(struct aim_tables, 0xc);
FIELD_AT(struct battle, interceptors, 0x45);

typedef void (*aim_fn)(int slot);

extern struct battle battle;
extern const aim_fn aims[];
extern struct aim_tables aim_tables;
extern const u16 mp_refusal_messages[SKILL_COUNT];
extern const u16 breath_refusal_messages[SKILL_COUNT];
extern const u16 dance_refusal_messages[SKILL_COUNT];

static inline bool plays_both_sides(void)
{
	return battle.mode == BATTLE_WIFI_SYNCED ||
	       battle.mode == BATTLE_WIFI_A || battle.mode == BATTLE_WIFI_B ||
	       battle.mode == BATTLE_ARENA;
}

u32 draw_for_battle(void);
bool pass_status_gate(void);
u8 check_action_allowed(void);
void pay_mp(void);
int overlay1_021bcc64(void);
int settle_sides(void);
void end_turn(void);
void aim_master_item(int slot);
void announce_action(int skill, int caster, int target);
void announce_refusal(int refusal);
void open_battle_message(int unknown_0, int unknown_1, int number,
			 int unknown_3);
bool name_side_in_message(int slot);
bool name_fighter_in_message(int place, int slot);
bool copy_fighter_name(int slot, int column);
void copy_table_text(int bank, int table, int entry, int column);
u16 arm9_0203637c(int slot);
u8 arm9_020677a0(u8 side);
bool arm9_020677e8(const u8 *name, u16 species, u8 unknown_2);
u16 arm9_02067994(u16 skill);
int overlay1_021dffa4(int skill, int caster, int target);
void move_battle_camera(int move, int slot);

#endif
