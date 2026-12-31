#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/returned_formulas.h"

void returned_formula_100(void)
{
	returned_formula_0();
}

void returned_formula_104(void)
{
	returned_formula_0();
}

void returned_formula_105(void)
{
	returned_formula_0();
}

void returned_formula_107(void)
{
	returned_formula_0();
}

void returned_formula_108(void)
{
	returned_formula_0();
}

void returned_formula_109(void)
{
	returned_formula_0();
}

void returned_formula_110(void)
{
	returned_formula_0();
}

void returned_formula_111(void)
{
	returned_formula_0();
}

void returned_formula_112(void)
{
	returned_formula_0();
}

void returned_formula_113(void)
{
	returned_formula_0();
}

void returned_formula_114(void)
{
	returned_formula_0();
}

void returned_formula_115(void)
{
	returned_formula_0();
}

void returned_formula_116(void)
{
	returned_formula_0();
}

void returned_formula_117(void)
{
	returned_formula_0();
}

void returned_formula_103(void)
{
	returned_formula_0();
	hits[battle.caster].amount *= 2;
}

void returned_formula_106(void)
{
	int slot;

	returned_formula_0();
	slot = battle.caster;
	hits[slot].amount /= 10;
	if (hits[slot].kind == HIT_DEATH)
		return;
	slot = battle.caster;
	hits[slot].landed = hits[slot].amount != 0;
}
