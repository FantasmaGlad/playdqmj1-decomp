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
		overlay1_021c547c();
}

static inline void run_later_move(void)
{
	switch (camera_move.move) {
	case 6:
		overlay1_021c5804();
		break;
	case 7:
		overlay1_021c5954();
		break;
	case 8:
		overlay1_021c5c30();
		break;
	case 9:
		overlay1_021c5d78();
		break;
	case 10:
	case 11:
		overlay1_021c5e84();
		break;
	case 12:
		stop_without_path();
		return;
	case 13:
		overlay1_021c487c();
		break;
	case 14:
		overlay1_021c5388();
		break;
	case 15:
		follow_caster();
		break;
	case 16:
		overlay1_021c5674();
		break;
	case 17:
		overlay1_021c5f58();
		break;
	case 18:
		overlay1_021c60ec();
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
		overlay1_021c4740();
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

void overlay1_021c4350(void)
{
	if (camera_move.running)
		run_move();
	overlay1_021c62d0();
}

void overlay1_021c487c(void)
{
	switch (camera_move.unknown_154) {
	case 0:
		overlay1_021c5288();
		break;
	case 1:
		overlay1_021c4d58();
		break;
	case 2:
		overlay1_021c48c8();
		break;
	case 3:
		overlay1_021c5308();
		break;
	}
}
