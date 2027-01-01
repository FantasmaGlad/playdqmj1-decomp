#include "battle/actor.h"
#include "battle/amount_display.h"
#include "battle/battle_sprite.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "lib/vector.h"

#define FRAMES_SHOWN 30
#define DIGIT_WIDTH 10
#define DIGIT_CELLS 24
#define DRAWN_PRIORITY 3

static s16 column_of(int place)
{
	return amount_display.x[place] - 12 + amount_display.x_shift[place];
}

static s16 row_of(int place)
{
	return amount_display.y[place] - 24 + amount_display.y_shift[place];
}

static s16 first_column(int place)
{
	const u16 *digits = amount_display.digits[place];
	s16 column = column_of(place);
	int count = 0;

	for (int d = 0; d < NUMBER_DIGITS - 1; d++) {
		if (digits[d] < NO_DIGIT)
			count++;
	}
	return column - (s16)(count * 5);
}

static s16 bouncing_row(int place, u32 rank)
{
	u32 frame = amount_display.frames[place];
	s16 row = row_of(place);

	if (frame < rank)
		return row;
	if (frame < rank + 2)
		return row - frame;
	if (frame < rank + 4)
		return row - (rank + 4 - frame);
	return row;
}

static void draw_number(int place)
{
	const u16 *palettes = amount_display.palettes[place];
	const u16 *digits = amount_display.digits[place];
	s16 column = first_column(place);
	u16 sign;

	for (int d = 0; d < NUMBER_DIGITS; d++) {
		u16 digit = digits[d];
		s16 row = bouncing_row(place, d);

		if (digit >= NO_DIGIT)
			continue;
		set_battle_sprite_palette(palettes[d]);
		draw_battle_sprite(digit + DIGIT_CELLS, column, row,
				   DRAWN_PRIORITY);
		column += DIGIT_WIDTH;
	}
	sign = digits[0];
	if (sign < NO_DIGIT)
		return;
	set_battle_sprite_palette(palettes[0]);
	draw_battle_sprite(sign + DIGIT_CELLS, column_of(place), row_of(place),
			   DRAWN_PRIORITY);
}

static void step_amount(int place)
{
	struct vector position;

	if (!amount_display.running[place])
		return;
	position = actors[amount_display.slots[place]].model.head;
	position.y += 1 << FIXED_SHIFT;
	project_point(&position, &amount_display.x[place],
		      &amount_display.y[place]);
	if (is_in_battle_view(&position))
		draw_number(place);
	amount_display.frames[place]++;
}

static void forget_amount(int rank, int place)
{
	int i;

	amount_display.running[place] = 0;
	amount_display.amounts[place] = 0;
	for (i = 0; i < NUMBER_DIGITS; i++)
		amount_display.digits[place][i] = 0;
	amount_display.x[place] = 0;
	amount_display.y[place] = 0;
	amount_display.x_shift[place] = 0;
	amount_display.y_shift[place] = 0;
	amount_display.frames[place] = 0;
	amount_display.count--;
	for (i = rank; i < amount_display.count; i++)
		amount_display.shown[i] = amount_display.shown[i + 1];
	amount_display.shown[i] = -1;
}

void draw_amounts(void)
{
	int i;

	for (i = 0; i < amount_display.count; i++)
		step_amount(amount_display.shown[i]);
	for (i = amount_display.count - 1; i >= 0; i--) {
		int place = amount_display.shown[i];

		if (amount_display.frames[place] < FRAMES_SHOWN)
			continue;
		forget_amount(i, place);
		if (amount_display.count < 1)
			return;
	}
}

bool no_amount_is_shown(void)
{
	return amount_display.count == 0;
}

void end_amount_display(void)
{
	amount_display.count = 0;
	for (int i = 0; i < NUMBERS_SHOWN; i++) {
		amount_display.shown[i] = 0;
		amount_display.running[i] = 0;
		amount_display.amounts[i] = 0;
		for (int d = 0; d < NUMBER_DIGITS; d++) {
			amount_display.palettes[i][d] = 0;
			amount_display.digits[i][d] = 0;
		}
		amount_display.x[i] = 0;
		amount_display.y[i] = 0;
		amount_display.x_shift[i] = 0;
		amount_display.y_shift[i] = 0;
		amount_display.frames[i] = 0;
	}
}
