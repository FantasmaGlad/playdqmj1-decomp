#ifndef BATTLE_STRIKE_STEPS_H
#define BATTLE_STRIKE_STEPS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"

static inline int guard_of_target(void)
{
	return battle.interceptors[side_of(battle.target)].slot;
}

static inline void show_message(const struct battle_message *message)
{
	open_battle_message((u8)message->unknown_0, (u8)message->unknown_2,
			    message->number, 2);
}

static inline void copy_skill_name(void)
{
	copy_table_text(0, 4, battle.skill, 16);
}

static inline void leave_strike(void)
{
	battle.strike_step = 16;
	battle.status_step = 0;
}

static inline bool strikes_whole_side(void)
{
	return arm9_02036124(battle.caster, battle.skill) == 1 &&
	       !battle.strikes_side;
}

static inline bool is_struck_directly(int slot)
{
	return !hits[slot].reflected && hits[slot].kind != HIT_DRAIN;
}

static inline bool someone_is_struck(void)
{
	int end = end_of_side(battle.target);
	bool struck = false;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (hits[slot].landed && is_struck_directly(slot))
			struck = true;
	}
	return struck;
}

#endif
