#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

void formula_163(void)
{
	settle_on_target(free_to_act(battle.target) &&
			 pin_or_stun_takes_hold(battle.target));
	frame_returned_messages();
	announce_pinning();
}

void formula_164(void)
{
	settle_on_target(free_and_unpinned(battle.target) &&
			 skill_175_takes_hold(battle.target));
	frame_returned_messages();
	battle.messages[0].number = 288;
	finish_announcement();
	pick_next_target();
}

void formula_165(void)
{
	settle_on_target(fighters[battle.target].standing != STANDING_FALLEN &&
			 skill_176_takes_hold(battle.target));
	frame_returned_messages();
	announce_dance_seal();
	pick_next_target();
}

void formula_166(void)
{
	settle_on_target(fighters[battle.target].standing != STANDING_FALLEN &&
			 skill_177_takes_hold(battle.target));
	frame_returned_messages();
	announce_breath_seal();
}

static inline int reached_slot(void)
{
	if (!is_covered(battle.target))
		return battle.target;
	return battle.interceptors[side_of(battle.target)].slot;
}

static inline void name_fighter_and_side(int slot)
{
	name_fighter_in_message(0, slot);
	name_side_in_message(slot);
}

static inline void announce_venom(int slot, int number)
{
	battle.messages[0].number = number;
	if (fighters[slot].envenomed) {
		battle.messages[1].number = 330;
		name_fighter_and_side(slot);
	} else if (fighters[slot].poisoned) {
		battle.messages[1].number = 329;
		name_fighter_and_side(slot);
	} else {
		battle.messages[1].number = 19;
		name_fighter_in_message(0, slot);
	}
}

void formula_147(void)
{
	int slot = reached_slot();

	if (fighters[slot].paralysed)
		clear_hit(battle.target);
	else
		settle_on_target(sleep_takes_hold(slot));
	frame_returned_messages();
	if (fighters[slot].asleep) {
		battle.messages[0].number = side_with(slot) ? 69 : 71;
		battle.messages[1].number = 67;
		name_side_in_message(slot);
		name_fighter_in_message(0, slot);
	} else {
		battle.messages[0].number = side_with(slot) ? 68 : 70;
		battle.messages[1].number = 19;
		name_fighter_in_message(0, slot);
	}
	pick_next_target();
}

void formula_148(void)
{
	int slot = reached_slot();

	if (fighters[slot].paralysed)
		clear_hit(battle.target);
	else
		settle_on_target(paralysis_takes_hold(slot));
	frame_returned_messages();
	if (fighters[slot].paralysed) {
		battle.messages[0].number = 130;
		battle.messages[1].number = 131;
		name_fighter_and_side(slot);
	} else {
		battle.messages[0].number = 129;
		battle.messages[1].number = 19;
		name_fighter_in_message(0, slot);
	}
	pick_next_target();
}

void formula_149(void)
{
	int slot = reached_slot();

	if (fighters[slot].poisoned || fighters[slot].envenomed)
		clear_hit(battle.target);
	else
		settle_on_target(skill_112_takes_hold(slot));
	frame_returned_messages();
	announce_venom(slot, 127);
	pick_next_target();
}

void formula_150(void)
{
	int slot = reached_slot();

	if (fighters[slot].envenomed)
		clear_hit(battle.target);
	else
		settle_on_target(poison_takes_hold(slot));
	frame_returned_messages();
	announce_venom(slot, 128);
	pick_next_target();
}

void formula_151(void)
{
	int slot = reached_slot();

	if (fighters[slot].standing == STANDING_FALLEN ||
	    fighters[slot].paralysed || fighters[slot].asleep)
		clear_hit(battle.target);
	else
		settle_on_target(confusion_takes_hold(slot));
	frame_returned_messages();
	if (fighters[slot].confused) {
		battle.messages[0].number = 88;
		battle.messages[1].number = 86;
		name_fighter_in_message(0, slot);
	} else {
		battle.messages[0].number = 87;
		battle.messages[1].number = 19;
		name_fighter_in_message(0, slot);
	}
	arm9_0203637c(slot);
	pick_next_target();
}
