#include "battle/camera.h"

void release_camera_paths(void)
{
	for (int path = 0; path < CAMERA_PATHS; path++)
		release_camera_path(&camera_move.paths[path]);
}

s32 camera_path_frame(void)
{
	if (camera_move.path == NO_PATH)
		return 0;
	return camera_move.paths[camera_move.path].frame;
}

s32 last_camera_path_frame(void)
{
	if (camera_move.path == NO_PATH)
		return 0;
	return camera_move.paths[camera_move.path].animation->frames - 1;
}

bool is_camera_path_near_end(int margin)
{
	s32 frame = camera_path_frame();

	return frame >= last_camera_path_frame() - margin;
}
