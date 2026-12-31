#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static inline bool agility_cannot_drop(void)
{
	return fighters[battle.target].agility_stage < -1 ||
	       !fighters[battle.target].agility;
}

static inline void settle_agility_drop(bool sharply)
{
	clear_hit(battle.caster);
	if (agility_cannot_drop()) {
		if (skill_54_takes_hold(battle.target))
			land_without_stages(battle.caster);
		else
			clear_hit(battle.caster);
	} else if (skill_54_takes_hold(battle.target)) {
		offer_stages(
			battle.caster,
			sharply ? sharp_drop(
					  fighters[battle.target].agility_stage)
				: -1);
	} else {
		clear_hit(battle.caster);
	}
}

static inline bool announce_agility_failure(void)
{
	if (!agility_cannot_drop())
		return false;
	announce_by_side(54, 0x11b);
	finish_announcement();
	return true;
}

static inline void announce_agility_recovery(void)
{
	if (hits[battle.caster].amount + fighters[battle.target].agility_stage)
		return;
	if (fighters[battle.target].agility <= 1)
		return;
	battle.messages[0].number = 55;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_51(void)
{
	settle_agility_drop(true);
	frame_returned_messages();
	if (announce_agility_failure())
		return;
	if (hits[battle.caster].amount == -2)
		announce_by_side(51, 0x11a);
	else
		announce_by_side(52, 0x119);
	finish_announcement();
	announce_agility_recovery();
}

void returned_formula_52(void)
{
	settle_agility_drop(false);
	frame_returned_messages();
	if (announce_agility_failure())
		return;
	announce_by_side(52, 0x119);
	finish_announcement();
	announce_agility_recovery();
}
