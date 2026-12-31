#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"

void formula_55(void)
{
	offer_wisdom_drop(false, true);
	frame_returned_messages();
	if (announce_wisdom_failure())
		return;
	if (hits[battle.target].amount == -2)
		announce_by_side(58, 0x11d);
	else
		announce_by_side(59, 0x11c);
	finish_announcement();
	announce_wisdom_recovery(battle.target);
}

void formula_56(void)
{
	offer_wisdom_drop(false, false);
	frame_returned_messages();
	if (!announce_wisdom_failure()) {
		announce_by_side(59, 0x11c);
		finish_announcement();
		announce_wisdom_recovery(battle.target);
	}
	overlay1_021a6540();
}
