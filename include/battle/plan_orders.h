#ifndef BATTLE_PLAN_ORDERS_H
#define BATTLE_PLAN_ORDERS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/order.h"
#include "battle/target.h"
#include "net/wireless.h"

#define MASTER_PLACE 3
#define CHOICE_FLEE 4
#define EXCHANGE_KEY 0x202

enum planning_step {
	PLAN_START = 0,
	PLAN_FILL_ORDERS = 1,
	PLAN_SEND_ORDERS = 2,
	PLAN_RECEIVE_ORDERS = 3,
	PLAN_BOTH_SIDES = 4,
	PLAN_OWN_SIDE = 5,
	PLAN_FOES = 6,
	PLAN_INITIATIVES = 7,
	PLAN_SORT = 8,
	PLAN_FINISH = 9,
	PLAN_SCOUTING = 10,
};

static inline void start_plan(void)
{
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++)
		fighters[slot].hp_before_turn = fighters[slot].hp;
	if (battle.mode == BATTLE_WIFI_SYNCED)
		battle.planning_step = PLAN_FILL_ORDERS;
	else
		battle.planning_step = PLAN_OWN_SIDE;
	overlay1_0221ba4c = 0;
}

static inline void fill_sent_orders(void)
{
	int first;
	int end;

	sent_orders.seeds[0] = draw_for_battle();
	sent_orders.seeds[1] = draw_for_battle();
	first = battle.first_slot[0];
	end = first + battle.count[0];
	for (int slot = first; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		struct order *order = &sent_orders.orders[slot & 3];

		order->tactic = fighter->tactic;
		order->action = fighter->action;
		order->target = fighter->action_target;
	}
	sent_orders.gave_up = battle.gave_up[side_of(first)];
	battle.planning_step = PLAN_SEND_ORDERS;
}

static inline void send_orders(void)
{
	begin_wireless_exchange(EXCHANGE_KEY, &sent_orders, sizeof(sent_orders),
				&received_orders[0], &received_orders[1]);
	battle.planning_step = PLAN_RECEIVE_ORDERS;
}

static inline void receive_orders(void)
{
	int slot;
	int end;
	int side;

	if (!step_wireless_exchange())
		return;
	slot = battle.first_slot[1];
	end = slot + battle.count[1];
	side = side_of(slot);
	for (; slot < end; slot++) {
		struct fighter *fighter = &fighters[slot];
		const struct order *order =
			&received_orders[side].orders[slot & 3];

		fighter->tactic = order->tactic;
		fighter->action = order->action;
		fighter->action_target = order->target;
	}
	battle.gave_up[side] = received_orders[side].gave_up;
	battle.planning_step = PLAN_BOTH_SIDES;
}

static inline void skip_turn(struct fighter *fighter)
{
	fighter->turn_state = 0xff;
	fighter->action = 0xff;
	fighter->action_target = NO_SLOT;
}

static inline void complete_order(int slot)
{
	struct fighter *fighter = &fighters[slot];

	if (fighter->action == 0xff)
		choose_skill((u8)slot);
	if (fighter->action_target == NO_SLOT)
		pick_target((u8)slot);
	fighter->turn_state = TURN_DECIDED;
}

static inline void plan_both_sides(void)
{
	for (int slot = 0; slot < FIGHTER_SLOTS; slot++) {
		struct fighter *fighter = &fighters[slot];

		fighter->actions_taken = 0;
		if (fighter->standing == STANDING_UP &&
		    (slot & 3) != MASTER_PLACE)
			complete_order(slot);
		else
			skip_turn(fighter);
	}
	battle.planning_step = PLAN_INITIATIVES;
}

static inline bool may_act(const struct fighter *fighter, int surprise)
{
	return fighter->standing == STANDING_UP &&
	       (battle.turn || battle.surprised_side == surprise);
}

static inline void order_master_item(void)
{
	u8 item = battle.master_item;
	int slot;

	if (item == 0xff)
		return;
	slot = battle.first_slot[0] + MASTER_PLACE;
	fighters[slot].item = item;
	battle.caster = slot;
	fighters[slot].action_target = battle.master_target;
}

static inline void plan_own_side(void)
{
	int count = battle.count[0];

	for (int rank = 0; rank < count; rank++) {
		int slot = battle.first_slot[0] + rank;
		struct fighter *fighter = &fighters[slot];

		fighter->actions_taken = 0;
		if (may_act(fighter, SURPRISE_OWN))
			complete_order(slot);
		else
			skip_turn(fighter);
	}
	order_master_item();
}

static inline void plan_foe_master(void)
{
	u8 slot = battle.first_slot[1] + MASTER_PLACE;
	struct fighter *master = &fighters[slot];

	master->action = 0xff;
	master->action_target = NO_SLOT;
	battle.caster = slot;
	choose_skill(slot);
	if (master->action == 0xff)
		return;
	if (master->action_target == NO_SLOT)
		aim_master_item(slot);
	master->turn_state = TURN_DECIDED;
}

static inline bool draws_action(int rank, int chosen, int last)
{
	bool acts;

	if (battle.menu_choice == CHOICE_FLEE)
		acts = draw_for_battle() % 3 != 0;
	else
		acts = chosen < last && (draw_for_battle() & 1);
	return acts || (rank >= last && chosen < 1);
}

static inline bool foe_acts(const struct fighter *foe, bool is_drawn)
{
	if (!may_act(foe, SURPRISE_FOE))
		return false;
	return (battle.turn && battle.menu_choice != CHOICE_FLEE) || is_drawn;
}

static inline void plan_foes(void)
{
	int count = battle.count[1];
	int chosen = 0;

	for (int rank = 0; rank < count; rank++) {
		u8 slot = battle.first_slot[1] + rank;
		struct fighter *foe = &fighters[slot];
		bool is_drawn;

		foe->actions_taken = 0;
		is_drawn = draws_action(rank, chosen, count - 1);
		if (foe_acts(foe, is_drawn)) {
			chosen++;
			complete_order(slot);
		} else {
			skip_turn(foe);
		}
	}
	battle.planning_step = PLAN_INITIATIVES;
}

#endif
