#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/returned_formulas.h"

void returned_formula_1(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	battle.action_step = 5;
	fighter->guarding = true;
}
