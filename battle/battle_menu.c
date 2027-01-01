#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/fighter_panel.h"
#include "battle/menu.h"
#include "battle/menu_commands.h"
#include "battle/menu_items.h"
#include "battle/menu_orders.h"
#include "battle/menu_panels.h"
#include "battle/menu_question.h"
#include "battle/menu_skills.h"
#include "battle/menu_tactics.h"
#include "battle/scene.h"
#include "battle/target_lines.h"
#include "graphics/sprite.h"
#include "system/hardware.h"

#define SHOWN_LAYERS 0x1f00

static inline void open_sheet(void)
{
	if (choice_window_step)
		return;
	select_ordered_fighter(battle.first_slot[0] + ordering_member % 3);
	open_fighter_panel(ordered_fighter);
	battle_menu_step = MENU_SHEET;
}

static inline void await_sheet_end(void)
{
	if (!is_fighter_panel_hidden())
		return;
	SUB_SCREEN->control =
		(SUB_SCREEN->control & ~SHOWN_LAYERS) | SHOWN_LAYERS;
	draw_commands();
	open_member_tactics();
}

static inline void return_to_commands(void)
{
	if (choice_window_step)
		return;
	battle_menu_step = MENU_COMMANDS;
	draw_command_message(-1);
	mark_panel(-1);
}

static inline void end_pause(void)
{
	if (menu_pause > 0) {
		menu_pause--;
		return;
	}
	draw_command_message(-1);
	battle_menu_step = MENU_COMMANDS;
}

static inline void run_choosing_step(u8 step)
{
	switch (step) {
	case MENU_COMMANDS:
		run_commands();
		break;
	case MENU_TACTICS:
		run_tactics();
		break;
	case MENU_NEXT_TACTICS:
		if (!choice_window_step)
			open_member_tactics();
		break;
	case MENU_SHEET_OPENING:
		open_sheet();
		break;
	case MENU_SHEET:
		await_sheet_end();
		break;
	case MENU_SKILLS:
		run_skills();
		break;
	case MENU_NEXT_SKILLS:
		open_next_skills();
		break;
	case MENU_SKILL_TARGET:
		run_skill_target();
		break;
	case MENU_ITEMS:
		run_items();
		break;
	case MENU_ITEM_TARGET:
		run_item_target();
		break;
	case MENU_RETURN:
		return_to_commands();
		break;
	}
}

static inline void run_waiting_step(u8 step)
{
	switch (step) {
	case MENU_WAITING:
		show_wait();
		await_orders();
		break;
	case MENU_CLOSED:
		await_orders();
		break;
	case MENU_SCOUTING:
		await_scouting();
		break;
	case MENU_SCOUTING_TARGET:
		run_scouting_target();
		break;
	case MENU_ORDERS_GIVEN:
		if (battle.phase != PHASE_ORDERS)
			battle_menu_step = MENU_WAITING;
		break;
	case MENU_COMMAND_5_GIVEN:
		if (battle.phase != PHASE_ORDERS)
			battle_menu_step = MENU_CLOSED;
		break;
	case MENU_QUESTION:
		run_question();
		break;
	case MENU_SCOUTING_CHOSEN:
		battle_menu_step = MENU_ORDERS_GIVEN;
		break;
	case MENU_PAUSE:
		end_pause();
		break;
	}
}

static inline void step_menu_sprites(void)
{
	for (s8 i = 0; i < HINDRANCE_SPRITES; i++)
		step_sprite(&hindrance_sprites[i]);
	step_sprite(&item_target_sprite);
}

static inline void step_target_lines(void)
{
	for (s8 line = 0; line < TARGET_LINES; line++) {
		step_target_line(line);
		step_target_line(line);
	}
	draw_target_lines();
}

void draw_battle_menu(void)
{
	u8 step;

	if (battle_menu_step != MENU_CLOSED)
		draw_own_points();
	load_menu_maps();
	select_sprite_screen(1);
	read_menu_input();
	reset_message_window();
	step = battle_menu_step;
	run_choosing_step(step);
	run_waiting_step(step);
	step_menu_sprites();
	draw_panel_mark();
	draw_panels();
	step_choice_window();
	step_target_lines();
	step_fighter_panel();
}
