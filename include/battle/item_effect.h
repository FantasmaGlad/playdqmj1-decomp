#ifndef BATTLE_ITEM_EFFECT_H
#define BATTLE_ITEM_EFFECT_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/teams.h"

static inline void announce_item(void)
{
	copy_master_name(battle.caster, 0);
	name_side_in_message(battle.caster);
	copy_table_text(0, 8, battle.skill, 16);
	copy_fighter_name(battle.target, 32);
	name_fighter_in_message(0, battle.target);
	arm9_0203639c(battle.skill);
	open_battle_message(1, 2, item_use_message(battle.skill), 2);
	start_skill_effect(battle.skill, battle.target, 6);
	battle.item_step = 2;
}

static inline bool lands_on_target_side(void)
{
	int end = end_of_side(battle.target);
	bool lands = false;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (hits[slot].landed)
			lands = true;
	}
	return lands;
}

static inline void show_item_effect(void)
{
	if (lands_on_target_side())
		start_skill_effect(battle.skill, battle.target, 7);
	else
		start_skill_effect(battle.skill, battle.target, 8);
	battle.item_step = 6;
}

#endif
