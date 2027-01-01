#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"

void returned_formula_98(void)
{
	int caster = battle.caster;
	int target = battle.target;
	int roll;
	int slot;
	s16 amount;

	hits[caster].landed = false;
	roll = draw_for_battle() % 41 + 160;
	slot = battle.caster;
	hits[caster].amount = fighters[target].level + roll;
	hits[caster].kind = HIT_DAMAGE;
	amount = tense_power(caster, target, hits[caster].amount);
	hits[slot].amount = amount;
	caster = battle.caster;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[caster].amount = amount;
	land_amount(caster);
	announce_skill_amount(battle.skill);
}
