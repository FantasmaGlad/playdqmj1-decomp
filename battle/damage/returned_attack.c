#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "skill/skill.h"

static void raise_to_best_blow(void)
{
	int slot = battle.caster;
	s16 amount = hits[slot].amount;
	s16 best;

	if (skill_flags(fighters[slot].action).physical)
		best = physical_damage(battle.target);
	else
		best = power_between(battle.caster, battle.target);
	if (amount < best)
		hits[battle.caster].amount = best;
}

static void spend_tension(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	if (fighter->tension)
		fighter->tension_spent = true;
}

void land_returned_attack(void)
{
	int slot = battle.caster;
	u16 attack = fighters[slot].attack;
	int percent;
	s16 amount;

	hits[slot].landed = false;
	percent = draw_for_battle() % 10 + 95;
	slot = battle.caster;
	hits[slot].amount = attack * percent / 100;
	hits[slot].kind = HIT_DAMAGE;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[battle.caster].amount = amount;
	if (skill_limits(battle.skill).uses_tension) {
		raise_to_best_blow();
		spend_tension();
	}
	land_amount(battle.caster);
}
