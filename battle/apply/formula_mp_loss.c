#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

static void offer_mp_loss(void)
{
	int roll;

	hits[battle.target].kind = HIT_DAMAGE;
	roll = draw_for_battle() % 6;
	hits[battle.target].amount = fighters[battle.caster].level + 5 + roll;
	if (hits[battle.target].amount > fighters[battle.target].mp)
		hits[battle.target].amount = fighters[battle.target].mp;
	land_amount(battle.target);
}

void formula_60(void)
{
	if (!mp_loss_takes_hold(battle.target)) {
		frame_returned_messages();
		battle.messages[1].number = 19;
		battle.messages[0].number = 19;
		name_fighter_in_message(0, battle.target);
		return;
	}
	offer_mp_loss();
	frame_returned_messages();
	battle.messages[0].number = side_with(battle.target) ? 73 : 72;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
	arm9_0203636c(hits[battle.target].amount);
}
