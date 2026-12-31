#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "text/window.h"

#define NAME_BYTES 32
#define PROMPT_FONT 2
#define FIRST_COMMAND_MESSAGE 85

static inline void draw_message(u16 message, u8 column)
{
	arm9_0205404c(0, MENU_MESSAGES, message, column, 0);
}

u16 message_width(int bank, int entry, int font)
{
	const u8 *text = arm9_020537ec(bank, entry);

	if (!text)
		return 0;
	return arm9_020471b8(text, font);
}

void overlay1_022138f8(int command)
{
	if (command < 0)
		command = command_cursor;
	if (command == COMMAND_ITEMS)
		draw_message(command + FIRST_COMMAND_MESSAGE, 0);
	else if (command != COMMAND_5)
		draw_message(command_cursor + FIRST_COMMAND_MESSAGE, 0);
	else if (overlay1_02220bdc)
		draw_message(98, 0);
	else
		draw_message(command + FIRST_COMMAND_MESSAGE, 0);
}

static inline u16 draw_question(u16 message)
{
	u16 width;

	draw_message(message, 0);
	width = message_width(MENU_MESSAGES, message, PROMPT_FONT);
	draw_message(93, width);
	return width;
}

static inline void draw_capitalised(const u8 *name, u8 column)
{
	u8 copy[NAME_BYTES];

	arm9_02046ff0(copy, name);
	copy[0] = arm9_02047280(copy[0]);
	arm9_020540c0(0, copy, column, 0);
}

static inline void ask_for_member(void)
{
	u16 width = draw_question(72);
	const u8 *name;

	name = overlay1_022183d4(battle.first_slot[0] + ordering_member);
	arm9_020540c0(0, name, (u8)(width + 2), 0);
}

static inline void ask_about_choice(void)
{
	u16 width = draw_question(74);
	u8 item = choices[highlighted_choice].value;

	draw_capitalised(arm9_020537ec(8, item), width + 2);
}

static inline void show_skill_target(void)
{
	u16 skill = choices[overlay1_02220bf3].value;
	const u8 *name = arm9_020537ec(4, skill);
	u16 width;
	u8 first;

	arm9_020540c0(0, name, 0, 0);
	width = arm9_020471b8(name, PROMPT_FONT) + 1;
	draw_message(93, width);
	first = battle.first_slot[aims_at_foes != 0];
	draw_capitalised(overlay1_022183d4((target_cursor & 3) + first),
			 width + 2);
}

void draw_menu_prompt(int step)
{
	u16 width;

	if (step < 0)
		step = (s8)battle_menu_step;
	switch (step) {
	case 2:
		width = draw_question(71);
		arm9_020540c0(0, ordered_fighter->name, (u8)(width + 2), 0);
		break;
	case 6:
		ask_for_member();
		break;
	case 8:
		show_skill_target();
		break;
	case 10:
		width = draw_question(73);
		draw_capitalised(overlay1_022183d4(target_cursor), width + 2);
		break;
	case 11:
	case 12:
		ask_about_choice();
		break;
	case 19:
		draw_message(99, 0);
		break;
	case 23:
		draw_message(97, 0);
		break;
	}
}
