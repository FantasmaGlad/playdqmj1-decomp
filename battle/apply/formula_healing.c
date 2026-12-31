#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "skill/skill.h"

static inline void announce_target_healing(int number)
{
	frame_returned_messages();
	battle.messages[0].number = number;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

static inline void heal_target_by_skill(void)
{
	int slot = battle.target;
	s16 amount;

	hits[slot].kind = HIT_HEALING;
	amount = power_of_skill(slot);
	hits[slot].amount = amount;
	if (hits[slot].amount + fighters[slot].hp > fighters[slot].max_hp) {
		slot = battle.target;
		hits[slot].amount = fighters[slot].max_hp - fighters[slot].hp;
	}
	land_amount(battle.target);
	announce_target_healing(0x111);
}

static inline bool has_foe_power(int slot)
{
	return !plays_both_sides() &&
	       first_slot_of(slot) == battle.first_slot[1] &&
	       skill_foe_power_min(battle.skill) > 0 &&
	       skill_foe_power_max(battle.skill) > 0;
}

static inline void offer_missing_hp(int slot)
{
	hits[slot].amount = fighters[slot].max_hp - fighters[slot].hp;
}

static inline void offer_healing_by_skill(int slot)
{
	s16 amount = power_of_skill((u8)slot);

	hits[slot].amount = amount;
	hold_at_max_hp(slot);
}

static inline void restore_spent_mp_to_target(void)
{
	int slot = battle.target;

	hits[slot].kind = HIT_HEALING;
	hits[slot].amount = battle.mp_spent;
	if (hits[slot].amount > fighters[slot].max_mp - fighters[slot].mp)
		hits[slot].amount = fighters[slot].max_mp - fighters[slot].mp;
	land_amount(slot);
	announce_target_healing(29);
}

void formula_29(void)
{
	heal_target_by_skill();
}

void formula_30(void)
{
	heal_target_by_skill();
}

void formula_31(void)
{
	hits[battle.target].kind = HIT_HEALING;
	if (has_foe_power(battle.target)) {
		s16 amount = power_of_skill(battle.target);
		int slot = battle.target;

		hits[slot].amount = amount;
		hold_at_max_hp(slot);
	} else {
		offer_missing_hp(battle.target);
	}
	land_amount(battle.target);
	announce_target_healing(0x111);
}

void formula_32(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];
	int named = first;
	int count = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		hits[slot].kind = HIT_HEALING;
		offer_healing_by_skill(slot);
		land_and_count(slot, &named, &count);
	}
	announce_side_healing(count, named);
}

void formula_33(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];
	int named = first;
	int count = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		hits[slot].kind = HIT_HEALING;
		if (has_foe_power(slot))
			offer_healing_by_skill(slot);
		else
			offer_missing_hp(slot);
		land_and_count(slot, &named, &count);
	}
	announce_side_healing(count, named);
}

void formula_34(void)
{
	restore_spent_mp_to_target();
}

void formula_35(void)
{
	restore_spent_mp_to_target();
}
