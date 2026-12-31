#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

void returned_formula_57(void)
{
	clear_hit(battle.caster);
	if (skill_60_takes_hold_awake(battle.target))
		hits[battle.caster].landed = true;
	else
		clear_hit(battle.caster);
	frame_returned_messages();
	announce_blinding();
}
