#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

void returned_formula_145(void)
{
	int slot = battle.caster;
	s16 amount;

	hits[slot].kind = HIT_DAMAGE;
	hits[slot].landed = false;
	if (current_skill_takes_hold(battle.target)) {
		slot = battle.caster;
		if (fighters[slot].hp > 1)
			hits[slot].amount = fighters[battle.target].hp - 1;
		else
			hits[slot].amount = 1;
	} else {
		hits[battle.caster].amount = 0;
	}
	slot = battle.caster;
	amount = weapon_family_bonus(slot, battle.target, battle.skill,
				     hits[slot].amount);
	slot = battle.caster;
	hits[slot].amount = amount;
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

void returned_formula_146(void)
{
	int slot = battle.caster;
	int hp = fighters[battle.target].hp;
	int reread;
	s16 amount;

	hits[slot].kind = HIT_DAMAGE;
	hits[slot].landed = false;
	hits[slot].amount = hp * 80 / 100 + 1;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	reread = battle.caster;
	amount = weapon_family_bonus(slot, battle.target, battle.skill,
				     hits[slot].amount);
	hits[reread].amount = amount;
	if (hits[reread].kind != HIT_DEATH && hits[battle.caster].amount)
		hits[battle.caster].landed = true;
	announce_skill_amount(battle.skill);
}
