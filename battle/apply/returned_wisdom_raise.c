#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/stage_limits.h"

static inline void settle_wisdom_rise(bool sharply)
{
	clear_hit(battle.caster);
	offer_wisdom_rise(battle.caster, sharply);
}

void returned_formula_53(void)
{
	settle_wisdom_rise(true);
	frame_returned_messages();
	if (announce_wisdom_limit())
		return;
	if (hits[battle.caster].amount == 2)
		battle.messages[0].number = 56;
	else
		battle.messages[0].number = 57;
	name_fighter_in_message(0, battle.target);
	finish_announcement();
	announce_wisdom_return(battle.caster);
}

void returned_formula_54(void)
{
	settle_wisdom_rise(false);
	frame_returned_messages();
	if (announce_wisdom_limit())
		return;
	battle.messages[0].number = 57;
	finish_announcement();
	announce_wisdom_return(battle.caster);
}
