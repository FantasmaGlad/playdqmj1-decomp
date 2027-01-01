#include "battle/battle.h"
#include "battle/camera.h"

static inline void view_from_corner(bool is_far)
{
	s32 x = -0x6000, z = -0x19000, focus_x = 0x2800;

	if (is_far) {
		x = 0x6000;
		z = 0x19000;
		focus_x = -0x2800;
	}
	set_battle_camera_eye(x, 0xc000, z);
	set_battle_camera_focus(focus_x, 0, 0);
	refresh_view();
}

void view_from_own_corner(void)
{
	if (camera_move.step)
		camera_move.step = 0;
	view_from_corner(battle.first_slot[0] < SLOTS_PER_SIDE);
}

void view_from_foe_corner(void)
{
	if (camera_move.step)
		camera_move.step = 0;
	view_from_corner(battle.first_slot[0] >= SLOTS_PER_SIDE);
}
