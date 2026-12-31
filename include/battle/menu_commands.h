#ifndef BATTLE_MENU_COMMANDS_H
#define BATTLE_MENU_COMMANDS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/menu.h"
#include "battle/menu_orders.h"
#include "battle/scene.h"
#include "graphics/screen.h"
#include "nintendo/screen.h"
#include "sound/effect.h"

#define COMMAND_FILE 7
#define QUESTION_SHOWN 18

static inline void load_menu_maps(void)
{
	load_sub_map_0(menu_maps[0], 0, 0x800);
	load_sub_map_1(menu_maps[1], 0, 0x800);
	load_sub_map_2(menu_maps[2], 0, 0x1000);
	load_sub_map_3(menu_maps[3], 0, 0x1000);
}

static inline bool foe_opens_battle(void)
{
	return battle.turn < 1 && battle.surprised_side == SURPRISE_FOE;
}

static inline bool may_show_wait(void)
{
	return !foe_opens_battle() && battle.phase != PHASE_CLOSING &&
	       battle.menu_choice != 4 && !overlay1_02220bd4 &&
	       !(battle.mode == BATTLE_WIFI_SYNCED &&
		 battle.phase == PHASE_PLANNING);
}

static inline void await_orders(void)
{
	if (battle.menu_choice == 4 || foe_opens_battle())
		draw_status_panels();
	if (battle.phase != PHASE_ORDERS || battle.mode == BATTLE_WIFI_A)
		return;
	overlay1_0221778c();
	clear_menu_message();
	allow_commands();
	command_cursor = 0;
	play_sound_effect(SOUND_ACCEPTED);
	battle_menu_step = MENU_COMMANDS;
	overlay1_022124d4();
	overlay1_02220be8 = 0;
	draw_commands();
	overlay1_022138f8(-1);
}

static inline void show_wait(void)
{
	if (may_show_wait())
		alternate_menu_message(overlay1_02220be8 == 1);
	else
		clear_menu_message();
}

static inline void draw_question_box(s16 part)
{
	const u16 *parts = overlay1_02212d60(COMMAND_FILE);

	arm9_02053674(parts, 11, 12, part, menu_maps[2], KEEPS_PALETTE);
}

static inline void choose_fight(void)
{
	battle_menu_step = MENU_ORDERS_GIVEN;
	close_commands_but_tactics();
	draw_status_panels();
	overlay1_02217924();
	if (battle.mode == BATTLE_WIFI_SYNCED)
		overlay1_02217718();
}

static inline void choose_skills(void)
{
	ordering_member = -1;
	if (move_ordering_member(1))
		open_member_skills();
	else
		play_sound_effect(SOUND_REFUSED);
}

static inline void choose_tactics(void)
{
	ordering_member = -1;
	if (move_ordering_member(1))
		open_member_tactics();
	else
		play_sound_effect(SOUND_REFUSED);
}

static inline void choose_scouting(void)
{
	if (!commands_open[COMMAND_3]) {
		play_sound_effect(SOUND_REFUSED);
		return;
	}
	overlay1_02220be8 = 1;
	overlay1_022124d4();
	battle_menu_step = MENU_SCOUTING;
	forget_master_item();
}

static inline void choose_items(void)
{
	if (!commands_open[COMMAND_ITEMS]) {
		play_sound_effect(SOUND_REFUSED);
		return;
	}
	open_choices();
	play_sound_effect(SOUND_ACCEPTED);
	battle_menu_step = MENU_ITEMS;
}

static inline void choose_command_5(void)
{
	if (!commands_open[COMMAND_5]) {
		play_sound_effect(SOUND_REFUSED);
		return;
	}
	if (overlay1_02220bdc) {
		play_sound_effect(SOUND_ACCEPTED);
		highlighted_answer = 1;
		draw_question_box(QUESTION_SHOWN);
		battle_menu_step = MENU_QUESTION;
		return;
	}
	close_commands_but_tactics();
	overlay1_022124d4();
	battle_menu_step = MENU_COMMAND_5_GIVEN;
	overlay1_02217924();
	forget_master_item();
}

static inline void run_commands(void)
{
	if (!choose_command())
		return;
	play_sound_effect(SOUND_ACCEPTED);
	switch (command_cursor) {
	case COMMAND_0:
		choose_fight();
		break;
	case COMMAND_SKILLS:
		choose_skills();
		break;
	case COMMAND_TACTICS:
		choose_tactics();
		break;
	case COMMAND_3:
		choose_scouting();
		break;
	case COMMAND_ITEMS:
		choose_items();
		break;
	case COMMAND_5:
		choose_command_5();
		break;
	}
}

#endif
