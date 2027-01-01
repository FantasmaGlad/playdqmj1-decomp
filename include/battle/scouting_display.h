#ifndef BATTLE_SCOUTING_DISPLAY_H
#define BATTLE_SCOUTING_DISPLAY_H

#include "types.h"
#include "battle/fighter.h"

#define SCOUTING_SPRITES 4

struct scouting_display {
	u32 shown;
	u16 sprites[SCOUTING_SPRITES];
	s32 glows[FIGHTER_SLOTS];
	u32 glowing[FIGHTER_SLOTS];
};

SIZE_IS(struct scouting_display, 0x4c);
FIELD_AT(struct scouting_display, sprites, 0x4);
FIELD_AT(struct scouting_display, glows, 0xc);
FIELD_AT(struct scouting_display, glowing, 0x2c);

extern struct scouting_display scouting_display;

void reset_scouting_display(void);
void overlay1_021c9c10(void);
void show_scouting_gauge(void);
void hide_scouting_gauge(void);
void draw_scouting_gauge(void);
void end_scouting_display(void);
bool scouting_gauge_is_settled(void);
u8 scouting_gauge_palette(u32 gauge);
void remove_scouting_glows(void);

#endif
