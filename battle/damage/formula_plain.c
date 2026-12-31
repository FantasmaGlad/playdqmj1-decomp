#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"

void plain_attack(void)
{
	int weapon = fighters[battle.caster].weapon;

	if (weapon >= 125 && weapon <= 134 &&
	    battle.scouting[side_of(battle.caster)] != SCOUTING_UNDER_WAY)
		formula_97();
	else
		strike_target();
}

void formula_100(void)
{
	strike_target();
}

void formula_103(void)
{
	strike_target();
	hits[battle.target].amount *= 2;
}

void formula_104(void)
{
	strike_target();
}

void formula_105(void)
{
	strike_target();
}

void formula_106(void)
{
	int slot;

	strike_target();
	slot = battle.target;
	hits[slot].amount /= 10;
	if (hits[slot].kind == HIT_DEATH)
		return;
	slot = battle.target;
	hits[slot].landed = hits[slot].amount != 0;
}

void formula_107(void)
{
	strike_target();
}

void formula_108(void)
{
	strike_target();
}

void formula_109(void)
{
	strike_target();
}

void formula_110(void)
{
	strike_target();
}

void formula_111(void)
{
	strike_target();
}

void formula_112(void)
{
	strike_target();
}

void formula_113(void)
{
	strike_target();
}

void formula_114(void)
{
	strike_target();
}

void formula_115(void)
{
	strike_target();
}

void formula_116(void)
{
	strike_target();
}

void formula_117(void)
{
	strike_target();
}
