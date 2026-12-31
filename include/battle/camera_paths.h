#ifndef BATTLE_CAMERA_PATHS_H
#define BATTLE_CAMERA_PATHS_H

#include "types.h"
#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/camera_steps.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "lib/vector.h"

#define HALF_TURN 0xb4000

static inline void start_path(int path)
{
	camera_move.path = path;
	follow_camera_path(&camera_move.paths[path]);
}

static inline void turn_to_side_of(int slot)
{
	swap_battle_camera_angle(slot < SLOTS_PER_SIDE ? 0 : HALF_TURN);
}

static inline void start_turned_path(int path)
{
	start_path(path);
	clear_battle_camera_shift();
	turn_to_side_of(battle.first_slot[0]);
}

static inline void start_shifted_path(void)
{
	struct vector shift;

	start_path(0);
	shift = first_path_shift;
	clear_battle_camera_shift();
	set_battle_camera_shift(&shift);
	turn_to_side_of(battle.first_slot[0]);
}

static inline void look_along(s32 height, s32 depth)
{
	set_battle_camera_eye(0, height, depth);
	set_battle_camera_focus(0, 0x26b8, depth < 0 ? 0xa000 : -0xa000);
}

static inline void start_swing(void)
{
	camera_move.step = 1;
	if (camera_move.slot < SLOTS_PER_SIDE)
		look_along(0x2829, 0x9a14);
	else
		look_along(0x2829, -0x9a14);
	clear_battle_camera_shift();
	swap_battle_camera_angle(0);
}

static inline void start_face_path(void)
{
	start_path(side_with(camera_move.slot) + 2);
	shift_to_face();
	swap_battle_camera_angle(0);
	update_battle_camera();
}

static inline void start_head_path(void)
{
	struct vector shift;

	start_path(side_with(camera_move.slot) + 4);
	shift = actors[camera_move.slot].model.head;
	clear_battle_camera_shift();
	set_battle_camera_shift(&shift);
	swap_battle_camera_angle(0);
	update_battle_camera();
}

#endif
