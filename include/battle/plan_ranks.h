#ifndef BATTLE_PLAN_RANKS_H
#define BATTLE_PLAN_RANKS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/mind.h"
#include "battle/order.h"
#include "battle/plan_orders.h"
#include "battle/sides.h"

#define OWN_MASTER_INITIATIVE 9999
#define FOE_MASTER_INITIATIVE 9990
#define SCOUTING_INITIATIVE 10000

static inline void rank_own_side(void)
{
	for (int rank = 0; rank < battle.count[0]; rank++) {
		if (battle.menu_choice != CHOICE_FLEE)
			initiative_score((u8)(battle.first_slot[0] + rank));
	}
}

static inline void rank_foes(void)
{
	for (int rank = 0; rank < battle.count[1]; rank++)
		initiative_score((u8)(battle.first_slot[1] + rank));
}

static inline void drop_waiting_effects(struct fighter *fighter)
{
	fighter->deep_breath = false;
	fighter->deep_breath_turns = 0;
	fighter->revival_ready = false;
	fighter->revival_delay = false;
	fighter->revival_granted = false;
	fighter->healing_ready = false;
	fighter->healing_delay = false;
	fighter->healing_share = 0;
}

static inline void rank_master(int side, u8 slot, int initiative)
{
	int first;
	int count;
	u8 place;

	battle.order[battle.action_count] = slot;
	first = battle.first_slot[side];
	place = battle.action_count;
	initiatives[place] = initiative;
	if (is_scouting(first)) {
		count = battle.count[side];
		initiatives[place] += SCOUTING_INITIATIVE;
		for (int rank = 0; rank < count; rank++)
			drop_waiting_effects(&fighters[first + rank]);
	}
	battle.action_count++;
}

static inline bool own_master_acts(void)
{
	return battle.menu_choice != CHOICE_FLEE &&
	       battle.master_item != 0xff &&
	       (battle.turn || battle.surprised_side == SURPRISE_OWN);
}

static inline void rank_foe_master(void)
{
	u8 slot = battle.first_slot[1] + MASTER_PLACE;

	if (fighters[slot].action != 0xff)
		rank_master(1, slot, FOE_MASTER_INITIATIVE);
}

static inline void rank_everyone(void)
{
	battle.action_rank = 0;
	battle.action_count = 0;
	if (battle.first_slot[0] < SLOTS_PER_SIDE) {
		rank_own_side();
		rank_foes();
	} else {
		rank_foes();
		rank_own_side();
	}
	if (own_master_acts())
		rank_master(0, battle.first_slot[0] | MASTER_PLACE,
			    OWN_MASTER_INITIATIVE);
	if (is_against_trainer())
		rank_foe_master();
	if (battle.mode == BATTLE_WIFI_SYNCED)
		overlay1_0221778c();
	battle.planning_step = PLAN_SORT;
}

static inline void swap_actions(int first, int second)
{
	u8 slot = battle.order[second];
	s16 initiative = initiatives[second];

	battle.order[second] = battle.order[first];
	battle.order[first] = slot;
	initiatives[second] = initiatives[first];
	initiatives[first] = initiative;
}

static inline bool goes_after(int first, int second)
{
	if (initiatives[first] == initiatives[second])
		return draw_for_battle() & 1;
	return initiatives[first] < initiatives[second];
}

static inline void settle_place(int place)
{
	for (int rank = place; rank < battle.action_count; rank++) {
		if (goes_after(place, rank))
			swap_actions(place, rank);
	}
}

static inline void sort_actions(void)
{
	for (int place = 0; place < battle.action_count; place++)
		settle_place(place);
}

#endif
