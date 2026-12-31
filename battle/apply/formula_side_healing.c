#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/skill_strikes.h"

void formula_190(void)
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
		offer_share_of_max_hp(slot);
		amount =
			tense_power(battle.caster, (u8)slot, hits[slot].amount);
		hits[slot].amount = amount;
		spend_tension_of_caster();
		hold_at_max_hp(slot);
		land_and_count(slot, &named, &count);
	}
	announce_side_healing(count, named);
}
