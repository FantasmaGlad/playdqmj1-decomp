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

void overlay1_02217680(u8 slot);
void overlay1_02211a30(void);
void overlay1_02211a44(void);
void overlay1_02211d14(void);
void overlay1_022120f8(void);
void overlay1_022124a4(void);
void overlay1_022124bc(void);
void overlay1_02211b50(struct fighter *fighter);
void overlay1_02212014(int message, int column, int row, int turns);
bool overlay1_02212488(void);

#endif
