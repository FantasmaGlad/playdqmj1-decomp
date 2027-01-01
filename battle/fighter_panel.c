#include "battle/fighter_panel.h"
#include "battle/menu.h"
#include "graphics/screen.h"
#include "nintendo/memory.h"
#include "sound/effect.h"
#include "text/window.h"

void reset_fighter_panel(void)
{
	fighter_panel_step = PANEL_HIDDEN;
}

static inline void slide_panel_in(void)
{
	fighter_panel_slide += 32;
	if (fighter_panel_slide < 0)
		return;
	write_fighter_sheet();
	write_fighter_states();
	fighter_panel_slide = 0;
	fighter_panel_step = PANEL_SHOWN;
}

static inline void await_panel_dismissal(void)
{
	if (!is_anything_pressed())
		return;
	play_sound_effect(57);
	clear_sheet_window();
	clear_states_window();
	arm9_02053f2c(9);
	arm9_02053f2c(8);
	fighter_panel_step = PANEL_LEAVING;
}

static inline void slide_panel_out(void)
{
	fighter_panel_slide -= 32;
	if (fighter_panel_slide > -256)
		return;
	fighter_panel_step = PANEL_HIDDEN;
	fill_blocks(0, overlay1_0221ea80, 0x1000);
}

void step_fighter_panel(void)
{
	switch (fighter_panel_step) {
	case PANEL_HIDDEN:
		return;
	case PANEL_ENTERING:
		slide_panel_in();
		break;
	case PANEL_SHOWN:
		await_panel_dismissal();
		break;
	case PANEL_LEAVING:
		slide_panel_out();
		break;
	}
	scroll_sub_2(fighter_panel_slide, 0);
}
