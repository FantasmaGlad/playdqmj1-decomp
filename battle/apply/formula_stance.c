#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"

void formula_1(void)
{
	battle.action_step = 5;
	fighters[battle.caster].guarding = true;
}

void formula_142(void)
{
	battle.action_step = 5;
	fighters[battle.caster].countering = true;
}

void formula_143(void)
{
	battle.action_step = 5;
	fighters[battle.caster].bulwark = true;
}

void formula_144(void)
{
	strike_target();
	hits[battle.target].amount *= 2;
	fighters[battle.caster].exposed = true;
}
