#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

void formula_201(void)
{
	if (!fighters[battle.target].standing &&
	    fighters[battle.target].paralysed)
		hits[battle.target].landed = true;
	frame_returned_messages();
	battle.messages[0].number = 33;
	battle.messages[1].number = 25;
	name_side_in_message(battle.target);
}

void formula_202(void)
{
	if (!fighters[battle.target].standing &&
	    (fighters[battle.target].poisoned ||
	     fighters[battle.target].envenomed ||
	     fighters[battle.target].paralysed ||
	     fighters[battle.target].asleep ||
	     fighters[battle.target].confused))
		hits[battle.target].landed = true;
	frame_returned_messages();
	battle.messages[0].number = 183;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

static void announce_seal_lifted(void)
{
	bool sealed = fighters[battle.target].spell_sealed;

	frame_returned_messages();
	if (sealed) {
		if (!side_with(battle.target)) {
			battle.messages[0].number = 78;
			battle.messages[1].number = 74;
			name_side_in_message(battle.target);
			name_fighter_in_message(0, battle.target);
		} else {
			battle.messages[0].number = 76;
			battle.messages[1].number = 74;
			name_side_in_message(battle.target);
			name_fighter_in_message(0, battle.target);
		}
	} else if (!side_with(battle.target)) {
		battle.messages[0].number = 77;
		battle.messages[1].number = 19;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 75;
		battle.messages[1].number = 19;
		name_fighter_in_message(0, battle.target);
	}
}

void formula_203(void)
{
	if (!fighters[battle.target].standing) {
		if (spell_seal_takes_hold(battle.target))
			hits[battle.target].landed = true;
		else
			clear_hit(battle.target);
	}
	announce_seal_lifted();
}

void formula_204(void)
{
	bool raised;

	if (!fighters[battle.target].standing)
		hits[battle.target].landed = true;
	raised = fighters[battle.target].resistance_raised;
	frame_returned_messages();
	if (raised) {
		battle.messages[0].number = 111;
		battle.messages[1].number = 25;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 109;
		battle.messages[1].number = 25;
		name_fighter_in_message(0, battle.target);
	}
	if (fighters[battle.target].resistance_lowered) {
		battle.messages[0].number = 113;
		name_fighter_in_message(0, battle.target);
	}
}
