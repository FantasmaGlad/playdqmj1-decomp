#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static inline void announce_floor_of_defence(void)
{
	announce_by_side(47, 280);
	finish_announcement();
}

static inline void announce_defence_back_to_none(void)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (hits[battle.target].amount + fighter->defence_stage == 0 &&
	    fighters[battle.target].defence > 1) {
		battle.messages[0].number = 48;
		name_fighter_in_message(0, battle.target);
	}
}

void formula_45(void)
{
	if (!fighters[battle.target].pinned) {
		const struct fighter *fighter = &fighters[battle.target];

		if (defence_at_limit(fighter)) {
			land_without_stages(battle.target);
		} else {
			int stages = sharp_rise(fighter->defence_stage);

			hits[battle.target].kind = HIT_EFFECT;
			hits[battle.target].amount = stages;
			land_amount(battle.target);
		}
	}
	frame_returned_messages();
	if (defence_at_limit(&fighters[battle.target])) {
		battle.messages[0].number = 46;
		finish_announcement();
		return;
	}
	if (hits[battle.target].amount == 2) {
		battle.messages[0].number = 42;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 43;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
	announce_raised_defence_back_to_none(battle.target);
}

void formula_46(void)
{
	if (!fighters[battle.target].pinned) {
		if (defence_at_limit(&fighters[battle.target]))
			land_without_stages(battle.target);
		else
			offer_stages(battle.target, 1);
	}
	frame_returned_messages();
	if (defence_at_limit(&fighters[battle.target])) {
		battle.messages[0].number = 46;
		finish_announcement();
	} else {
		battle.messages[0].number = 43;
		finish_announcement();
		announce_raised_defence_back_to_none(battle.target);
	}
	overlay1_021a6540();
}

void formula_47(void)
{
	if (!fighters[battle.target].pinned) {
		if (defence_at_floor(&fighters[battle.target])) {
			settle_without_stages(
				skill_50_takes_hold(battle.target));
		} else if (skill_50_takes_hold(battle.target)) {
			const struct fighter *fighter =
				&fighters[battle.target];
			int stages = sharp_drop(fighter->defence_stage);

			hits[battle.target].kind = HIT_EFFECT;
			hits[battle.target].amount = stages;
			land_amount(battle.target);
		} else {
			clear_hit(battle.target);
		}
	}
	frame_returned_messages();
	if (defence_at_floor(&fighters[battle.target])) {
		announce_floor_of_defence();
		return;
	}
	if (hits[battle.target].amount == -2)
		announce_by_side(44, 279);
	else
		announce_by_side(45, 278);
	finish_announcement();
	announce_defence_back_to_none();
}

void formula_48(void)
{
	if (!fighters[battle.target].pinned) {
		if (defence_at_floor(&fighters[battle.target]))
			settle_without_stages(
				skill_50_takes_hold(battle.target));
		else if (skill_50_takes_hold(battle.target))
			offer_stages(battle.target, -1);
		else
			clear_hit(battle.target);
	}
	frame_returned_messages();
	if (defence_at_floor(&fighters[battle.target])) {
		announce_floor_of_defence();
	} else {
		announce_by_side(45, 278);
		finish_announcement();
		announce_defence_back_to_none();
	}
	overlay1_021a6540();
}
