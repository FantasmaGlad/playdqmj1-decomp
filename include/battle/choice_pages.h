#ifndef BATTLE_CHOICE_PAGES_H
#define BATTLE_CHOICE_PAGES_H

#include "types.h"
#include "battle/menu.h"
#include "graphics/screen.h"

#define CHOICES_SHOWN 6
#define FRAME_FILE 7
#define FRAME_ROW 2
#define OPEN_WIDTH 17

static inline void draw_frame_column(int column, int part)
{
	const u16 *parts = overlay1_02212d60(FRAME_FILE);

	arm9_02053674(parts, column, FRAME_ROW, part, menu_maps[2],
		      KEEPS_PALETTE);
}

static inline void draw_sliding_column(int column, int part)
{
	const u16 *parts = overlay1_02212d60(FRAME_FILE);

	arm9_02053674(parts, column - overlay1_022208fb, FRAME_ROW, part,
		      menu_maps[2], KEEPS_PALETTE);
}

static inline void slide_open(void)
{
	s8 width;

	draw_sliding_column(31, 2);
	draw_sliding_column(30, 2);
	overlay1_022208fb += 2;
	width = overlay1_022208fb;
	overlay1_022208f2 = (OPEN_WIDTH - width) * 8;
	if (width != OPEN_WIDTH)
		return;
	choice_window_step = CHOICES_OPEN;
	draw_frame_column(31 - width, 2);
	draw_shown_choices();
}

static inline void slide_closed(void)
{
	if (overlay1_022208fb == 1) {
		draw_frame_column(28, 3);
		draw_frame_column(29, 3);
		draw_frame_column(30, 3);
		draw_frame_column(31, 3);
		overlay1_022170b8();
		choice_window_step = CHOICES_CLOSED;
		return;
	}
	overlay1_022208fb -= 2;
	draw_sliding_column(29, 3);
	draw_sliding_column(30, 3);
	draw_sliding_column(31, 2);
	overlay1_022208f2 = (13 - overlay1_022208fb) * 8;
}

static inline void show_next_page(void)
{
	choice_window_step = CHOICES_NEXT_PAGE;
	overlay1_022208f7 = 0;
	first_shown_choice += CHOICES_SHOWN;
	overlay1_022208f8 += CHOICES_SHOWN;
}

static inline void show_former_page(void)
{
	choice_window_step = CHOICES_FORMER_PAGE;
	overlay1_022208f7 = 5;
	first_shown_choice -= CHOICES_SHOWN;
	overlay1_022208f8 -= CHOICES_SHOWN;
}

#endif
