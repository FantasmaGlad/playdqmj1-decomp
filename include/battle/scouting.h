#ifndef BATTLE_SCOUTING_H
#define BATTLE_SCOUTING_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "monster/monster.h"

#define FULL_GAUGE 10000

struct scouted_growth {
	u8 level;
	u8 unknown_1[3];
	u32 limit;
	u32 reached;
	u32 roll;
	u32 exchanged_limit;
};

SIZE_IS(struct scouted_growth, 0x14);
FIELD_AT(struct scouted_growth, level, 0x0);
FIELD_AT(struct scouted_growth, limit, 0x4);
FIELD_AT(struct scouted_growth, reached, 0x8);
FIELD_AT(struct scouted_growth, roll, 0xc);
FIELD_AT(struct scouted_growth, exchanged_limit, 0x10);

extern struct scouted_growth scouted_growth;

u16 scouting_share(int damage);
void feed_scouting_gauge(int target, int damage);
bool scouting_is_certain(int side);
bool is_gauge_full(int side);
u32 scouting_roll(int side);
void arm9_02054a40(int unknown_0);
u8 arm9_02054a98(void);
void arm9_02054b6c(const u8 *name);
void make_scouted_monster(void);
void take_exchanged_monster(void);

static inline bool is_scouted(int slot)
{
	return scouting_roll(side_of(battle.first_slot[0])) &&
	       slot == battle.scouting_targets[side_of(battle.first_slot[0])];
}

static inline void set_origin(struct monster *monster)
{
	switch (battle.mode) {
	case BATTLE_SOLO:
	case 0x10:
	case 0x20:
		monster->origin = arm9_02054a98() ? 5 : 3;
		break;
	case BATTLE_TRAINER:
	case BATTLE_MODE_11:
	case BATTLE_MODE_21:
		monster->origin = 2;
		break;
	case BATTLE_ARENA:
		monster->origin = 5;
		break;
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
	case BATTLE_WIFI_SYNCED:
		monster->origin = 0;
		break;
	}
}

static inline bool is_under_scouting(int slot, int side)
{
	return battle.scouting[side] == SCOUTING_UNDER_WAY &&
	       slot == battle.scouting_targets[side];
}

#endif
