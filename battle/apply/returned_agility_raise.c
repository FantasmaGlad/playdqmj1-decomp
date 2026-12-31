#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"

static inline void settle_agility_rise(bool sharply)
{
	clear_hit(battle.caster);
	if (agility_at_limit(&fighters[battle.target]))
		land_without_stages(battle.caster);
	else
		offer_stages(
			battle.caster,
			sharply ? sharp_rise(
					  fighters[battle.target].agility_stage)
				: 1);
}

static inline bool announce_agility_ceiling(void)
{
	if (!agility_at_limit(&fighters[battle.target]))
		return false;
	announce_limit_of_agility();
	return true;
}

void returned_formula_49(void)
{
	settle_agility_rise(true);
	frame_returned_messages();
	if (announce_agility_ceiling())
		return;
	if (hits[battle.caster].amount == 2) {
		battle.messages[0].number = 49;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 50;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
	announce_raised_agility_back_to_none(battle.caster);
}

void returned_formula_50(void)
{
	settle_agility_rise(false);
	frame_returned_messages();
	if (announce_agility_ceiling())
		return;
	battle.messages[0].number = 50;
	finish_announcement();
	announce_raised_agility_back_to_none(battle.caster);
}
