#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/result_messages.h"

static void charge_tension(int step)
{
	hits[battle.caster].kind = HIT_EFFECT;
	if (fighters[battle.caster].tension < 4) {
		int slot = battle.caster;
		int tension = fighters[slot].tension;

		hits[slot].amount = step;
		if (tension + step > 4)
			hits[slot].amount = 4 - tension;
		hits[battle.caster].landed = true;
	} else {
		hits[battle.caster].amount = 0;
		hits[battle.caster].landed = false;
	}
}

void formula_177(void)
{
	hits[battle.caster].kind = HIT_EFFECT;
	if (fighters[battle.caster].tension < 4) {
		hits[battle.caster].amount = 1;
		hits[battle.caster].landed = true;
	} else {
		hits[battle.caster].amount = 0;
		hits[battle.caster].landed = false;
	}
	frame_returned_messages();
	switch (fighters[battle.caster].tension) {
	case 0:
		battle.messages[0].number = 302;
		name_side_in_message(battle.caster);
		break;
	case 1:
		battle.messages[0].number = 303;
		name_side_in_message(battle.caster);
		break;
	case 2:
		battle.messages[0].number = 304;
		name_side_in_message(battle.caster);
		break;
	case 3:
		battle.messages[0].number = 305;
		name_side_in_message(battle.caster);
		break;
	}
	battle.messages[1].number = 25;
}

void formula_178(void)
{
	charge_tension(2);
	frame_returned_messages();
	switch (fighters[battle.caster].tension) {
	case 0:
		battle.messages[0].number = 303;
		name_side_in_message(battle.caster);
		break;
	case 1:
		battle.messages[0].number = 304;
		name_side_in_message(battle.caster);
		break;
	case 2:
	case 3:
		battle.messages[0].number = 305;
		name_side_in_message(battle.caster);
		break;
	}
	battle.messages[1].number = 25;
}

void formula_179(void)
{
	charge_tension(4);
	frame_returned_messages();
	switch (fighters[battle.caster].tension) {
	case 0:
	case 1:
	case 2:
	case 3:
		battle.messages[0].number = 305;
		name_side_in_message(battle.caster);
		break;
	}
	battle.messages[1].number = 25;
}
