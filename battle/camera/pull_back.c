#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "graphics/model.h"
#include "monster/species.h"
#include "nintendo/math.h"

static inline s32 eye_height_of(int slot)
{
	int size = species_of(fighters[slot].species)->size;

	return size ? size_eye_heights[size] : 0xb33;
}

void step_camera_close_in(void)
{
	struct vector caster, target, towards, offset, focus, eye;
	struct rotation rotation;
	s32 heading;
	int slot;

	if (!camera_move.step)
		return;
	caster = actors[battle.caster].model.head;
	target = actors[battle.target].model.head;
	towards = subtract(&target, &caster);
	heading = divide_fixed(angle_of(towards.x, towards.z), 71);
	slot = camera_move.slot;
	focus = actors[slot].model.head;
	focus.y += eye_height_of(slot);
	eye = focus;
	offset = (struct vector){ 0x2000, 0, -0x14000 };
	offset.z += divide_fixed(camera_move.travelled, 0x2800);
	if (offset.z > -0xc800)
		offset.z = -0xc800;
	set_identity(&rotation);
	set_heading(&rotation, heading);
	rotate_vector(&offset, &rotation, &offset);
	eye = add(&eye, &offset);
	show_view(&eye, &focus);
	camera_move.travelled += 0x1000;
}
