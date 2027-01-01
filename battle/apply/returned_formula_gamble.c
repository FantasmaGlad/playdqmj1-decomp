#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

void returned_formula_101(void)
{
	int slot;

	hits[battle.caster].landed = false;
	if (!fighters[battle.target].critical_ward &&
	    fighters[battle.target].critical) {
		fighters[battle.target].critical = true;
		land_returned_attack();
		announce_skill_amount(battle.skill);
		return;
	}
	switch (draw_for_battle() % 6) {
	case 0:
	case 1:
		returned_formula_0();
		break;
	default:
		slot = battle.caster;
		hits[slot].amount = 0;
		hits[slot].kind = HIT_DAMAGE;
		announce_skill_amount(battle.skill);
		break;
	}
}

void returned_formula_102(void)
{
	int slot;

	hits[battle.caster].landed = false;
	if (draw_for_battle() % 8 != 0 ||
	    !current_skill_takes_hold(battle.target)) {
		returned_formula_0();
		return;
	}
	slot = battle.caster;
	hits[slot].kind = HIT_DEATH;
	hits[slot].landed = true;
	frame_returned_messages();
	battle.messages[0].number = 0;
	finish_announcement();
}
