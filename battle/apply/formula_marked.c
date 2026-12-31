#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"

void formula_172(void)
{
	frame_returned_messages();
	hits[battle.target].landed = true;
	announce_by_own_side();
}

void formula_173(void)
{
	frame_returned_messages();
	announce_twice(226);
	hits[battle.target].landed = true;
	name_fighter_in_message(0, battle.target);
}

void formula_174(void)
{
	int slot;

	strike_target();
	slot = battle.target;
	hits[slot].amount = hits[slot].amount * 80 / 100;
	if (hits[slot].kind == HIT_DEATH)
		return;
	mark_struck(battle.target);
}
