#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

static inline void defeat_caster(bool landed)
{
	int slot = battle.caster;

	hits[slot].amount = 0;
	hits[slot].kind = HIT_DEATH;
	hits[slot].landed = landed;
}

static void take_share_of_hp(void)
{
	int slot = battle.caster;

	hits[slot].amount = fighters[battle.target].hp * 99 / 100;
	if (hits[slot].amount < 1)
		hits[slot].amount = 1;
	hits[slot].kind = HIT_DAMAGE;
	land_amount(slot);
}

static void announce_share(void)
{
	frame_returned_messages();
	if (hits[battle.caster].kind == HIT_DEATH) {
		battle.messages[0].number = 22;
		finish_announcement();
		return;
	}
	battle.messages[0].number = side_with(battle.target) ? 7 : 5;
	finish_announcement();
	arm9_0203636c(hits[battle.target].amount);
}

void returned_formula_26(void)
{
	int slot = battle.caster;
	bool takes;

	clear_hit(slot);
	takes = current_skill_takes_hold(battle.target);
	slot = battle.caster;
	if (takes) {
		hits[slot].kind = HIT_DEATH;
		hits[slot].landed = true;
	} else {
		clear_hit(slot);
	}
	frame_returned_messages();
	battle.messages[0].number = 0;
	finish_announcement();
}

void returned_formula_27(void)
{
	returned_formula_26();
}

void returned_formula_28(void)
{
	if (!current_skill_takes_hold(battle.target))
		defeat_caster(false);
	else if (fighters[battle.target].hp > 1 && roll_50_in_100())
		take_share_of_hp();
	else
		defeat_caster(true);
	announce_share();
}
