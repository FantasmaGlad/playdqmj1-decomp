#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"
#include "battle/takes_hold.h"

static void announce_raised_resistance(void)
{
	if (!fighters[battle.caster].resistance_raised)
		return;
	battle.messages[0].number = 113;
	name_fighter_in_message(0, battle.target);
	name_fighter_in_message(0, battle.caster);
}

static void announce_lowered_resistance(void)
{
	int own = first_slot_of(battle.target) == battle.first_slot[1];

	battle.messages[0].number = own ? 119 : 118;
	battle.messages[1].number = 19;
	name_fighter_in_message(0, battle.caster);
	name_fighter_in_message(0, battle.target);
	name_side_in_message(battle.caster);
}

static void announce_kept_resistance(void)
{
	if (first_slot_of(battle.target) == battle.first_slot[1]) {
		battle.messages[0].number = 117;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 116;
		name_fighter_in_message(0, battle.target);
	}
	battle.messages[1].number = 19;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_67(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].breath_barrier > 1)
		land_without_stages(battle.caster);
	else
		offer_stages(battle.caster, 1);
	frame_returned_messages();
	switch (fighters[battle.target].breath_barrier) {
	case 0:
		battle.messages[0].number = 94;
		break;
	case 1:
		battle.messages[0].number = 367;
		name_fighter_in_message(0, battle.target);
		break;
	default:
		battle.messages[0].number = 368;
		name_fighter_in_message(0, battle.target);
		break;
	}
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_68(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].breath_barrier > 1)
		land_without_stages(battle.caster);
	else
		offer_stages(
			battle.caster,
			sharp_rise(fighters[battle.target].breath_barrier));
	frame_returned_messages();
	battle.messages[0].number = 92;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.caster);
}

void returned_formula_78(void)
{
	frame_returned_messages();
	clear_hit(battle.caster);
	hits[battle.caster].landed = true;
	battle.messages[0].number =
		fighters[battle.target].resistance_raised ? 111 : 109;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
	announce_raised_resistance();
}

void returned_formula_79(void)
{
	bool holds;
	bool lowered;

	clear_hit(battle.caster);
	holds = current_skill_takes_hold(battle.target);
	hits[battle.caster].landed = holds;
	lowered = fighters[battle.caster].resistance_lowered;
	frame_returned_messages();
	if (lowered)
		announce_lowered_resistance();
	else
		announce_kept_resistance();
	announce_raised_resistance();
}
