#include "battle/amend.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"

static inline void cap_amount_on_caster(void)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < hits[battle.caster].amount)
		hits[battle.caster].amount = skill_limits(battle.skill).ceiling;
	if (hits[battle.caster].amount < 0)
		hits[battle.caster].amount = 0;
}

static inline void strike_caster_by_level(void)
{
	int base = fighters[battle.caster].level * 2 + 25;
	int spread = scatter(base, 11);
	int slot;
	s16 amount;

	hits[battle.caster].landed = false;
	if (draw_for_battle() & 1)
		spread = -spread;
	slot = battle.caster;
	hits[slot].amount = base + spread;
	hits[slot].kind = HIT_DAMAGE;
	amount = adept_power(slot, battle.skill, hits[slot].amount);
	slot = battle.caster;
	hits[slot].amount = amount;
	amount = tense_power(slot, battle.target, hits[battle.target].amount);
	slot = battle.caster;
	hits[slot].amount = amount;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[battle.caster].amount = amount;
	cap_amount_on_caster();
	land_amount(battle.caster);
	announce_skill_amount(battle.skill);
}

static inline void strike_slot_by_level(int slot, int base, int spread)
{
	s16 amount;

	hits[slot].landed = false;
	if (draw_for_battle() & 1)
		spread = -spread;
	hits[slot].amount = base + spread;
	hits[slot].kind = HIT_DAMAGE;
	amount = adept_power(battle.caster, battle.skill, hits[slot].amount);
	hits[slot].amount = amount;
	amount = tense_power(battle.caster, battle.target, hits[slot].amount);
	hits[slot].amount = amount;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	settle_level_strike(slot);
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

static void strike_side_light(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			int base = fighters[slot].level * 2 + 20;

			strike_slot_by_level(slot, base, scatter(base, 21));
		}
	}
}

static void strike_side_heavy(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			int base = fighters[slot].level * 2 + 120;

			strike_slot_by_level(slot, base, scatter(base, 11));
		}
	}
}

void returned_formula_130(void)
{
	strike_caster_by_level();
}

void returned_formula_131(void)
{
	strike_side_light();
}

void returned_formula_132(void)
{
	strike_side_heavy();
}

void returned_formula_133(void)
{
	strike_caster_by_level();
}

void returned_formula_134(void)
{
	strike_side_light();
}

void returned_formula_135(void)
{
	strike_side_heavy();
}

void returned_formula_136(void)
{
	strike_caster_by_level();
}

void returned_formula_137(void)
{
	strike_side_light();
}

void returned_formula_138(void)
{
	strike_side_heavy();
}

void returned_formula_139(void)
{
	strike_caster_by_level();
}

void returned_formula_140(void)
{
	strike_side_light();
}

void returned_formula_141(void)
{
	strike_side_heavy();
}
