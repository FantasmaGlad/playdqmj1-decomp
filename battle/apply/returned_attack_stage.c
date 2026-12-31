#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static bool exceeds_one_stage(int stage)
{
	return stage > 1;
}

static inline void settle_attack_rise(bool sharply)
{
	clear_hit(battle.caster);
	if (exceeds_one_stage(fighters[battle.target].attack_stage))
		land_without_stages(battle.caster);
	else
		offer_stages(
			battle.caster,
			sharply ? sharp_rise(
					  fighters[battle.target].attack_stage)
				: 1);
}

static inline void settle_attack_drop(bool sharply)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].attack_stage < -1) {
		if (skill_46_takes_hold(battle.target))
			land_without_stages(battle.caster);
		else
			clear_hit(battle.caster);
	} else if (skill_46_takes_hold(battle.target)) {
		offer_stages(
			battle.caster,
			sharply ? sharp_drop(
					  fighters[battle.target].attack_stage)
				: -1);
	} else {
		clear_hit(battle.caster);
	}
}

static inline bool announce_attack_ceiling(void)
{
	if (!exceeds_one_stage(fighters[battle.target].attack_stage))
		return false;
	battle.messages[0].number = 39;
	finish_announcement();
	return true;
}

static inline bool announce_attack_floor(void)
{
	if (fighters[battle.target].attack_stage >= -1)
		return false;
	announce_by_side(0x115, 40);
	finish_announcement();
	return true;
}

static inline void announce_attack_return(void)
{
	if (hits[battle.caster].amount + fighters[battle.target].attack_stage)
		return;
	battle.messages[0].number = 41;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_41(void)
{
	settle_attack_rise(true);
	frame_returned_messages();
	if (announce_attack_ceiling())
		return;
	if (hits[battle.caster].amount == 2) {
		battle.messages[0].number = 35;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 36;
	}
	finish_announcement();
	announce_attack_return();
}

void returned_formula_42(void)
{
	settle_attack_rise(false);
	frame_returned_messages();
	if (announce_attack_ceiling())
		return;
	battle.messages[0].number = 36;
	finish_announcement();
	announce_attack_return();
}

void returned_formula_43(void)
{
	settle_attack_drop(true);
	frame_returned_messages();
	if (announce_attack_floor())
		return;
	if (hits[battle.caster].amount == -2)
		announce_by_side(37, 0x114);
	else
		announce_by_side(38, 0x113);
	finish_announcement();
	announce_attack_return();
}

void returned_formula_44(void)
{
	settle_attack_drop(false);
	frame_returned_messages();
	if (announce_attack_floor())
		return;
	announce_by_side(38, 0x113);
	finish_announcement();
	announce_attack_return();
}
