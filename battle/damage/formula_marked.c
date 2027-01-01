#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/skill_strikes.h"
#include "battle/takes_hold.h"

void formula_118(void)
{
	strike_by_skill();
}

void formula_119(void)
{
	weigh_skill_on_side();
}

void formula_120(void)
{
	weigh_skill_on_side();
}

void formula_121(void)
{
	strike_by_skill();
}

void formula_122(void)
{
	weigh_skill_on_side();
}

void formula_123(void)
{
	weigh_skill_on_side();
}

void formula_124(void)
{
	strike_by_skill();
}

void formula_125(void)
{
	weigh_skill_on_side();
}

void formula_126(void)
{
	weigh_skill_on_side();
}

void formula_127(void)
{
	int slot = battle.target;
	int reread;
	s16 amount;

	hits[slot].amount = power_of_skill(slot);
	reread = battle.target;
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate(slot);
	hits[reread].amount = amount;
	if (hits[reread].kind != HIT_DEATH && hits[battle.target].amount)
		hits[battle.target].landed = true;
	announce_skill_amount(battle.skill);
}

void formula_128(void)
{
	weigh_skill_on_side();
}

void formula_129(void)
{
	weigh_skill_on_side();
}

void formula_145(void)
{
	int slot = battle.target;
	s16 amount;

	hits[slot].kind = HIT_DAMAGE;
	if (current_skill_takes_hold(slot)) {
		slot = battle.target;
		if (fighters[slot].hp > 1)
			hits[slot].amount = fighters[slot].hp - 1;
		else
			hits[slot].amount = 1;
	} else {
		hits[battle.target].amount = 0;
	}
	slot = battle.target;
	amount = weapon_family_bonus(battle.caster, slot, battle.skill,
				     hits[slot].amount);
	slot = battle.target;
	hits[slot].amount = amount;
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

void formula_146(void)
{
	int slot = battle.target;
	int hp = fighters[slot].hp;
	int reread;
	s16 amount;

	hits[slot].kind = HIT_DAMAGE;
	hits[slot].amount = hp * 80 / 100 + 1;
	amount = resistance_rate(slot);
	hits[slot].amount = amount;
	reread = battle.target;
	amount = weapon_family_bonus(battle.caster, slot, battle.skill,
				     hits[slot].amount);
	hits[reread].amount = amount;
	if (hits[reread].kind != HIT_DEATH && hits[battle.target].amount)
		hits[battle.target].landed = true;
	announce_skill_amount(battle.skill);
}
