#include "battle/camera.h"
#include "graphics/model.h"
#include "nintendo/math.h"

void step_camera_turn_around(void)
{
	struct vector eye, focus, offset;
	struct rotation rotation;
	s32 angle, eye_z, focus_z;

	if (!camera_move.step)
		return;
	angle = 0x3c000 - camera_move.travelled;
	if (camera_move.slot < SLOTS_PER_SIDE) {
		eye_z = -0x9a14;
		focus_z = 0xa000;
	} else {
		eye_z = 0x9a14;
		focus_z = -0xa000;
	}
	eye = (struct vector){ 0, 0x5052, eye_z };
	focus = (struct vector){ 0, 0x26b8, focus_z };
	set_battle_camera_eye(eye.x, eye.y, eye.z);
	set_battle_camera_focus(focus.x, focus.y, focus.z);
	offset = subtract(&focus, &eye);
	set_identity(&rotation);
	set_heading(&rotation, angle);
	rotate_vector(&offset, &rotation, &offset);
	focus = add(&offset, &eye);
	show_view(&eye, &focus);
	if (camera_move.travelled < 0x3c000)
		camera_move.travelled += 0x5000;
	else
		camera_move.step = 0;
}
