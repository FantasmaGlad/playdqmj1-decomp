#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/skill_strikes.h"

static inline void strike_caster_by_mark(void)
{
	strike_caster();
	announce_skill_amount(battle.skill);
}

static inline void strike_side_by_mark(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			strike_slot(slot, slot);
	}
	announce_skill_amount(battle.skill);
}

static void strike_by_level_of_target(int slot)
{
	u32 roll;
	s16 amount;

	hits[slot].landed = false;
	roll = draw_for_battle();
	hits[slot].amount = roll % 41 + 160 + fighters[battle.target].level;
	hits[slot].kind = HIT_DAMAGE;
	amount = tense_power(slot, battle.target, hits[battle.target].amount);
	hits[slot].amount = amount;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

void returned_formula_99(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			strike_by_level_of_target(slot);
	}
}

void returned_formula_118(void)
{
	strike_caster_by_mark();
}

void returned_formula_119(void)
{
	strike_side_by_mark();
}

void returned_formula_120(void)
{
	strike_side_by_mark();
}

void returned_formula_121(void)
{
	strike_caster_by_mark();
}

void returned_formula_122(void)
{
	strike_side_by_mark();
}

void returned_formula_123(void)
{
	strike_side_by_mark();
}

void returned_formula_124(void)
{
	strike_caster_by_mark();
}

void returned_formula_125(void)
{
	strike_side_by_mark();
}

void returned_formula_126(void)
{
	strike_side_by_mark();
}

void returned_formula_127(void)
{
	strike_caster_by_mark();
}

void returned_formula_128(void)
{
	strike_side_by_mark();
}

void returned_formula_129(void)
{
	strike_side_by_mark();
}
