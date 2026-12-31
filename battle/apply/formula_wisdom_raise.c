#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"

void formula_53(void)
{
	offer_wisdom_rise(battle.target, true);
	frame_returned_messages();
	if (announce_wisdom_limit())
		return;
	if (hits[battle.target].amount == 2)
		battle.messages[0].number = 56;
	else
		battle.messages[0].number = 57;
	name_fighter_in_message(0, battle.target);
	finish_announcement();
	announce_wisdom_return(battle.target);
}

void formula_54(void)
{
	offer_wisdom_rise(battle.target, false);
	frame_returned_messages();
	if (!announce_wisdom_limit()) {
		battle.messages[0].number = 57;
		finish_announcement();
		announce_wisdom_return(battle.target);
	}
	overlay1_021a6540();
}
