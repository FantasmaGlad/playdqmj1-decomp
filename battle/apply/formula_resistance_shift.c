#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/takes_hold.h"

void formula_78(void)
{
	int slot = battle.target;

	frame_returned_messages();
	hits[slot].landed = true;
	if (fighters[battle.target].resistance_raised)
		battle.messages[0].number = 111;
	else
		battle.messages[0].number = 109;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
	if (fighters[battle.target].resistance_lowered) {
		battle.messages[0].number = 113;
		name_fighter_in_message(0, battle.target);
	}
	pick_next_target();
}

static void announce_to_side(bool own)
{
	battle.messages[0].number = own ? 119 : 118;
	name_side_in_message(battle.target);
}

static void announce_to_target(bool own)
{
	battle.messages[0].number = own ? 117 : 116;
	name_fighter_in_message(0, battle.target);
}

void formula_79(void)
{
	int lowered;
	bool own;

	if (current_skill_takes_hold(battle.target))
		hits[battle.target].landed = true;
	else
		hits[battle.target].landed = false;
	lowered = fighters[battle.target].resistance_lowered;
	frame_returned_messages();
	own = first_slot_of(battle.target) == battle.first_slot[1];
	if (lowered)
		announce_to_side(own);
	else
		announce_to_target(own);
	finish_announcement();
	if (fighters[battle.target].resistance_raised) {
		battle.messages[0].number = 113;
		name_fighter_in_message(0, battle.target);
	}
	pick_next_target();
}
