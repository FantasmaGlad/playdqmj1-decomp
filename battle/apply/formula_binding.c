#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/takes_hold.h"

static void drain_target_magic(void)
{
	int slot;
	int roll;

	hits[battle.target].kind = HIT_DAMAGE;
	roll = draw_for_battle() & 3;
	slot = battle.target;
	hits[slot].amount = fighters[battle.caster].level + roll;
	if (hits[slot].amount > fighters[battle.target].mp)
		hits[slot].amount = fighters[battle.target].mp;
	land_amount(battle.target);
	frame_returned_messages();
	battle.messages[0].number = 170;
	battle.messages[1].number = 25;
	arm9_0203636c(hits[battle.target].amount);
	name_fighter_in_message(0, battle.target);
}

void formula_152(void)
{
	if (mp_loss_takes_hold(battle.target)) {
		drain_target_magic();
		return;
	}
	frame_returned_messages();
	battle.messages[1].number = 25;
	battle.messages[0].number = 25;
}

void formula_153(void)
{
	settle_on_target(free_and_unpinned(battle.target) &&
			 pin_or_stun_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].stunned == 2) {
		battle.messages[0].number = 172;
		battle.messages[1].number = 173;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 171;
		finish_announcement();
	}
}

void formula_155(void)
{
	settle_on_target(takes_hold_awake(battle.target));
	frame_returned_messages();
	announce_second_blinding();
	pick_next_target();
}

void formula_156(void)
{
	settle_on_target(takes_hold_awake(battle.target));
	frame_returned_messages();
	announce_third_blinding();
	pick_next_target();
}

static void announce_lowered_side(void)
{
	if (first_slot_of(battle.target) == battle.first_slot[1])
		battle.messages[0].number = 119;
	else
		battle.messages[0].number = 118;
	name_side_in_message(battle.target);
	finish_announcement();
}

void formula_157(void)
{
	bool lowered;

	if (current_skill_takes_hold(battle.target))
		hits[battle.target].landed = true;
	else
		hits[battle.target].landed = false;
	lowered = fighters[battle.target].resistance_lowered;
	frame_returned_messages();
	if (lowered)
		announce_lowered_side();
	else
		announce_resistance();
	if (fighters[battle.target].resistance_raised) {
		battle.messages[0].number = 113;
		name_fighter_in_message(0, battle.target);
	}
	pick_next_target();
}

static int count_reached(int slot, int end)
{
	int reached = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    !fighters[slot].shroud_struck)
			reached++;
	}
	return reached;
}

void formula_158(void)
{
	int first = battle.target & 4;
	int end = first + battle.count[first != battle.first_slot[0]];
	int last = 0;
	int freed = 0;

	for (int slot = first; slot < end; slot++) {
		hits[slot].kind = HIT_EFFECT;
		if (fighters[slot].standing == STANDING_FALLEN ||
		    !has_hindrance((u8)slot))
			continue;
		hits[slot].landed = true;
		clear_hindrances((u8)slot);
		last = (u8)slot;
		freed++;
	}
	frame_returned_messages();
	if (freed > 1) {
		battle.messages[0].number = 184;
		name_fighter_in_message(1, battle.target);
	} else {
		if (!freed)
			last = count_reached(first, end);
		battle.messages[0].number = 183;
		name_fighter_in_message(0, last);
	}
	battle.messages[1].number = 25;
}

void formula_159(void)
{
	hits[battle.target].kind = HIT_EFFECT;
	if (current_skill_takes_hold(battle.target))
		hits[battle.target].landed = true;
	else
		hits[battle.target].landed = false;
	frame_returned_messages();
	battle.messages[0].number = 292;
	finish_announcement();
}
