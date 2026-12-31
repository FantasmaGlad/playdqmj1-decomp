#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"

void formula_199(void)
{
	if (!fighters[battle.target].standing) {
		int slot = battle.target;

		hits[slot].kind = HIT_HEALING;
		hits[slot].amount = fighters[slot].max_mp - fighters[slot].mp;
		land_amount(slot);
	}
	frame_returned_messages();
	battle.messages[0].number = 29;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void formula_200(void)
{
	if (may_be_revived(battle.target)) {
		int slot = battle.target;

		hits[slot].kind = HIT_REVIVAL;
		hits[slot].amount = fighters[slot].max_hp * 50 / 100 + 1;
		hits[slot].landed = true;
	} else {
		clear_hit(battle.target);
	}
	frame_returned_messages();
	if (may_be_revived(battle.target)) {
		battle.messages[1].number = 31;
		battle.messages[0].number = 30;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 30;
		battle.messages[1].number = 365;
		name_fighter_in_message(0, battle.target);
	}
}
