#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/sides.h"

static int count_open_to_strike(int first, int end)
{
	int open = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    hits[slot].kind != HIT_DRAIN && !hits[slot].reflected)
			open++;
	}
	return open;
}

static inline void number_messages(int first, int second)
{
	battle.messages[0].number = first;
	battle.messages[1].number = second;
}

static void announce_amount_on_target(void)
{
	if (!side_with(battle.target))
		number_messages(5, 9);
	else
		number_messages(7, 11);
	name_fighter_in_message(0, battle.target);
	arm9_0203636c(hits[battle.target].amount);
}

static void announce_amount_on_side(void)
{
	if (!side_with(battle.target)) {
		number_messages(6, 10);
	} else {
		number_messages(8, 12);
		arm9_0203637c(battle.target);
		name_fighter_in_message(1, battle.target);
	}
	arm9_0203636c(hits[battle.target].amount);
}

static void announce_return_on_side(void)
{
	if (!side_with(battle.target)) {
		number_messages(16, 10);
		name_fighter_in_message(0, battle.target);
	} else {
		number_messages(17, 12);
		name_fighter_in_message(0, battle.target);
		arm9_0203637c(battle.target);
	}
}

void announce_skill_amount(u32 skill)
{
	int end = end_of_side(battle.target);

	frame_returned_messages();
	if (hit_rule_for_skill(skill).unknown_4_0 &&
	    hit_rule_for_skill(skill).unknown_4_1 &&
	    count_open_to_strike(first_slot_of(battle.target), end) > 1)
		announce_amount_on_side();
	else
		announce_amount_on_target();
	battle.amount_shown = true;
}

void announce_returned_amount(u32 skill)
{
	int end = end_of_side(battle.target);

	frame_returned_messages();
	if (!hit_rule_for_skill(skill).unknown_4_0 ||
	    !hit_rule_for_skill(skill).unknown_4_1)
		announce_amount_on_target();
	else if (count_open_to_strike(first_slot_of(battle.target), end) > 1)
		announce_return_on_side();
}
