#ifndef BATTLE_MENU_QUESTION_H
#define BATTLE_MENU_QUESTION_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/menu.h"
#include "battle/menu_commands.h"
#include "battle/menu_orders.h"
#include "battle/scene.h"
#include "graphics/sprite.h"
#include "sound/effect.h"

#define KEY_A 0x001
#define KEY_B 0x002
#define KEY_UP 0x040
#define KEY_DOWN 0x080
#define KEY_L 0x200
#define SOUND_MOVED 60
#define TOUCH_STARTED 1
#define TOUCH_3 3
#define QUESTION_HIDDEN 19

static inline int touch_distance(void)
{
	if (overlay1_02215c74()->x - 100 < 0)
		return -(overlay1_02215c74()->x - 100);
	return overlay1_02215c74()->x - 100;
}

static inline void touch_answer(void)
{
	s8 row;

	if (overlay1_02215c60() != TOUCH_STARTED &&
	    overlay1_02215c60() != TOUCH_3)
		return;
	if (touch_distance() >= 64) {
		if (overlay1_02215c60() == TOUCH_STARTED)
			menu_pad->pressed = KEY_B;
		return;
	}
	row = (s8)((overlay1_02215c74()->y - 40) >> 4) - 4;
	if (row < 0 || row > 1)
		return;
	if (row != highlighted_answer) {
		highlighted_answer = row;
		play_sound_effect(SOUND_MOVED);
	} else if (overlay1_02215c60() == TOUCH_STARTED) {
		menu_pad->pressed = KEY_A;
	}
}

static inline void accept_answer(void)
{
	play_sound_effect(SOUND_ACCEPTED);
	draw_question_box(QUESTION_HIDDEN);
	if (highlighted_answer == 1) {
		battle_menu_step = MENU_COMMANDS;
		return;
	}
	overlay1_02220bd4 = 1;
	close_commands_but_tactics();
	overlay1_022124d4();
	battle_menu_step = MENU_ORDERS_GIVEN;
	overlay1_02217924();
	clear_menu_message();
	draw_menu_prompt(-1);
	forget_master_item();
	if (battle.mode == BATTLE_WIFI_SYNCED)
		overlay1_02217718();
}

static inline void run_question(void)
{
	draw_menu_prompt(-1);
	touch_answer();
	if (overlay1_02215c50()->repeated & (KEY_UP | KEY_DOWN)) {
		highlighted_answer = highlighted_answer == 0;
		play_sound_effect(SOUND_MOVED);
	}
	draw_sprite(&command_sprite, 96, (s16)(highlighted_answer * 16 + 104));
	if (overlay1_02215c50()->pressed & (KEY_A | KEY_L)) {
		accept_answer();
	} else if (overlay1_02215c50()->pressed & KEY_B) {
		play_sound_effect(SOUND_REFUSED);
		draw_question_box(QUESTION_HIDDEN);
		battle_menu_step = MENU_COMMANDS;
	}
}

#endif
