#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/power.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

void formula_101(void)
{
	int slot;

	if (!fighters[battle.caster].critical_ward &&
	    fighters[battle.caster].critical) {
		fighters[battle.caster].critical = true;
		critical_damage();
		announce_skill_amount(battle.skill);
		return;
	}
	switch (draw_for_battle() % 6) {
	case 0:
	case 1:
		strike_target();
		break;
	default:
		slot = battle.target;
		hits[slot].amount = 0;
		hits[slot].kind = HIT_DAMAGE;
		announce_skill_amount(battle.skill);
		break;
	}
}

void formula_102(void)
{
	int slot;

	if (draw_for_battle() % 8 != 0 ||
	    !current_skill_takes_hold(battle.target)) {
		strike_target();
		return;
	}
	slot = battle.target;
	hits[slot].kind = HIT_DEATH;
	hits[slot].landed = true;
	frame_returned_messages();
	if (!side_with(battle.target))
		battle.messages[0].number = 0;
	else
		battle.messages[0].number = 0x15;
	finish_announcement();
}
