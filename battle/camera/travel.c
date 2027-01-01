#include "battle/camera.h"
#include "nintendo/math.h"

void step_camera_sweep(void)
{
	struct vector way, eye;
	s32 weight;

	if (!camera_move.step)
		return;
	if (camera_move.travelled >= 0x12c000)
		weight = 0x1000;
	else
		weight = divide_fixed(camera_move.travelled, 0x12c000);
	way = subtract(&sweep_points[1], &sweep_points[0]);
	way = scale(&way, weight);
	eye = add(&sweep_points[0], &way);
	set_battle_camera_eye(eye.x, eye.y, eye.z);
	set_battle_camera_focus(sweep_points[2].x, sweep_points[2].y,
				sweep_points[2].z);
	update_battle_camera();
	camera_move.travelled += 0x1000;
}
