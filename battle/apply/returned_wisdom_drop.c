#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"

static inline void settle_wisdom_drop(bool sharply)
{
	clear_hit(battle.caster);
	offer_wisdom_drop(true, sharply);
}

void returned_formula_55(void)
{
	settle_wisdom_drop(true);
	frame_returned_messages();
	if (announce_wisdom_failure())
		return;
	if (hits[battle.caster].amount == -2)
		announce_by_side(58, 0x11d);
	else
		announce_by_side(59, 0x11c);
	finish_announcement();
	announce_wisdom_recovery(battle.caster);
}

void returned_formula_56(void)
{
	settle_wisdom_drop(false);
	frame_returned_messages();
	if (announce_wisdom_failure())
		return;
	announce_by_side(59, 0x11c);
	finish_announcement();
	announce_wisdom_recovery(battle.caster);
}
