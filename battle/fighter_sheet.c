#include "battle/fighter_panel.h"
#include "battle/menu.h"
#include "graphics/screen.h"
#include "nintendo/memory.h"
#include "system/hardware.h"
#include "text/window.h"

#define SHEET_WINDOW 8
#define STATES_WINDOW 9
#define ITEM_NAMES 8
#define FAMILY_NAMES 136
#define STATE_NAMES 138
#define SHEET_LABELS 175
#define STATISTIC_LABELS 176
#define SECOND_COLUMN 12

static inline void count_panel_skills(void)
{
	const struct choice *choice = choice_table();
	u8 count = panel_skill_count;

	for (int i = 0; i < MOST_CHOICES; i++) {
		if (choice[i].value <= 0)
			continue;
		count++;
		panel_has_skills = true;
		panel_skill_count = count;
	}
}

void open_fighter_panel(struct fighter *fighter)
{
	const u16 *part;

	if (fighter_panel_step != PANEL_HIDDEN)
		return;
	draw_window_text(SHEET_WINDOW, menu_map(3), 3, 4, 8, 0, 26, 7, 1);
	draw_window_text(STATES_WINDOW, menu_map(3), 4, 13, 8, 0, 25, 7, 1);
	panel_fighter = fighter;
	fighter_panel_step = PANEL_ENTERING;
	overlay1_0221ea80 = menu_map(2);
	fill_blocks(0, overlay1_0221ea80, 0x1000);
	SUB_SCREEN->control = (SUB_SCREEN->control & ~0x1f00) | 0x1f00;
	part = menu_file_part(6);
	arm9_02053674(part, 2, 3, 0, overlay1_0221ea80, KEEPS_PALETTE);
	arm9_020534e8(2);
	panel_skill_count = 0;
	panel_has_skills = false;
	list_known_skills(panel_fighter);
	count_panel_skills();
	fighter_panel_slide = -256;
	arm9_020534e8(0);
}

static inline void write_label(int bank, u16 message, int column, u8 row)
{
	arm9_0205404c(SHEET_WINDOW, bank, message, column, row);
}

static inline void write_value(int value, int column, u8 row)
{
	arm9_02053458(SHEET_WINDOW, value, 0, column, row);
}

void write_fighter_sheet(void)
{
	write_label(FAMILY_NAMES, panel_fighter->family + 68, 0, 0);
	arm9_020540c0(SHEET_WINDOW, panel_fighter->name, 1, 0);
	write_label(SHEET_LABELS, 15, 12, 0);
	arm9_02053458(SHEET_WINDOW, panel_fighter->level, 1, 15, 0);
	write_label(SHEET_LABELS, 16, 0, 1);
	write_value(panel_fighter->hp, 5, 1);
	write_label(SHEET_LABELS, 1, 6, 1);
	write_value(panel_fighter->max_hp, 9, 1);
	write_label(SHEET_LABELS, 17, 12, 1);
	write_value(panel_fighter->mp, 17, 1);
	write_label(SHEET_LABELS, 1, 18, 1);
	write_value(panel_fighter->max_mp, 21, 1);
	write_label(STATISTIC_LABELS, 9, 0, 3);
	write_value(panel_fighter->attack, 9, 3);
	write_label(STATISTIC_LABELS, 11, 12, 3);
	write_value(panel_fighter->agility, 21, 3);
	write_label(STATISTIC_LABELS, 10, 0, 4);
	write_value(panel_fighter->defence, 9, 4);
	write_label(STATISTIC_LABELS, 12, 12, 4);
	write_value(panel_fighter->wisdom, 21, 4);
	write_label(SHEET_LABELS, 25, 1, 6);
	write_label(SHEET_LABELS, 0, 2, 6);
	if (panel_fighter->weapon)
		write_label(ITEM_NAMES, panel_fighter->weapon, 3, 6);
	else
		write_label(STATE_NAMES, 15, 3, 6);
}

void write_state_with_turns(int message, int column, int row, int turns)
{
	struct turns_frame frame = {
		.after = { overlay1_0221aef3[0], overlay1_0221aef3[1] },
		.before = { overlay1_0221aef0[0], overlay1_0221aef0[1],
			    overlay1_0221aef0[2] },
	};

	arm9_0205404c(STATES_WINDOW, STATE_NAMES, message, (u8)column, row);
	if (turns <= 0)
		return;
	column += column ? 10 : 8;
	arm9_020540c0(STATES_WINDOW, frame.before, (u8)column, (u8)row);
	arm9_02053458(STATES_WINDOW, turns, 1, (u8)(column + 1), row);
	column += 2 + (turns >= 10);
	arm9_020540c0(STATES_WINDOW, frame.after, (u8)column, (u8)row);
}

static inline bool write_state(int present, int message, int column, int row,
			       int turns)
{
	if (!present)
		return false;
	write_state_with_turns(message, column, row, turns);
	return true;
}

static inline bool write_stage(int stage, int raised, int lowered, int row,
			       int turns)
{
	if (stage > 0)
		write_state_with_turns(raised - stage, 0, row, turns);
	else if (stage < 0)
		write_state_with_turns(lowered - stage, 0, row, turns);
	return stage != 0;
}

static inline bool write_poison(void)
{
	if (panel_fighter->envenomed)
		return write_state(true, 66, SECOND_COLUMN, 3, 0);
	return write_state(panel_fighter->poisoned, 65, SECOND_COLUMN, 3, 0);
}

void write_fighter_states(void)
{
	bool written = write_state(panel_fighter->standing == STANDING_FALLEN,
				   68, 0, 0, 0);

	written |= write_state(panel_fighter->paralysed, 46, SECOND_COLUMN, 0,
			       panel_fighter->paralysis_turns + 1);
	written |= write_state(panel_fighter->tension,
			       30 - panel_fighter->tension, 0, 1, 0);
	written |= write_state(panel_fighter->asleep, 47, SECOND_COLUMN, 1,
			       panel_fighter->sleep_turns + 1);
	written |= write_stage(panel_fighter->attack_stage, 40, 56, 2,
			       panel_fighter->attack_stage_turns + 1);
	written |= write_state(panel_fighter->confused, 48, SECOND_COLUMN, 2,
			       panel_fighter->confusion_turns + 1);
	written |= write_stage(panel_fighter->defence_stage, 44, 60, 3,
			       panel_fighter->defence_stage_turns + 1);
	written |= write_poison();
	written |= write_stage(panel_fighter->agility_stage, 46, 62, 4,
			       panel_fighter->agility_stage_turns + 1);
	written |= write_state(panel_fighter->blinded, 54, SECOND_COLUMN, 4,
			       panel_fighter->blindness_turns + 1);
	written |= write_stage(panel_fighter->wisdom_stage, 42, 58, 5,
			       panel_fighter->wisdom_stage_turns + 1);
	if (!written)
		arm9_0205404c(STATES_WINDOW, STATE_NAMES, 76, 0, 0);
}

bool is_fighter_panel_hidden(void)
{
	return fighter_panel_step == PANEL_HIDDEN;
}

void clear_sheet_window(void)
{
	arm9_02054010(SHEET_WINDOW, 8, 0);
}

void clear_states_window(void)
{
	arm9_02054010(STATES_WINDOW, 8, 0);
}
