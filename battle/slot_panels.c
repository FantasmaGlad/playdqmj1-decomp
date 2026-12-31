#include "battle/fighter_panel.h"
#include "battle/menu.h"

struct slot_panel *slot_panel_at(int slot)
{
	return &slot_panels[slot];
}

void overlay1_02217680(u8 slot)
{
	current_panel = &slot_panels[slot];
	current_panel->unknown_07 = 8;
}
