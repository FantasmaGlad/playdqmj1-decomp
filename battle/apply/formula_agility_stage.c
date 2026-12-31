#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static inline bool agility_at_floor(const struct fighter *fighter)
{
	return fighter->agility_stage < -1 || fighter->agility < 1;
}

static inline void announce_floor_of_agility(void)
{
	announce_by_side(54, 283);
	finish_announcement();
}

static inline void announce_lowered_back_to_none(void)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (hits[battle.target].amount + fighter->agility_stage == 0 &&
	    fighters[battle.target].agility > 1) {
		battle.messages[0].number = 55;
		name_fighter_in_message(0, battle.target);
	}
}

void formula_49(void)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (agility_at_limit(fighter)) {
		land_without_stages(battle.target);
	} else {
		int stages = sharp_rise(fighter->agility_stage);

		hits[battle.target].kind = HIT_EFFECT;
		hits[battle.target].amount = stages;
		land_amount(battle.target);
	}
	frame_returned_messages();
	if (agility_at_limit(&fighters[battle.target])) {
		announce_limit_of_agility();
		return;
	}
	if (hits[battle.target].amount == 2) {
		battle.messages[0].number = 49;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 50;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
	announce_raised_agility_back_to_none(battle.target);
}

void formula_50(void)
{
	if (agility_at_limit(&fighters[battle.target]))
		land_without_stages(battle.target);
	else
		offer_stages(battle.target, 1);
	frame_returned_messages();
	if (agility_at_limit(&fighters[battle.target])) {
		announce_limit_of_agility();
	} else {
		battle.messages[0].number = 50;
		finish_announcement();
		announce_raised_agility_back_to_none(battle.target);
	}
	overlay1_021a6540();
}

void formula_51(void)
{
	if (agility_at_floor(&fighters[battle.target])) {
		settle_without_stages(skill_54_takes_hold(battle.target));
	} else if (skill_54_takes_hold(battle.target)) {
		const struct fighter *fighter = &fighters[battle.target];
		int stages = sharp_drop(fighter->agility_stage);

		hits[battle.target].kind = HIT_EFFECT;
		hits[battle.target].amount = stages;
		land_amount(battle.target);
	} else {
		clear_hit(battle.target);
	}
	frame_returned_messages();
	if (agility_at_floor(&fighters[battle.target])) {
		announce_floor_of_agility();
		return;
	}
	if (hits[battle.target].amount == -2)
		announce_by_side(51, 282);
	else
		announce_by_side(52, 281);
	finish_announcement();
	announce_lowered_back_to_none();
}

void formula_52(void)
{
	if (agility_at_floor(&fighters[battle.target]))
		settle_without_stages(skill_54_takes_hold(battle.target));
	else if (skill_54_takes_hold(battle.target))
		offer_stages(battle.target, -1);
	else
		clear_hit(battle.target);
	frame_returned_messages();
	if (agility_at_floor(&fighters[battle.target])) {
		announce_floor_of_agility();
	} else {
		announce_by_side(52, 281);
		finish_announcement();
		announce_lowered_back_to_none();
	}
	overlay1_021a6540();
}
