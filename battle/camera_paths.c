#include "battle/camera.h"
#include "graphics/camera.h"
#include "system/heap.h"

bool load_camera_path(const u8 *name, struct camera_path *path)
{
	bool is_loaded;

	remember_heap();
	select_heap(2);
	is_loaded = arm9_02036488(name, path);
	recall_heap();
	return is_loaded;
}

bool release_camera_path(struct camera_path *path)
{
	bool is_released;

	remember_heap();
	select_heap(2);
	is_released = arm9_020364ec(path);
	recall_heap();
	return is_released;
}

bool follow_camera_path(struct camera_path *path)
{
	battle_camera.path = path;
	path->running = 1;
	path->frame = 0;
	return true;
}

bool stop_camera_path(void)
{
	if (battle_camera.path)
		battle_camera.path->running = 0;
	return true;
}
