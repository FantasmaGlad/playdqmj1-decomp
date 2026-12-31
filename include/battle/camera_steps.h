#ifndef BATTLE_CAMERA_STEPS_H
#define BATTLE_CAMERA_STEPS_H

#include "battle/actor.h"
#include "battle/camera.h"
#include "lib/vector.h"

static inline void stop_without_step(void)
{
	if (!camera_move.step)
		camera_move.running = 0;
}

static inline void shift_to_face(void)
{
	struct vector face, shift;

	overlay1_021c622c(&face, &actors[camera_move.slot].model);
	shift = face;
	clear_battle_camera_shift();
	set_battle_camera_shift(&shift);
}

#endif
