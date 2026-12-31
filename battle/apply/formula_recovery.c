#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/takes_hold.h"

static void offer_revival(int slot)
{
	hits[slot].kind = HIT_REVIVAL;
	hits[slot].amount = fighters[slot].max_hp - fighters[slot].hp;
	hits[slot].landed = true;
}

static void offer_full_healing(int slot)
{
	hits[slot].kind = HIT_HEALING;
	hits[slot].amount = fighters[slot].max_hp - fighters[slot].hp;
	land_amount(slot);
}

static void announce_revival_attempt(void)
{
	frame_returned_messages();
	battle.messages[0].number = 30;
	if (may_be_revived(battle.target))
		battle.messages[1].number = 31;
	else
		battle.messages[1].number = 365;
	name_fighter_in_message(0, battle.target);
}

void formula_36(void)
{
	if (may_be_revived(battle.target) && roll_60_in_100()) {
		int slot = battle.target;
		int max_hp = fighters[slot].max_hp;

		hits[slot].kind = HIT_REVIVAL;
		hits[slot].amount =
			(max_hp & 1) + (max_hp >> 1) - fighters[slot].hp;
		hits[slot].landed = true;
	} else {
		clear_hit(battle.target);
	}
	announce_revival_attempt();
}

void formula_37(void)
{
	if (may_be_revived(battle.target))
		offer_revival(battle.target);
	else
		clear_hit(battle.target);
	announce_revival_attempt();
}

void formula_38(void)
{
	if (battle.target == battle.caster) {
		battle.action_step = 5;
	} else if (fighters[battle.target].standing == STANDING_FALLEN &&
		   fighters[battle.target].hp < 1) {
		offer_revival(battle.target);
		frame_returned_messages();
		battle.messages[0].number = 30;
		battle.messages[1].number = 31;
		name_fighter_in_message(0, battle.target);
	} else {
		offer_full_healing(battle.target);
		frame_returned_messages();
		battle.messages[0].number = 0x111;
		battle.messages[1].number = 25;
		name_fighter_in_message(0, battle.target);
	}
	overlay1_021a6540();
}

void formula_39(void)
{
	if (fighters[battle.target].poisoned ||
	    fighters[battle.target].envenomed)
		hits[battle.target].landed = true;
	frame_returned_messages();
	battle.messages[0].number = 32;
	battle.messages[1].number = 25;
	name_side_in_message(battle.target);
}

void formula_40(void)
{
	if (fighters[battle.target].paralysed || fighters[battle.target].asleep)
		hits[battle.target].landed = true;
	frame_returned_messages();
	if (fighters[battle.target].paralysed) {
		battle.messages[0].number = 33;
		battle.messages[1].number = 25;
		name_side_in_message(battle.target);
	} else {
		battle.messages[0].number = 34;
		battle.messages[1].number = 25;
		name_side_in_message(battle.target);
	}
	overlay1_021a6540();
}

void formula_189(void)
{
	if (!fighters[battle.caster].revival_granted) {
		frame_returned_messages();
		battle.messages[1].number = 212;
		battle.messages[0].number = battle.messages[1].number;
		name_side_in_message(battle.caster);
		return;
	}
	if (may_be_revived(battle.target))
		offer_revival(battle.target);
	frame_returned_messages();
	if (may_be_revived(battle.target)) {
		battle.messages[0].number = 30;
		battle.messages[1].number = 31;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 30;
		battle.messages[1].number = 365;
		name_fighter_in_message(0, battle.target);
	}
	overlay1_021a6540();
}
