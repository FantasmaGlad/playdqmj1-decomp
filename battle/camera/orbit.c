#include "battle/actor.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "nintendo/math.h"

void overlay1_021c5c30(void)
{
	struct vector focus, eye, offset;
	struct rotation rotation;

	if (!camera_move.step)
		return;
	focus = actors[camera_move.slot].model.head;
	eye = focus;
	focus.y += 0x2000;
	set_identity(&rotation);
	if (camera_move.slot < SLOTS_PER_SIDE) {
		offset = (struct vector){ 0, 0x2000, -0xf000 };
		set_heading(
			&rotation,
			0xf000 - divide_fixed(camera_move.travelled, 0x2000));
	} else {
		offset = (struct vector){ 0, 0x2000, 0xf000 };
		set_heading(&rotation,
			    divide_fixed(camera_move.travelled, 0x2000) -
				    0xf000);
	}
	rotate_vector(&offset, &rotation, &offset);
	eye = add(&eye, &offset);
	show_view(&eye, &focus);
	camera_move.travelled += 0x1000;
}
