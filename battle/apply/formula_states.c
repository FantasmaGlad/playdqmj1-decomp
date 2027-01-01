#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

static inline bool cannot_be_held(void)
{
	return fighters[battle.target].standing == STANDING_FALLEN ||
	       fighters[battle.target].paralysed ||
	       fighters[battle.target].asleep;
}

void formula_63(void)
{
	frame_returned_messages();
	hits[battle.target].landed = true;
	battle.messages[0].number = fighters[battle.target].mirroring ? 82 : 81;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void formula_64(void)
{
	if (cannot_be_held())
		clear_hit(battle.target);
	else
		settle_on_target(confusion_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].confused) {
		battle.messages[0].number = 88;
		battle.messages[1].number = 86;
		name_fighter_in_message(0, battle.target);
		arm9_0203637c(battle.target);
	} else {
		battle.messages[0].number = 87;
		battle.messages[1].number = 19;
		arm9_0203637c(battle.target);
		name_fighter_in_message(0, battle.target);
	}
}

void formula_65(void)
{
	formula_64();
	pick_next_target();
}

void formula_66(void)
{
	land_without_stages(battle.target);
	battle.messages[0].number = 90;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_63(void)
{
	frame_returned_messages();
	clear_hit(battle.caster);
	hits[battle.caster].landed = true;
	battle.messages[0].number = fighters[battle.target].mirroring ? 82 : 81;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}

void returned_formula_64(void)
{
	clear_hit(battle.caster);
	if (cannot_be_held())
		clear_hit(battle.caster);
	else
		settle_on_caster(confusion_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].confused) {
		battle.messages[0].number = 88;
		battle.messages[1].number = 86;
	} else {
		battle.messages[0].number = 87;
		battle.messages[1].number = 19;
	}
	name_fighter_in_message(0, battle.target);
	arm9_0203637c(battle.target);
}

void returned_formula_65(void)
{
	returned_formula_64();
}

void returned_formula_66(void)
{
	land_without_stages(battle.caster);
	battle.messages[0].number = 90;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.caster);
}
