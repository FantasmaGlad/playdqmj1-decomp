#ifndef BATTLE_SIDES_H
#define BATTLE_SIDES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"

static inline bool plays_both_sides(void)
{
	return battle.mode == BATTLE_WIFI_SYNCED ||
	       battle.mode == BATTLE_WIFI_A || battle.mode == BATTLE_WIFI_B ||
	       battle.mode == BATTLE_ARENA;
}

static inline bool is_against_trainer(void)
{
	return battle.mode == BATTLE_TRAINER || battle.mode == BATTLE_MODE_11 ||
	       battle.mode == BATTLE_MODE_21;
}

static inline bool faces_master(void)
{
	return battle.mode == BATTLE_TRAINER || battle.mode == BATTLE_MODE_11 ||
	       battle.mode == BATTLE_MODE_21 || plays_both_sides();
}

static inline int side_with(int slot)
{
	return first_slot_of(slot) != battle.first_slot[0];
}

static inline int side_against(int slot)
{
	return !side_with(slot);
}

static inline int end_of_side(int slot)
{
	return first_slot_of(slot) + battle.count[side_with(slot)];
}

#endif
