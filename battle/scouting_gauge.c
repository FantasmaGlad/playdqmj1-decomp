#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"

#define FULL_GAUGE 10000
#define NO_SIDE 0xff

void overlay1_021c9bb8(void)
{
	int i;

	scouting_display.shown = 0;
	for (i = 0; i < SCOUTING_SPRITES; i++)
		scouting_display.sprites[i] = 0xffff;
	for (i = 0; i < FIGHTER_SLOTS; i++) {
		scouting_display.glows[i] = NO_EFFECT;
		scouting_display.glowing[i] = 0;
	}
}

void overlay1_021c9c10(void)
{
}

void show_scouting_gauge(void)
{
	scouting_display.shown = 1;
}

void hide_scouting_gauge(void)
{
	scouting_display.shown = 0;
}

static inline bool is_scouting(int side)
{
	u8 scouting = battle.scouting[side];

	return scouting != SCOUTING_NONE && scouting < SCOUTING_DRAWN;
}

void overlay1_021c9f20(void)
{
	scouting_display.shown = 0;
	for (int i = 0; i < SCOUTING_SPRITES; i++)
		scouting_display.sprites[i] = 0;
}

bool scouting_gauge_is_settled(void)
{
	int side = NO_SIDE;

	if (is_scouting(side_of(battle.first_slot[0])))
		side = side_of(battle.first_slot[0]);
	if (is_scouting(side_of(battle.first_slot[1])))
		side = side_of(battle.first_slot[1]);
	return side == NO_SIDE ||
	       battle.scouting_gauge[side] <= battle.shown_gauge[side];
}

u8 scouting_gauge_palette(u32 gauge)
{
	if (gauge < 5000)
		return 0;
	if (gauge < 7000)
		return 1;
	return gauge < FULL_GAUGE ? 2 : 3;
}

void remove_scouting_glows(void)
{
	for (int i = 0; i < FIGHTER_SLOTS; i++) {
		if (scouting_display.glows[i] != NO_EFFECT) {
			arm9_02038740(scouting_display.glows[i]);
			scouting_display.glows[i] = NO_EFFECT;
		}
		scouting_display.glowing[i] = 0;
	}
}
