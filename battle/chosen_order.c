#include "battle/banned_skills.h"
#include "battle/battle.h"
#include "battle/menu.h"
#include "nintendo/system.h"

#define ITEM_9 9
#define NOTHING 0xff

static bool find_standing(int side, u8 *slot)
{
	int first = battle.first_slot[side];
	int end = first + battle.count[side];
	const struct fighter *fighter = &fighters[(s8)first];

	for (int i = (s8)first; i < end; i = (s8)(i + 1)) {
		if (fighter->standing == STANDING_UP) {
			*slot = i;
			return true;
		}
		fighter++;
	}
	return false;
}

static void aim_at_cursor(u8 *target, int cursor)
{
	if (cursor >= CURSOR_OWN_FIRST && cursor <= CURSOR_OWN_LAST)
		*target = battle.first_slot[0] + cursor;
	else if (cursor >= CURSOR_FOE_FIRST && cursor <= CURSOR_FOE_LAST)
		*target = battle.first_slot[1] + (cursor & 3);
}

static void aim_at_side(u8 *target)
{
	if (target_cursor == CURSOR_OWN_SIDE) {
		if (find_standing(0, target))
			return;
		stop_forever();
	}
	if (target_cursor == CURSOR_FOE_SIDE) {
		if (find_standing(1, target))
			return;
		stop_forever();
	}
}

static void order_item(u8 item, int rank)
{
	int cursor = target_cursor;

	battle.master_item = item;
	battle.item_rank = rank;
	battle.master_target = cursor;
	aim_at_cursor(&battle.master_target, cursor);
	if (item != ITEM_9 &&
	    fighters[battle.master_target].standing != STANDING_UP) {
		item_target_cursor = -1;
		battle.master_item = NOTHING;
		battle.master_target = NOTHING;
		battle.item_rank = NOTHING;
		return;
	}
	item_target_cursor = target_cursor;
	aim_at_side(&battle.master_target);
}

static void order_tactic(u32 tactic)
{
	ordered_fighter->tactic = tactic;
	ordered_fighter->action = NOTHING;
	ordered_fighter->action_target = NOTHING;
}

static bool can_pay(int skill)
{
	u8 slot = battle.first_slot[0] + ordering_member;
	int cost = mp_cost_for((u16)skill, slot);

	if (cost < 0)
		return fighters[slot].mp >= 1;
	return fighters[slot].mp >= cost;
}

static bool order_skill(int skill)
{
	if (battle.unknown_03a || is_banned_skill(skill) || !can_pay(skill))
		return false;
	if (ordered_fighter->tactic != TACTIC_MANUAL)
		ordered_fighter->former_tactic = ordered_fighter->tactic;
	ordered_fighter->tactic = TACTIC_MANUAL;
	ordered_fighter->action = skill;
	ordered_fighter->action_target = target_cursor;
	aim_at_cursor(&ordered_fighter->action_target, target_cursor);
	select_ordered_fighter(battle.first_slot[0] + ordering_member);
	if (skill == SKILL_41)
		ordered_fighter->action_target = battle.first_slot[0];
	else
		aim_at_side(&ordered_fighter->action_target);
	return true;
}

bool give_order(int rank)
{
	int value;

	select_ordered_fighter(battle.first_slot[0] + ordering_member);
	value = choices[rank].value;
	if (value & CHOICE_ITEM) {
		order_item(value, rank);
		return true;
	}
	if (value >= CHOICE_TACTIC && value < CHOICE_TACTIC + TACTIC_MANUAL) {
		order_tactic(value - CHOICE_TACTIC);
		return true;
	}
	return order_skill(value);
}

void forget_master_item(void)
{
	battle.master_item = NOTHING;
	battle.master_target = NOTHING;
	item_target_cursor = -1;
	battle.item_rank = NOTHING;
}

void select_ordered_fighter(u8 place)
{
	ordered_fighter = &fighters[place];
}
