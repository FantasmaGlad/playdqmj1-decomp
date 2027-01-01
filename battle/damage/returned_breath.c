#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"

static void breathe_on_slot(int slot)
{
	s16 amount;

	hits[slot].landed = false;
	amount = power_between((u8)slot, battle.target);
	hits[slot].amount = amount;
	hits[slot].kind = HIT_DAMAGE;
	amount = boost_with_deep_breath(battle.target, (u8)slot,
					hits[slot].amount);
	hits[slot].amount = amount;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	land_amount(slot);
}

static void breathe_on_side(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			breathe_on_slot(slot);
	}
	announce_returned_amount(battle.skill);
}

static void spend_on_slot(int slot)
{
	s16 amount;

	hits[slot].landed = false;
	hits[slot].amount = battle.mp_spent * 2;
	amount = tense_power(battle.caster, battle.target, hits[slot].amount);
	hits[slot].amount = amount;
	hits[slot].kind = HIT_DAMAGE;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	land_amount(slot);
}

void returned_formula_69(void)
{
	breathe_on_side();
}

void returned_formula_70(void)
{
	breathe_on_side();
}

void returned_formula_71(void)
{
	breathe_on_side();
}

void returned_formula_72(void)
{
	breathe_on_side();
}

void returned_formula_73(void)
{
	breathe_on_side();
}

void returned_formula_74(void)
{
	breathe_on_side();
}

void returned_formula_75(void)
{
	breathe_on_side();
}

void returned_formula_76(void)
{
	breathe_on_side();
}

void returned_formula_77(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			spend_on_slot(slot);
	}
	announce_returned_amount(battle.skill);
}
