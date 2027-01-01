#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/sides.h"
#include "battle/skill_strikes.h"

static void strike_as_target(int slot)
{
	u8 target = battle.target;

	battle.target = slot;
	strike_target();
	battle.target = target;
}

static void weaken_blow(int slot, int rank)
{
	s16 amount = hits[slot].amount;

	if (rank == 2)
		hits[slot].amount = amount * 75 / 100 +
				    (amount * 70 / 100 * 100 != amount * 70);
	else if (rank == 3)
		hits[slot].amount =
			amount * 50 / 100 + (amount * 50 % 100 != 0);
}

void formula_97(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];
	int struck = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		strike_as_target(slot);
		struck++;
		weaken_blow(slot, struck);
	}
}

static void strike_by_mp_spent(int slot)
{
	s16 amount;

	hits[slot].amount = battle.mp_spent * 2;
	amount = tense_power(battle.caster, (u8)slot, hits[slot].amount);
	hits[slot].amount = amount;
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate((u8)slot);
	hits[slot].amount = amount;
	spend_tension_of_caster();
	land_amount(slot);
}

void formula_77(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			strike_by_mp_spent(slot);
	}
	announce_skill_amount(battle.skill);
}
