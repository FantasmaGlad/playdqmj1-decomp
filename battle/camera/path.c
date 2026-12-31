#include "battle/camera.h"

void overlay1_021c467c(void)
{
	for (int path = 0; path < CAMERA_PATHS; path++)
		release_camera_path(&camera_move.paths[path]);
}

s32 overlay1_021c46a8(void)
{
	if (camera_move.path == NO_PATH)
		return 0;
	return camera_move.paths[camera_move.path].frame;
}

s32 overlay1_021c46dc(void)
{
	if (camera_move.path == NO_PATH)
		return 0;
	return camera_move.paths[camera_move.path].animation->frames - 1;
}

bool overlay1_021c4718(int margin)
{
	s32 frame = overlay1_021c46a8();

	return frame >= overlay1_021c46dc() - margin;
}
