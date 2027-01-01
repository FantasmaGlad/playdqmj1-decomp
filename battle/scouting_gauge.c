#include "battle/battle.h"
#include "battle/battle_sprite.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "sound/effect.h"

#define NO_SIDE 0xff
#define DIGIT_CELLS 11
#define DRAWN_PRIORITY 3

void reset_scouting_display(void)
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

static void raise_shown_gauge(int side)
{
	int gauge = battle.scouting_gauge[side];
	int shown = battle.shown_gauge[side];

	if (gauge <= shown)
		return;
	battle.shown_gauge[side] += gauge - shown > 3000 ? 300 : 100;
	if (battle.shown_gauge[side] >= FULL_GAUGE) {
		play_sound_effect(173);
		battle.shown_gauge[side] = FULL_GAUGE;
	} else {
		play_sound_effect(172);
	}
	if (battle.shown_gauge[side] > battle.scouting_gauge[side])
		battle.shown_gauge[side] = battle.scouting_gauge[side];
}

static void draw_part(int part, int cell, u8 palette, int x, int y)
{
	scouting_display.sprites[part] = cell;
	set_battle_sprite_palette(palette);
	draw_battle_sprite(scouting_display.sprites[part], x, y,
			   DRAWN_PRIORITY);
}

static void draw_percentage(u16 gauge, u8 palette)
{
	if (gauge >= FULL_GAUGE) {
		draw_part(0, 22, palette, 212, 4);
		draw_part(1, 23, 6, 212, 4);
	} else {
		if (gauge >= 1000)
			draw_part(0, gauge / 1000 + DIGIT_CELLS, palette, 192,
				  4);
		draw_part(1, gauge % 1000 / 100 + DIGIT_CELLS, palette, 212, 4);
	}
	draw_part(2, 21, palette, 232, 4);
}

static inline int scouting_side(void)
{
	int side = panel_slide;

	if (is_scouting(side_of(battle.first_slot[0])))
		side = side_of(battle.first_slot[0]);
	if (is_scouting(side_of(battle.first_slot[1])))
		side = side_of(battle.first_slot[1]);
	return side;
}

void draw_scouting_gauge(void)
{
	int side;
	u8 palette;
	u16 gauge;
	int bars;

	if (!scouting_display.shown)
		return;
	side = scouting_side();
	palette = scouting_gauge_palette(battle.shown_gauge[side]);
	raise_shown_gauge(side);
	gauge = (battle.shown_gauge[side] + 99) / 100 * 100;
	draw_percentage(gauge, palette);
	bars = gauge / 1000;
	draw_part(3, bars > 10 ? 10 : bars, 16, 172, 32);
}

void end_scouting_display(void)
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
