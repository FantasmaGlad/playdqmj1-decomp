#ifndef BATTLE_RETURNED_EFFECTS_H
#define BATTLE_RETURNED_EFFECTS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/stage_drops.h"
#include "battle/struck_effects.h"
#include "battle/takes_hold.h"
#include "save/player.h"
#include "sound/effect.h"
#include "text/window.h"

static inline int drop_attack_in_return(void)
{
	struct fighter *fighter = &fighters[battle.target];

	if (fighter->attack_stage != 2)
		return drop_attack_by_stage();
	fighter->attack_stage = 0;
	fighter->attack_stage_turns = 0;
	return 41;
}

static inline void blunt_in_return(void)
{
	if (!blow_reached_target(battle.caster) ||
	    fighters[battle.target].attack_stage < -1 ||
	    !attack_drop_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	show_text(drop_attack_in_return());
}

static inline void steal_item_in_return(void)
{
	u8 item;

	if (!may_steal(battle.caster))
		return;
	item = item_to_steal(battle.target);
	if (!item)
		return;
	copy_fighter_name(battle.target, 0);
	name_side_in_message(battle.target);
	copy_table_text(0, 8, item, 32);
	arm9_0203639c(item);
	keep_stolen_item(item);
}

#endif
