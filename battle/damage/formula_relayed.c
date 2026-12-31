#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"

static inline void strike_scaled(int tenths)
{
	int slot;

	strike_target();
	slot = battle.target;
	hits[slot].amount = hits[slot].amount * tenths / 10;
}

void formula_80(void)
{
	strike_scaled(11);
}

void formula_81(void)
{
	strike_scaled(13);
}

void formula_82(void)
{
	strike_scaled(11);
}

void formula_83(void)
{
	strike_scaled(13);
}

void formula_84(void)
{
	strike_scaled(11);
}

void formula_85(void)
{
	strike_scaled(13);
}

void formula_86(void)
{
	strike_scaled(11);
}

void formula_87(void)
{
	strike_scaled(13);
}

void formula_88(void)
{
	strike_scaled(11);
}

void formula_89(void)
{
	strike_scaled(13);
}

void formula_90(void)
{
	strike_scaled(11);
}

void formula_91(void)
{
	strike_scaled(13);
}

void formula_92(void)
{
	strike_scaled(11);
}

void formula_93(void)
{
	strike_scaled(13);
}

void formula_94(void)
{
	strike_target();
}

void formula_95(void)
{
	strike_target();
	if (fighters[battle.target].family == 2)
		hits[battle.target].amount += hits[battle.target].amount >> 1;
}

void formula_96(void)
{
	strike_target();
	if (fighters[battle.target].family == 8)
		hits[battle.target].amount *= 2;
}
