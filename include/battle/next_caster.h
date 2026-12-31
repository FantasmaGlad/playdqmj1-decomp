#ifndef BATTLE_NEXT_CASTER_H
#define BATTLE_NEXT_CASTER_H

#include "types.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"
#include "net/wireless.h"

#define MASTER_PLACE 3
#define FIRST_ACTION_MESSAGE 576

static inline bool is_console_in_step(void)
{
	u16 message;

	if (battle.mode != BATTLE_WIFI_SYNCED)
		return true;
	message = battle.action_rank + FIRST_ACTION_MESSAGE;
	if (!arm9_0205cf6c(message)) {
		arm9_0205cef8(message, NULL, 0);
		return false;
	}
	arm9_020361a4();
	return true;
}

static inline void forget_reactions(void)
{
	battle.reactions.returned = false;
	battle.reactions.unknown_0_1 = false;
	battle.reactions.intercepted = false;
	battle.reactions.unknown_0_3 = false;
	battle.reactions.unknown_0_4 = false;
	battle.reactions.countered = false;
	battle.reactions.without_effect = false;
	battle.reactions.unknown_0_7 = false;
}

static inline void forget_last_action(void)
{
	clear_hits();
	battle.strikes_side = 0;
	battle.strikes = 0;
	battle.next_target = NO_SLOT;
	battle.wait = 0;
	battle.unknown_040 = 0;
	battle.scouting_bonus = -1;
	forget_kept_action();
	forget_reactions();
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++) {
		fighters[slot].shroud_struck = false;
		fighters[slot].memorized = false;
	}
	turn_end_step = 0;
	camera_move.step = 0;
	clear_amount_display();
}

static inline bool can_play(const struct fighter *fighter)
{
	return fighter->standing == STANDING_UP &&
	       !(fighter->turn_state & 0x80) &&
	       fighter->turn_state != TURN_DONE;
}

static inline bool call_next_caster(void)
{
	if (battle.action_rank >= battle.action_count) {
		battle.action_step = 10;
		return false;
	}
	battle.caster = battle.order[battle.action_rank];
	if ((battle.caster & 3) == MASTER_PLACE) {
		battle.action_step = 11;
		battle.item_step = 0;
		return false;
	}
	if (!can_play(&fighters[battle.caster])) {
		battle.action_step = 10;
		return false;
	}
	return true;
}

#endif
