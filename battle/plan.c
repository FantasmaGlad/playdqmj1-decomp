#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/plan_orders.h"
#include "battle/plan_ranks.h"
#include "battle/script_steps.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "sound/effect.h"

#define PANEL_SPEED 4

static inline void close_panel_and_sort(void)
{
	if (panel_slide) {
		panel_slide -= PANEL_SPEED;
		return;
	}
	show_own_side(true);
	sort_actions();
	battle.planning_step = PLAN_FINISH;
}

static inline void leave_plan(int phase)
{
	battle.phase = phase;
	battle.planning_step = PLAN_START;
}

static inline bool side_is_scouting(int side)
{
	return battle.scouting[side_of(battle.first_slot[side])] ==
	       SCOUTING_UNDER_WAY;
}

static inline void announce_scouting(int side)
{
	u8 master = battle.first_slot[side] | MASTER_PLACE;

	battle.caster = master;
	copy_master_name(master, 0);
	open_battle_message(1, 2, 0x1d1, 2);
	move_battle_camera(9, battle.first_slot[side]);
	overlay1_021c7680(&actors[battle.caster].model, 7, 0);
	play_sound_effect(174);
	battle.unknown_114 = 1;
	battle.planning_step = PLAN_SCOUTING;
}

static inline void finish_plan(void)
{
	if (battle.gave_up[0] || battle.gave_up[1])
		leave_plan(PHASE_CLOSING);
	else if (side_is_scouting(0))
		announce_scouting(0);
	else if (side_is_scouting(1))
		announce_scouting(1);
	else
		leave_plan(PHASE_ACTION);
}

static inline void wait_for_master(void)
{
	if (!motion_is_over(&actors[battle.caster].model))
		return;
	settle_in_pose(&battle.caster, 0);
	leave_plan(PHASE_ACTION);
}

static inline void exchange_orders(void)
{
	switch (battle.planning_step) {
	case PLAN_FILL_ORDERS:
		fill_sent_orders();
		break;
	case PLAN_SEND_ORDERS:
		send_orders();
		break;
	case PLAN_RECEIVE_ORDERS:
		receive_orders();
		break;
	}
}

int plan_turn(void)
{
	switch (battle.planning_step) {
	case PLAN_START:
		start_plan();
		break;
	case PLAN_FILL_ORDERS ... PLAN_RECEIVE_ORDERS:
		exchange_orders();
		break;
	case PLAN_BOTH_SIDES:
		plan_both_sides();
		break;
	case PLAN_OWN_SIDE:
		if (battle.menu_choice != CHOICE_FLEE)
			plan_own_side();
		battle.planning_step = PLAN_FOES;
		break;
	case PLAN_FOES:
		if (is_against_trainer())
			plan_foe_master();
		plan_foes();
		break;
	case PLAN_INITIATIVES:
		rank_everyone();
		break;
	case PLAN_SORT:
		close_panel_and_sort();
		break;
	case PLAN_FINISH:
		finish_plan();
		break;
	case PLAN_SCOUTING:
		wait_for_master();
		break;
	}
	return 2;
}
