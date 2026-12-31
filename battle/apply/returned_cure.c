#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"

void returned_apply_function_2(void)
{
	struct fighter *fighter;

	if (!came_back(battle.caster))
		return;
	fighter = &fighters[battle.target];
	fighter->poisoned = false;
	fighter->envenomed = false;
}

void returned_apply_function_3(void)
{
	struct fighter *fighter;

	if (!came_back(battle.caster))
		return;
	fighter = &fighters[battle.target];
	if ((fighter->asleep || fighter->paralysed) &&
	    fighter->turn_state == TURN_TO_PLAY)
		fighter->turn_state = TURN_DONE;
	fighter = &fighters[battle.target];
	fighter->paralysed = false;
	fighter->paralysis_turns = 0;
	fighter->asleep = false;
	fighter->sleep_turns = 0;
}

void returned_formula_39(void)
{
	hits[battle.caster].landed = fighters[battle.target].poisoned ||
				     fighters[battle.target].envenomed;
	frame_returned_messages();
	battle.messages[0].number = 32;
	battle.messages[1].number = 25;
	name_side_in_message(battle.target);
}

void returned_formula_40(void)
{
	hits[battle.caster].landed = fighters[battle.target].paralysed ||
				     fighters[battle.target].asleep;
	frame_returned_messages();
	if (fighters[battle.target].paralysed)
		battle.messages[0].number = 33;
	else
		battle.messages[0].number = 34;
	battle.messages[1].number = 25;
	name_side_in_message(battle.target);
}
