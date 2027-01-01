#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "skill/skill.h"

void strike_target(void)
{
	int slot = battle.target;
	s16 amount;

	amount = normal_physical_damage(slot);
	hits[slot].amount = amount;
	if (hits[slot].kind == HIT_DEATH)
		return;
	slot = battle.target;
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate(slot);
	slot = battle.target;
	hits[slot].amount = amount;
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

static void raise_to_boosted_hit(void)
{
	s16 critical = hits[battle.target].amount;
	s16 power;
	s16 boosted;

	if (skill_flags(fighters[battle.caster].action).physical)
		power = normal_physical_damage(battle.target);
	else
		power = power_of_skill(battle.target);
	boosted = power * 120 / 100;
	if (critical < boosted)
		hits[battle.target].amount = boosted;
	if (fighters[battle.caster].tension)
		fighters[battle.caster].tension_spent = true;
}

void critical_damage(void)
{
	int attack = fighters[battle.caster].attack;
	int percent = draw_for_battle() % 10 + 95;
	int slot = battle.target;
	s16 amount;

	hits[slot].amount = attack * percent / 100;
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate(slot);
	hits[battle.target].amount = amount;
	if (skill_limits(battle.skill).uses_tension)
		raise_to_boosted_hit();
	land_amount(battle.target);
}
