#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

static void announce_lowered_resistance(void)
{
	if (first_slot_of(battle.target) == battle.first_slot[1])
		battle.messages[0].number = 119;
	else
		battle.messages[0].number = 118;
	battle.messages[1].number = 19;
	name_fighter_in_message(0, battle.caster);
	name_fighter_in_message(0, battle.target);
	name_side_in_message(battle.caster);
}

void returned_formula_157(void)
{
	bool lowered;

	clear_hit(battle.caster);
	if (current_skill_takes_hold(battle.target))
		hits[battle.caster].landed = true;
	else
		hits[battle.caster].landed = false;
	lowered = fighters[battle.caster].resistance_lowered;
	frame_returned_messages();
	if (lowered)
		announce_lowered_resistance();
	else
		announce_resistance();
	if (fighters[battle.caster].resistance_raised) {
		battle.messages[0].number = 113;
		name_fighter_in_message(0, battle.target);
		name_fighter_in_message(0, battle.caster);
	}
}

void returned_formula_158(void)
{
	int last = 0;
	int slot = battle.target & 4;
	int end = slot + battle.count[slot != battle.first_slot[0]];
	int freed = 0;

	clear_hit(battle.caster);
	for (; slot < end; slot++) {
		hits[slot].kind = HIT_EFFECT;
		if (fighters[slot].standing == STANDING_FALLEN ||
		    !has_hindrance(last))
			continue;
		hits[slot].landed = true;
		clear_hindrances(last);
		last = (u8)slot;
		freed++;
	}
	frame_returned_messages();
	if (freed > 1) {
		battle.messages[0].number = 184;
		name_fighter_in_message(1, battle.target);
	} else {
		battle.messages[0].number = 183;
		name_fighter_in_message(0, last);
	}
	battle.messages[1].number = 25;
}

void returned_formula_163(void)
{
	clear_hit(battle.caster);
	settle_on_caster(free_to_act(battle.target) &&
			 pin_or_stun_takes_hold(battle.target));
	frame_returned_messages();
	announce_pinning();
}

void returned_formula_164(void)
{
	clear_hit(battle.caster);
	settle_on_caster(free_and_unpinned(battle.target) &&
			 skill_175_takes_hold(battle.target));
	frame_returned_messages();
	battle.messages[0].number = 288;
	finish_announcement();
}

void returned_formula_165(void)
{
	clear_hit(battle.caster);
	settle_on_caster(fighters[battle.target].standing != STANDING_FALLEN &&
			 skill_176_takes_hold(battle.target));
	frame_returned_messages();
	announce_dance_seal();
}

void returned_formula_166(void)
{
	clear_hit(battle.caster);
	settle_on_caster(fighters[battle.target].standing != STANDING_FALLEN &&
			 skill_177_takes_hold(battle.target));
	frame_returned_messages();
	announce_breath_seal();
}

void returned_formula_172(void)
{
	int slot;

	returned_formula_0();
	slot = battle.caster;
	hits[slot].amount = hits[slot].amount * 80 / 100;
	if (hits[slot].kind == HIT_DEATH)
		return;
	if (hits[battle.caster].amount)
		hits[battle.caster].landed = true;
	else
		hits[battle.caster].landed = false;
}
