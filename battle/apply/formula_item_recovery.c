#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/sides.h"

static void heal_target_by_item(void)
{
	if (!fighters[battle.target].standing) {
		s16 amount;

		hits[battle.target].kind = HIT_HEALING;
		amount = power_of_item();
		hits[battle.target].amount = amount;
		hold_at_max_hp(battle.target);
		land_amount(battle.target);
	}
	frame_returned_messages();
	battle.messages[0].number = 0x111;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

static void heal_side_by_item(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];
	int named = first;
	int count = 0;
	int slot;

	for (slot = first; slot < end; slot++) {
		s16 amount;

		if (fighters[slot].standing)
			continue;
		hits[slot].kind = HIT_HEALING;
		amount = power_of_item();
		hits[slot].amount = amount;
		hold_at_max_hp(slot);
		land_and_count(slot, &named, &count);
	}
	announce_side_healing(count, named);
}

static void restore_target_mp_by_item(void)
{
	if (!fighters[battle.target].standing) {
		s16 amount;
		int slot;

		hits[battle.target].kind = HIT_HEALING;
		amount = power_of_item();
		slot = battle.target;
		hits[slot].amount = amount;
		if (hits[slot].amount + fighters[slot].mp >
		    fighters[slot].max_mp)
			hits[slot].amount =
				fighters[slot].max_mp - fighters[slot].mp;
		land_amount(battle.target);
	}
	frame_returned_messages();
	battle.messages[0].number = 29;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void formula_191(void)
{
	frame_returned_messages();
	battle.messages[1].number = 452;
	battle.messages[0].number = battle.messages[1].number;
	name_fighter_in_message(0, battle.target);
}

void formula_192(void)
{
	heal_target_by_item();
}

void formula_193(void)
{
	heal_target_by_item();
}

void formula_194(void)
{
	heal_target_by_item();
}

void formula_195(void)
{
	heal_side_by_item();
}

void formula_196(void)
{
	heal_side_by_item();
}

void formula_197(void)
{
	restore_target_mp_by_item();
}

void formula_198(void)
{
	restore_target_mp_by_item();
}
