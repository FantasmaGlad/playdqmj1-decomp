#include "battle/camera.h"
#include "graphics/camera.h"
#include "nintendo/string.h"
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

void overlay1_021c390c(void)
{
	u8 name[32];

	camera_move.running = 0;
	camera_move.move = 0;
	for (int i = 0; i < CAMERA_PATHS; i++) {
		print_text(name, camera_path_file_format, i + 1);
		load_camera_path(name, &camera_move.paths[i]);
	}
	camera_move.path = NO_PATH;
	camera_move.step = 0;
	camera_move.travelled = 0;
	camera_move.slot = 0;
	camera_move.unknown_138 = 0;
	camera_move.unknown_13c = 0;
	camera_move.unknown_140 = 0;
	camera_move.unknown_144 = 0;
	camera_move.unknown_148 = 0;
	camera_move.unknown_14c = 0;
	camera_move.side = 0;
	camera_move.unknown_154 = 0;
	camera_move.bob_time = 0;
}
