#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"

static void lose_mp(int amount)
{
	struct fighter *fighter = &fighters[battle.target];

	fighter->mp = fighter->mp >= amount ? fighter->mp - amount : 0;
}

static void gain_mp(int amount)
{
	struct fighter *fighter = &fighters[battle.target];

	fighter->mp += amount;
	if (fighter->mp > fighter->max_mp)
		fighter->mp = fighter->max_mp;
}

void change_target_mp(int slot)
{
	int amount;

	switch (hits[slot].kind) {
	case HIT_DAMAGE:
		lose_mp(hits[slot].amount);
		break;
	case HIT_HEALING:
	case HIT_REVIVAL:
		gain_mp(hits[slot].amount);
		break;
	case HIT_DEATH:
		if (hits[slot].landed)
			fighters[battle.target].mp = 0;
		break;
	case HIT_DRAIN:
		amount = hits[slot].amount;
		lose_mp(amount);
		gain_mp(amount);
		break;
	}
}

static void change_reflected_mp(void)
{
	for (u8 slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (hits[slot].reflected)
			change_target_mp(slot);
	}
}

void returned_apply_function_1(void)
{
	int caster;

	if (strikes_all()) {
		change_reflected_mp();
		return;
	}
	caster = battle.caster;
	if (hits[caster].reflected)
		change_target_mp(caster);
}

static inline void offer_spent_mp(void)
{
	int slot = battle.caster;

	hits[slot].kind = HIT_HEALING;
	hits[slot].landed = false;
	hits[slot].amount = battle.mp_spent;
	if (hits[slot].amount >
	    fighters[battle.target].max_mp - fighters[battle.target].mp)
		hits[battle.caster].amount = fighters[battle.target].max_mp -
					     fighters[battle.target].mp;
	land_amount(battle.caster);
	frame_returned_messages();
	battle.messages[0].number = 29;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_34(void)
{
	offer_spent_mp();
}

void returned_formula_35(void)
{
	offer_spent_mp();
}
