#include "battle/actor.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "nintendo/math.h"

static inline struct vector approach_offset(void)
{
	struct vector offset;

	offset.y = 0x3800;
	offset.y -= divide_fixed(camera_move.travelled, 0x19000);
	if (offset.y < 0x2000)
		offset.y = 0x2000;
	if (camera_move.slot < SLOTS_PER_SIDE) {
		offset.z = -0xf000;
		offset.x = 0x2000;
		offset.z += divide_fixed(camera_move.travelled, 0x2800);
		if (offset.z > -0x7800)
			offset.z = -0x7800;
	} else {
		offset.z = 0xf000;
		offset.x = -0x2000;
		offset.z -= divide_fixed(camera_move.travelled, 0x2800);
		if (offset.z < 0x7800)
			offset.z = 0x7800;
	}
	return offset;
}

void step_camera_approach(void)
{
	struct vector focus, eye, offset;
	struct rotation rotation;

	if (!camera_move.step)
		return;
	focus = actors[camera_move.slot].model.head;
	eye = focus;
	focus.y += 0x2000;
	offset = approach_offset();
	set_identity(&rotation);
	set_heading(&rotation, 0);
	rotate_vector(&offset, &rotation, &offset);
	eye = add(&eye, &offset);
	show_view(&eye, &focus);
	camera_move.travelled += 0x1000;
}
