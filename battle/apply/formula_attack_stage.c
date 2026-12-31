#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static inline void announce_return_to_none(void)
{
	if (hits[battle.target].amount + fighters[battle.target].attack_stage ==
	    0) {
		battle.messages[0].number = 41;
		name_fighter_in_message(0, battle.target);
	}
}

void formula_41(void)
{
	if (fighters[battle.target].attack_stage > 1) {
		land_without_stages(battle.target);
	} else {
		int stages = sharp_rise(fighters[battle.target].attack_stage);

		hits[battle.target].kind = HIT_EFFECT;
		hits[battle.target].amount = stages;
		land_amount(battle.target);
	}
	frame_returned_messages();
	if (fighters[battle.target].attack_stage > 1) {
		battle.messages[0].number = 39;
		finish_announcement();
		return;
	}
	if (hits[battle.target].amount == 2) {
		battle.messages[0].number = 35;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 36;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
	announce_return_to_none();
}

void formula_42(void)
{
	if (fighters[battle.target].attack_stage > 1)
		land_without_stages(battle.target);
	else
		offer_stages(battle.target, 1);
	frame_returned_messages();
	if (fighters[battle.target].attack_stage > 1) {
		battle.messages[0].number = 39;
		finish_announcement();
	} else {
		battle.messages[0].number = 36;
		finish_announcement();
		announce_return_to_none();
	}
	overlay1_021a6540();
}

void formula_43(void)
{
	if (fighters[battle.target].attack_stage < -1) {
		if (skill_46_takes_hold(battle.target))
			land_without_stages(battle.target);
		else
			clear_hit(battle.target);
	} else if (skill_46_takes_hold(battle.target)) {
		int stages = sharp_drop(fighters[battle.target].attack_stage);

		hits[battle.target].kind = HIT_EFFECT;
		hits[battle.target].amount = stages;
		land_amount(battle.target);
	}
	frame_returned_messages();
	if (fighters[battle.target].attack_stage < -1) {
		announce_by_side(40, 0x115);
		finish_announcement();
		return;
	}
	if (hits[battle.target].amount == -2)
		announce_by_side(37, 0x114);
	else
		announce_by_side(38, 0x113);
	finish_announcement();
	announce_return_to_none();
}

void formula_44(void)
{
	if (fighters[battle.target].attack_stage < -1) {
		if (skill_46_takes_hold(battle.target))
			land_without_stages(battle.target);
		else
			clear_hit(battle.target);
	} else if (skill_46_takes_hold(battle.target)) {
		offer_stages(battle.target, -1);
	} else {
		clear_hit(battle.target);
	}
	frame_returned_messages();
	if (fighters[battle.target].attack_stage < -1) {
		announce_by_side(40, 0x115);
		finish_announcement();
	} else {
		announce_by_side(38, 0x113);
		finish_announcement();
		announce_return_to_none();
	}
	overlay1_021a6540();
}
