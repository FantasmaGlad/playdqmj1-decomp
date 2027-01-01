#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/order.h"
#include "battle/staging.h"
#include "battle/teams.h"
#include "battle/turn_display.h"
#include "graphics/screen.h"
#include "nintendo/memory.h"
#include "nintendo/system.h"
#include "system/hardware.h"
#include "system/pad.h"
#include "text/tag.h"
#include "text/window.h"

#define BLANK_TILE 0x100
#define PANEL_OPEN 36
#define PANEL_SPEED 4
#define FORMER_TACTIC 4

enum menu_answer {
	ANSWER_9 = 9,
	ANSWER_FIGHT = 19,
	ANSWER_FLEE = 22,
	ANSWER_SCOUT = 26,
};

static inline void erase_turns_left(void)
{
	for (int rank = 0; rank < TURNS_LEFT_TILES; rank++) {
		main_map[MAP_COLUMNS + 1 + rank] = BLANK_TILE;
		main_map[2 * MAP_COLUMNS + 1 + rank] = BLANK_TILE;
	}
	copy_halfwords(main_map, MAIN_BACKGROUND_MEMORY, sizeof(main_map));
}

int finish_orders(void)
{
	switch (battle.orders_end_step) {
	case 0:
		battle.orders_end_step = 1;
		break;
	case 1:
		if (may_limit_turns())
			erase_turns_left();
		battle.phase = PHASE_PLANNING;
		battle.orders_step = 0;
		battle.orders_end_step = 0;
		break;
	default:
		stop_forever();
		break;
	}
	return 2;
}

void clear_order_steps(void)
{
	battle.orders_end_step = 0;
	battle.unknown_172 = 0;
	battle.unknown_170 = 0;
	battle.flight_step = 0;
	battle.unknown_16a[1] = 0;
	battle.unknown_16a[0] = 0;
}

static inline void forget_former_turn(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		struct fighter *fighter = &fighters[slot];

		fighter->turn_state = fighter->standing == STANDING_UP
					      ? TURN_UNDECIDED
					      : 0xff;
		if (fighter->action != 0xff)
			fighter->former_action = fighter->action;
		fighter->action = 0xff;
		fighter->action_target = NO_SLOT;
	}
}

static inline void show_turns_left(void)
{
	u16 left =
		turn_limits[network_battle_rules.turn_limit] - battle.turn + 1;

	if (left < 10) {
		struct text_reader *window = arm9_02046fb8();

		window->text[0] = 10;
		window->text[1] = 10;
		arm9_02035ab8(left, 2);
	} else {
		arm9_02035ab8(left, 0);
	}
	arm9_02042f48(main_tile_at(222));
	arm9_020437e0(1, 0, 34, 10, 1, 2);
}

static inline void start_orders(void)
{
	arm9_02042f48(main_tile_at(384));
	arm9_02043cd4(30, 2, 2);
	arm9_02036450();
	arm9_020474e8(0, 18, 32, 6);
	forget_former_turn(0);
	forget_former_turn(1);
	battle.master_item = 0xff;
	battle.master_target = 0;
	battle.status_slot = 0;
	clear_amount_display();
	if (battle.mode == BATTLE_WIFI_A) {
		show_turn_number();
		battle.phase = PHASE_PLANNING;
		battle.menu_choice = 1;
		return;
	}
	battle.orders_step = 1;
	move_battle_camera(2, battle.first_slot[0]);
	show_own_side(false);
	if (may_limit_turns() && network_battle_rules.turn_limit)
		show_turns_left();
}

static inline void accept_fight(void)
{
	if (has_chosen_to_give_up())
		battle.gave_up[side_of(battle.first_slot[0])] = 1;
	battle.orders_step = 2;
	battle.menu_choice = 1;
	arm9_02042fb8(0, 18, 30, 2, 2);
}

static inline void open_menu(void)
{
	if (panel_slide < PANEL_OPEN) {
		panel_slide += PANEL_SPEED;
		return;
	}
	draw_foe_names();
	if (battle.scouting[side_of(battle.first_slot[0])] ==
	    SCOUTING_UNDER_WAY) {
		battle.orders_step = 3;
		return;
	}
	switch (current_menu_step()) {
	case ANSWER_9:
		battle.orders_step = 3;
		break;
	case ANSWER_FIGHT:
		accept_fight();
		break;
	case ANSWER_FLEE:
		battle.orders_step = 5;
		arm9_02042fb8(0, 18, 30, 2, 2);
		clear_order_steps();
		break;
	}
}

static inline void prepare_scout(int slot)
{
	struct fighter *fighter = &fighters[slot];

	if (fighter->standing != STANDING_UP)
		return;
	if (battle.master_target == NO_SLOT)
		battle.master_target = slot;
	if (fighter->tactic == FORMER_TACTIC)
		fighter->tactic = fighter->former_tactic;
	fighter->turn_state = TURN_UNDECIDED;
	fighter->action = 0xff;
	fighter->action_target = NO_SLOT;
	fighter->healing_ready = false;
	fighter->healing_delay = false;
	fighter->healing_share = 0;
	fighter->revival_ready = false;
	fighter->revival_delay = false;
	fighter->revival_granted = false;
}

static inline void accept_scouting(void)
{
	int slot;

	battle.master_item = 0;
	battle.master_target = NO_SLOT;
	for (slot = battle.first_slot[0];
	     slot < battle.first_slot[0] + battle.count[0]; slot++)
		prepare_scout(slot);
	battle.scouting[side_of(battle.first_slot[0])] = SCOUTING_CHOSEN;
	arm9_02042fb8(0, 18, 30, 2, 2);
	clear_order_steps();
	battle.menu_choice = 2;
	battle.orders_step = 2;
	battle.unknown_172 = 0;
}

static inline void wait_for_scouting(void)
{
	switch (current_menu_step()) {
	case ANSWER_FLEE:
		battle.orders_step = 5;
		clear_order_steps();
		break;
	case ANSWER_SCOUT:
		accept_scouting();
		break;
	}
}

static inline int close_menu_and_flee(void)
{
	if (panel_slide) {
		panel_slide -= PANEL_SPEED;
		return 2;
	}
	show_own_side(true);
	return run_flight();
}

int ask_orders(void)
{
	pad_state();
	switch (battle.orders_step) {
	case 0:
		start_orders();
		break;
	case 1:
		open_menu();
		break;
	case 2:
		return finish_orders();
	case 3:
		wait_for_scouting();
		break;
	case 5:
		return close_menu_and_flee();
	}
	return 2;
}
