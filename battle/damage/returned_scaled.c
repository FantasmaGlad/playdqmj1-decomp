#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"

static inline void scale_returned(int tenths)
{
	int slot = battle.caster;

	hits[slot].amount = hits[slot].amount * tenths / 10;
}

static void raise_returned_by_tenth(void)
{
	returned_formula_0();
	scale_returned(11);
}

static void raise_returned_by_three_tenths(void)
{
	returned_formula_0();
	scale_returned(13);
}

static void cut_returned(int slot, int percent)
{
	int share = hits[slot].amount * percent;

	hits[slot].amount = share / 100 + (share % 100 != 0);
}

static void strike_back_from(int slot)
{
	int caster = battle.caster;

	battle.caster = slot;
	returned_formula_0();
	battle.caster = caster;
}

void returned_formula_80(void)
{
	strike_target();
	scale_returned(11);
}

void returned_formula_81(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_82(void)
{
	raise_returned_by_tenth();
}

void returned_formula_83(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_84(void)
{
	raise_returned_by_tenth();
}

void returned_formula_85(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_86(void)
{
	raise_returned_by_tenth();
}

void returned_formula_87(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_88(void)
{
	raise_returned_by_tenth();
}

void returned_formula_89(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_90(void)
{
	raise_returned_by_tenth();
}

void returned_formula_91(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_92(void)
{
	raise_returned_by_tenth();
}

void returned_formula_93(void)
{
	raise_returned_by_three_tenths();
}

void returned_formula_94(void)
{
	returned_formula_0();
}

void returned_formula_95(void)
{
	returned_formula_0();
	if (fighters[battle.target].family == 2) {
		int slot = battle.caster;

		hits[slot].amount += hits[slot].amount >> 1;
	}
}

void returned_formula_96(void)
{
	returned_formula_0();
	if (fighters[battle.target].family == 8) {
		int slot = battle.caster;

		hits[slot].amount *= 2;
	}
}

void returned_formula_97(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];
	int struck = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		strike_back_from(slot);
		struck++;
		if (struck == 2)
			cut_returned(slot, 75);
		else if (struck == 3)
			cut_returned(slot, 50);
	}
}
