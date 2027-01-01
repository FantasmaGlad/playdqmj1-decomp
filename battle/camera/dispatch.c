#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/camera_steps.h"

static inline void stop_without_path(void)
{
	if (!camera_move.paths[camera_move.path].running)
		camera_move.running = 0;
}

static inline void follow_caster(void)
{
	if (camera_move.unknown_148 != battle.caster)
		camera_move.step = 0;
	else
		step_camera_close_in();
}

static inline void run_later_move(void)
{
	switch (camera_move.move) {
	case 6:
		hold_fighter_view();
		break;
	case 7:
		hold_framed_fighter_view();
		break;
	case 8:
		step_camera_orbit();
		break;
	case 9:
		hold_side_view();
		break;
	case 10:
	case 11:
		step_camera_sweep();
		break;
	case 12:
		stop_without_path();
		return;
	case 13:
		step_attack_view();
		break;
	case 14:
		step_camera_retreat();
		break;
	case 15:
		follow_caster();
		break;
	case 16:
		step_camera_pan();
		break;
	case 17:
		step_camera_approach();
		break;
	case 18:
		step_camera_turn_around();
		break;
	default:
		camera_move.running = 0;
		return;
	}
	stop_without_step();
}

static inline void run_move(void)
{
	switch (camera_move.move) {
	case 0:
	case 1:
	case 4:
	case 5:
		stop_without_path();
		break;
	case 2:
		step_camera_swing();
		break;
	case 3:
		stop_without_path();
		shift_to_face();
		break;
	default:
		run_later_move();
		break;
	}
}

void step_camera_move(void)
{
	if (camera_move.running)
		run_move();
	step_camera_bob();
}

void step_attack_view(void)
{
	switch (camera_move.unknown_154) {
	case 0:
		view_from_own_corner();
		break;
	case 1:
		step_camera_strike();
		break;
	case 2:
		step_camera_charge();
		break;
	case 3:
		view_from_foe_corner();
		break;
	}
}
