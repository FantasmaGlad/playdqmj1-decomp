#ifndef BATTLE_SKILL_STRIKES_H
#define BATTLE_SKILL_STRIKES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/sides.h"
#include "skill/skill.h"

static inline void strike_slot(int slot, u8 source)
{
	s16 amount;

	hits[slot].landed = false;
	hits[slot].amount = power_between(source, battle.target);
	hits[slot].kind = HIT_DAMAGE;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[slot].amount = amount;
	land_amount(slot);
}

static inline void strike_caster(void)
{
	int slot = battle.caster;
	int reread;
	s16 amount;

	hits[slot].landed = false;
	hits[slot].amount = power_between(slot, battle.target);
	hits[slot].kind = HIT_DAMAGE;
	reread = battle.caster;
	amount = scale_by_returned_resistance(battle.skill, battle.target,
					      hits[slot].amount);
	hits[reread].amount = amount;
	if (hits[reread].kind != HIT_DEATH && hits[battle.caster].amount)
		hits[battle.caster].landed = true;
}

static inline void spend_tension_of_caster(void)
{
	struct skill_limits limits = skill_limits(battle.skill);

	if (limits.uses_tension && fighters[battle.caster].tension)
		fighters[battle.caster].tension_spent = true;
}

static inline void strike_by_skill(void)
{
	int slot = battle.target;
	int reread;
	s16 amount;

	amount = power_of_skill(slot);
	hits[slot].amount = amount;
	reread = battle.target;
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate(slot);
	hits[reread].amount = amount;
	if (hits[reread].kind != HIT_DEATH && hits[battle.target].amount)
		hits[battle.target].landed = true;
	announce_skill_amount(battle.skill);
}

static inline void weigh_skill_on_slot(int slot)
{
	s16 amount;

	hits[slot].amount = power_of_skill((u8)slot);
	hits[slot].kind = HIT_DAMAGE;
	amount = resistance_rate((u8)slot);
	hits[slot].amount = amount;
	land_amount(slot);
}

static inline void weigh_skill_on_side(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			weigh_skill_on_slot(slot);
	}
	announce_skill_amount(battle.skill);
}

#endif
