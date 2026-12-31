#include "battle/camera.h"
#include "nintendo/math.h"

static inline s32 swing_at(s32 time)
{
	s32 swing;

	if (time < 0x3800)
		return divide_fixed(time, 0x5000);
	swing = divide_fixed(0x3800, 0x5000);
	if (time < 0x4800)
		return swing + divide_fixed(time - 0x3800, 0xa000);
	swing += divide_fixed(0x1000, 0xa000);
	return swing + divide_fixed(time - 0x4800, 0x14000);
}

void overlay1_021c5674(void)
{
	s32 time, eye_z, focus_z;

	if (!camera_move.step)
		return;
	time = camera_move.travelled;
	if (camera_move.slot < SLOTS_PER_SIDE) {
		focus_z = 0xa000;
		eye_z = -0x4800 - swing_at(time);
		if (eye_z < -0x9a14)
			eye_z = -0x9a14;
	} else {
		focus_z = -0xa000;
		eye_z = 0x4800 + swing_at(time);
		if (eye_z > 0x9a14)
			eye_z = 0x9a14;
	}
	set_battle_camera_eye(0, 0x5052, eye_z);
	set_battle_camera_focus(0, 0x26b8, focus_z);
	refresh_view();
	camera_move.travelled += 0x1000;
}
