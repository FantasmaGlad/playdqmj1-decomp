#include "battle/actor.h"
#include "battle/camera.h"
#include "nintendo/math.h"

void step_camera_retreat(void)
{
	struct vector focus, eye, offset;
	int slot;

	if (!camera_move.step)
		return;
	slot = camera_move.slot;
	focus = actors[slot].model.head;
	eye = focus;
	focus.y += 0x2000;
	offset = (struct vector){ 0, 0x2000, 0 };
	if (slot < SLOTS_PER_SIDE)
		offset.z =
			-0xa000 - divide_fixed(camera_move.travelled, 0xa000);
	else
		offset.z = divide_fixed(camera_move.travelled, 0xa000) + 0xa000;
	eye = add(&eye, &offset);
	show_view(&eye, &focus);
	camera_move.travelled += 0x1000;
}
