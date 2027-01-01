#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

static inline void name_target_and_side(void)
{
	name_fighter_in_message(0, battle.target);
	name_side_in_message(battle.target);
}

static inline void announce_venom(int number)
{
	battle.messages[0].number = number;
	if (fighters[battle.target].envenomed) {
		battle.messages[1].number = 330;
		name_target_and_side();
	} else if (fighters[battle.target].poisoned) {
		battle.messages[1].number = 329;
		name_target_and_side();
	} else {
		finish_announcement();
	}
}

void returned_formula_147(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].paralysed)
		clear_hit(battle.caster);
	else
		settle_on_caster(sleep_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].asleep) {
		battle.messages[0].number = side_with(battle.target) ? 69 : 71;
		battle.messages[1].number = 67;
		name_side_in_message(battle.target);
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = side_with(battle.target) ? 68 : 70;
		finish_announcement();
	}
}

void returned_formula_148(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].paralysed)
		clear_hit(battle.caster);
	else
		settle_on_caster(paralysis_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].paralysed) {
		battle.messages[0].number = 130;
		battle.messages[1].number = 131;
		name_target_and_side();
	} else {
		battle.messages[0].number = 129;
		finish_announcement();
	}
}

void returned_formula_149(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].poisoned ||
	    fighters[battle.target].envenomed)
		clear_hit(battle.caster);
	else
		settle_on_caster(skill_112_takes_hold(battle.target));
	frame_returned_messages();
	announce_venom(127);
}

void returned_formula_150(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].envenomed)
		clear_hit(battle.caster);
	else
		settle_on_caster(poison_takes_hold(battle.target));
	frame_returned_messages();
	announce_venom(128);
}

void returned_formula_151(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].standing == STANDING_FALLEN ||
	    fighters[battle.target].paralysed || fighters[battle.target].asleep)
		clear_hit(battle.caster);
	else
		settle_on_caster(confusion_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].confused) {
		battle.messages[0].number = 88;
		battle.messages[1].number = 86;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 87;
		finish_announcement();
	}
	arm9_0203637c(battle.target);
}
