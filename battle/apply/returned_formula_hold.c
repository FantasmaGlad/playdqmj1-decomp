#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

static void drain_target_mp(void)
{
	int slot;
	int roll;

	hits[battle.caster].kind = HIT_DAMAGE;
	roll = draw_for_battle() & 3;
	slot = battle.caster;
	hits[slot].amount = fighters[battle.target].level + roll;
	if (hits[slot].amount > fighters[battle.target].mp)
		hits[slot].amount = fighters[battle.target].mp;
	land_amount(battle.caster);
	frame_returned_messages();
	battle.messages[0].number = 170;
	battle.messages[1].number = 25;
	name_fighter_in_message(0, battle.caster);
	arm9_0203636c(hits[battle.caster].amount);
}

void returned_formula_152(void)
{
	clear_hit(battle.caster);
	if (mp_loss_takes_hold(battle.target)) {
		drain_target_mp();
		return;
	}
	frame_returned_messages();
	battle.messages[1].number = 25;
	battle.messages[0].number = 25;
}

void returned_formula_153(void)
{
	clear_hit(battle.caster);
	settle_on_caster(free_and_unpinned(battle.target) &&
			 pin_or_stun_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].stunned == 2) {
		battle.messages[0].number = 172;
		battle.messages[1].number = 175;
		name_fighter_in_message(0, battle.target);
		name_side_in_message(battle.target);
	} else {
		battle.messages[0].number = 171;
		finish_announcement();
	}
}

void returned_formula_155(void)
{
	clear_hit(battle.caster);
	settle_on_caster(takes_hold_awake(battle.target));
	frame_returned_messages();
	announce_second_blinding();
}

void returned_formula_156(void)
{
	clear_hit(battle.caster);
	settle_on_caster(takes_hold_awake(battle.target));
	frame_returned_messages();
	announce_third_blinding();
}

void returned_formula_159(void)
{
	clear_hit(battle.caster);
	hits[battle.caster].kind = HIT_EFFECT;
	if (current_skill_takes_hold(battle.target))
		hits[battle.caster].landed = true;
	else
		hits[battle.caster].landed = false;
	frame_returned_messages();
	battle.messages[0].number = 292;
	finish_announcement();
}
