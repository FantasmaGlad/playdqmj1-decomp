#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"

static inline void end_waiting_turn(struct fighter *fighter)
{
	if (fighter->turn_state == TURN_TO_PLAY)
		fighter->turn_state = TURN_DONE;
}

static inline void drop_paralysis(struct fighter *fighter)
{
	fighter->paralysed = false;
	fighter->paralysis_turns = 0;
}

void apply_function_2(void)
{
	struct fighter *fighter;

	if (!took_hold(battle.target))
		return;
	fighter = &fighters[battle.target];
	fighter->poisoned = false;
	fighter->envenomed = false;
}

void apply_function_3(void)
{
	struct fighter *fighter;

	if (!took_hold(battle.target))
		return;
	fighter = &fighters[battle.target];
	if (fighter->asleep || fighter->paralysed)
		end_waiting_turn(fighter);
	fighter = &fighters[battle.target];
	drop_paralysis(fighter);
	fighter->asleep = false;
	fighter->sleep_turns = 0;
}

void apply_function_32(void)
{
	struct fighter *fighter;

	if (!took_hold(battle.target))
		return;
	fighter = &fighters[battle.target];
	if (fighter->paralysed)
		end_waiting_turn(fighter);
	drop_paralysis(&fighters[battle.target]);
}

void apply_function_33(void)
{
	struct fighter *fighter;

	if (!took_hold(battle.target))
		return;
	fighter = &fighters[battle.target];
	if (fighter->asleep || fighter->paralysed || fighter->confused)
		end_waiting_turn(fighter);
	fighter = &fighters[battle.target];
	fighter->poisoned = false;
	fighter->envenomed = false;
	drop_paralysis(fighter);
	fighter->asleep = false;
	fighter->sleep_turns = 0;
	drop_confusion(fighter);
}
