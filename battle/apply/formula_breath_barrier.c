#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/stage_limits.h"

void formula_67(void)
{
	int breath = fighters[battle.target].breath_barrier;
	int slot = battle.target;

	hits[slot].kind = HIT_EFFECT;
	hits[slot].amount = breath > 1 ? 0 : 1;
	hits[slot].landed = true;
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
	overlay1_021a6540();
}

static void offer_sharp_breath_barrier(void)
{
	int slot = battle.target;

	if (fighters[slot].breath_barrier > 1) {
		land_without_stages(slot);
		return;
	}
	slot = battle.target;
	hits[slot].kind = HIT_EFFECT;
	hits[slot].amount = sharp_rise(fighters[slot].breath_barrier);
	hits[battle.target].landed = true;
}

void formula_68(void)
{
	int breath;

	offer_sharp_breath_barrier();
	breath = fighters[battle.target].breath_barrier;
	battle.messages[0].number = 93;
	frame_returned_messages();
	if (breath <= 1) {
		battle.messages[0].number = 92;
	} else {
		battle.messages[0].number = 368;
		name_fighter_in_message(0, battle.target);
	}
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.target);
}
