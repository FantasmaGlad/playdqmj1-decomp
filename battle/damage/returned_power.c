#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/skill_strikes.h"

static inline void strike_caster_by_power(void)
{
	strike_caster();
	announce_returned_amount(battle.skill);
}

static inline void strike_side_by_power(bool each_as_source)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			strike_slot(slot,
				    each_as_source ? slot : battle.caster);
	}
	announce_returned_amount(battle.skill);
}

void returned_formula_0(void)
{
	int slot = battle.caster;
	s16 amount;

	hits[slot].kind = HIT_DAMAGE;
	hits[slot].amount = physical_damage(battle.target);
	hits[slot].landed = false;
	if (hits[slot].kind == HIT_DEATH)
		return;
	slot = battle.caster;
	hits[slot].kind = HIT_DAMAGE;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	slot = battle.caster;
	hits[slot].amount = amount;
	land_amount(slot);
	announce_returned_amount(battle.skill);
}

void returned_formula_2(void)
{
	strike_caster_by_power();
}

void returned_formula_3(void)
{
	strike_caster_by_power();
}

void returned_formula_4(void)
{
	strike_caster_by_power();
}

void returned_formula_5(void)
{
	strike_caster_by_power();
}

void returned_formula_6(void)
{
	strike_side_by_power(false);
}

void returned_formula_7(void)
{
	strike_side_by_power(true);
}

void returned_formula_8(void)
{
	strike_side_by_power(true);
}

void returned_formula_9(void)
{
	strike_side_by_power(true);
}

void returned_formula_10(void)
{
	strike_side_by_power(true);
}

void returned_formula_11(void)
{
	strike_side_by_power(true);
}

void returned_formula_12(void)
{
	strike_side_by_power(true);
}

void returned_formula_13(void)
{
	strike_side_by_power(true);
}

void returned_formula_14(void)
{
	strike_caster_by_power();
}

void returned_formula_15(void)
{
	strike_side_by_power(true);
}

void returned_formula_16(void)
{
	strike_side_by_power(true);
}

void returned_formula_17(void)
{
	strike_side_by_power(true);
}

void returned_formula_18(void)
{
	strike_caster_by_power();
}

void returned_formula_19(void)
{
	strike_caster_by_power();
}

void returned_formula_20(void)
{
	strike_caster_by_power();
}

void returned_formula_21(void)
{
	strike_caster_by_power();
}

void returned_formula_22(void)
{
	strike_caster_by_power();
}

void returned_formula_23(void)
{
	strike_caster_by_power();
}

void returned_formula_24(void)
{
	strike_caster_by_power();
}

void returned_formula_25(void)
{
	strike_caster_by_power();
}
