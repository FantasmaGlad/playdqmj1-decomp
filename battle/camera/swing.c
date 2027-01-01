#include "battle/camera.h"
#include "graphics/model.h"
#include "nintendo/math.h"

static inline void advance_swing(void)
{
	if (camera_move.step) {
		if (camera_move.travelled < -0x23000)
			camera_move.travelled -= 0x200;
		else
			camera_move.travelled -= 0x400;
		if (camera_move.travelled < -0x28000)
			camera_move.step = 0;
	} else {
		if (camera_move.travelled > 0x23000)
			camera_move.travelled += 0x200;
		else
			camera_move.travelled += 0x400;
		if (camera_move.travelled > 0x28000)
			camera_move.step = 1;
	}
}

void step_camera_swing(void)
{
	struct vector offset, focus, eye;
	struct rotation rotation;
	s32 eye_z, focus_z, angle, turn;

	advance_swing();
	if (camera_move.slot < SLOTS_PER_SIDE) {
		eye_z = 0x9a14;
		focus_z = -0xa000;
	} else {
		eye_z = -0x9a14;
		focus_z = 0xa000;
	}
	offset = (struct vector){ 0, 0x171, eye_z - focus_z };
	angle = angle_of(offset.x, offset.z);
	turn = camera_move.travelled;
	set_identity(&rotation);
	set_heading(&rotation, angle + turn);
	rotate_vector(&offset, &rotation, &offset);
	eye = (struct vector){ offset.x, offset.y + 0x26b8,
			       focus_z + offset.z };
	focus = (struct vector){ 0, 0x26b8, focus_z };
	show_view(&eye, &focus);
}
