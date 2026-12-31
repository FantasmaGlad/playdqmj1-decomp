#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static inline void settle_defence_rise(bool sharply)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].pinned)
		return;
	if (defence_at_limit(&fighters[battle.target]))
		land_without_stages(battle.caster);
	else
		offer_stages(
			battle.caster,
			sharply ? sharp_rise(
					  fighters[battle.target].defence_stage)
				: 1);
}

static inline void settle_defence_drop(bool sharply)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].pinned)
		return;
	if (defence_at_floor(&fighters[battle.target])) {
		if (skill_50_takes_hold(battle.target))
			land_without_stages(battle.caster);
		else
			clear_hit(battle.caster);
	} else if (skill_50_takes_hold(battle.target)) {
		offer_stages(
			battle.caster,
			sharply ? sharp_drop(
					  fighters[battle.target].defence_stage)
				: -1);
	} else {
		clear_hit(battle.caster);
	}
}

static inline bool announce_defence_ceiling(void)
{
	if (!defence_at_limit(&fighters[battle.target]))
		return false;
	battle.messages[0].number = 46;
	finish_announcement();
	return true;
}

static inline bool announce_defence_floor(void)
{
	if (!defence_at_floor(&fighters[battle.target]))
		return false;
	announce_by_side(47, 280);
	finish_announcement();
	return true;
}

static inline void announce_defence_recovery(void)
{
	if (hits[battle.caster].amount + fighters[battle.target].defence_stage)
		return;
	if (fighters[battle.target].defence <= 1)
		return;
	battle.messages[0].number = 48;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_45(void)
{
	settle_defence_rise(true);
	frame_returned_messages();
	if (announce_defence_ceiling())
		return;
	if (hits[battle.caster].amount == 2) {
		battle.messages[0].number = 42;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 43;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
	announce_raised_defence_back_to_none(battle.caster);
}

void returned_formula_46(void)
{
	settle_defence_rise(false);
	frame_returned_messages();
	if (announce_defence_ceiling())
		return;
	battle.messages[0].number = 43;
	finish_announcement();
	announce_raised_defence_back_to_none(battle.caster);
}

void returned_formula_47(void)
{
	settle_defence_drop(true);
	frame_returned_messages();
	if (announce_defence_floor())
		return;
	if (hits[battle.caster].amount == -2)
		announce_by_side(44, 279);
	else
		announce_by_side(45, 278);
	finish_announcement();
	announce_defence_recovery();
}

void returned_formula_48(void)
{
	settle_defence_drop(false);
	frame_returned_messages();
	if (announce_defence_floor())
		return;
	announce_by_side(45, 278);
	finish_announcement();
	announce_defence_recovery();
}
