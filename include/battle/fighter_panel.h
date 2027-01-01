#ifndef BATTLE_FIGHTER_PANEL_H
#define BATTLE_FIGHTER_PANEL_H

#include "types.h"
#include "battle/fighter.h"

enum fighter_panel_step {
	PANEL_HIDDEN = 0,
	PANEL_ENTERING = 1,
	PANEL_SHOWN = 2,
	PANEL_LEAVING = 6,
};

struct turns_frame {
	u8 after[2];
	u8 before[3];
};

SIZE_IS(struct turns_frame, 5);
FIELD_AT(struct turns_frame, before, 0x2);

extern void *overlay1_0221ea80;
extern s16 fighter_panel_slide;
extern u8 fighter_panel_step;
extern u8 panel_skill_count;
extern u32 panel_has_skills;
extern const u8 overlay1_0221aef0[3];
extern const u8 overlay1_0221aef3[2];

void shake_portrait(u8 slot);
void reset_fighter_panel(void);
void step_fighter_panel(void);
void write_fighter_sheet(void);
void write_fighter_states(void);
void clear_sheet_window(void);
void clear_states_window(void);
void open_fighter_panel(struct fighter *fighter);
void write_state_with_turns(int message, int column, int row, int turns);
bool is_fighter_panel_hidden(void);

#endif
