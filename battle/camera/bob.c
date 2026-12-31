#include "battle/camera.h"

void overlay1_021c62b8(void)
{
	camera_move.bob_time += 0x400;
}

static inline s32 bob_part(s32 time)
{
	s32 part = time;

	if (time > 0x800)
		part = time - 0x800;
	if (time > 0x1000)
		part = time - 0x1000;
	if (time > 0x1800)
		part = time - 0x1800;
	return part;
}

static inline void restart_move(void)
{
	if (camera_move.move == 13) {
		if (camera_move.unknown_154 == 0)
			overlay1_021c5288();
		if (camera_move.unknown_154 == 3)
			overlay1_021c5308();
	}
	if (camera_move.move == 6)
		overlay1_021c5804();
}

void overlay1_021c62d0(void)
{
	struct vector focus;
	s32 part;

	if (!camera_move.bob_time)
		return;
	if (!camera_move.running)
		restart_move();
	part = bob_part(camera_move.bob_time);
	get_battle_camera_focus(&focus);
	if (camera_move.bob_time < 0x800 ||
	    (camera_move.bob_time >= 0x1000 && camera_move.bob_time < 0x1800))
		focus.y -= part;
	else
		focus.y -= 0x1000 - part;
	set_battle_camera_focus(focus.x, focus.y, focus.z);
	update_battle_camera();
	camera_move.bob_time += 0x400;
	if (camera_move.bob_time >= 0x2000)
		camera_move.bob_time = 0;
}
