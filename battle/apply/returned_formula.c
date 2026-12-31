#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "skill/skill.h"

static void heal_slot(int slot)
{
	const struct fighter *caster;
	s16 amount;

	offer_share_of_max_hp(slot);
	amount = tense_power(battle.caster, battle.target, hits[slot].amount);
	hits[slot].amount = amount;
	caster = &fighters[battle.caster];
	if (hits[slot].amount + caster->hp > caster->max_hp)
		hits[slot].amount = caster->max_hp - caster->hp;
	if (hits[slot].kind != HIT_DEATH && hits[slot].amount)
		hits[slot].landed = true;
}

static void announce_returned_healing(void)
{
	frame_returned_messages();
	battle.messages[0].number = 0x111;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

static inline void cap_to_missing_hp(int offered, int written)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (hits[offered].amount + fighter->hp > fighter->max_hp)
		hits[written].amount = fighter->max_hp - fighter->hp;
}

static inline void offer_power_as_healing(void)
{
	int slot = battle.caster;

	hits[slot].kind = HIT_HEALING;
	hits[slot].landed = false;
	hits[slot].amount = power_between(slot, battle.target);
	cap_to_missing_hp(slot, battle.caster);
	land_amount(battle.caster);
	announce_returned_healing();
}

static bool heals_by_power(void)
{
	return !plays_both_sides() &&
	       first_slot_of(battle.target) == battle.first_slot[1] &&
	       skill_foe_power_min(battle.skill) > 0 &&
	       skill_foe_power_max(battle.skill) > 0;
}

static void heal_by_power(int slot)
{
	hits[slot].kind = HIT_HEALING;
	hits[slot].landed = false;
	hits[slot].amount = power_between((u8)slot, battle.target);
	cap_to_missing_hp(slot, slot);
	land_amount(slot);
}

void returned_formula_29(void)
{
	offer_power_as_healing();
}

void returned_formula_30(void)
{
	offer_power_as_healing();
}

void returned_formula_31(void)
{
	int slot = battle.caster;

	hits[slot].kind = HIT_HEALING;
	hits[slot].landed = false;
	if (heals_by_power()) {
		s16 amount = power_between(battle.caster, battle.target);

		slot = battle.caster;
		hits[slot].amount = amount;
		cap_to_missing_hp(slot, slot);
	} else {
		hits[battle.caster].amount = fighters[battle.target].max_hp -
					     fighters[battle.target].hp;
	}
	land_amount(battle.caster);
	announce_returned_healing();
}

void returned_formula_32(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		hits[slot].landed = false;
		if (fighters[battle.target].standing == STANDING_UP)
			heal_by_power(slot);
	}
	announce_returned_healing();
}

static void heal_by_power_or_fully(int slot)
{
	hits[slot].kind = HIT_HEALING;
	hits[slot].landed = false;
	if (heals_by_power()) {
		s16 amount = power_between((u8)slot, battle.target);

		hits[slot].amount = amount;
		cap_to_missing_hp(slot, slot);
	} else {
		hits[slot].amount = fighters[battle.target].max_hp -
				    fighters[battle.target].hp;
	}
	land_amount(slot);
}

void returned_formula_33(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		hits[slot].landed = false;
		if (fighters[battle.target].standing == STANDING_UP)
			heal_by_power_or_fully(slot);
	}
	announce_returned_healing();
}

void returned_formula_174(void)
{
	int first = first_slot_of(battle.caster);
	int end = first + battle.count[side_with(battle.caster)];

	for (int slot = first; slot < end; slot++) {
		hits[slot].landed = false;
		if (fighters[battle.target].standing == STANDING_UP)
			heal_slot(slot);
	}
	announce_returned_healing();
}

void returned_formula_175(void)
{
}
