#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/camera_paths.h"
#include "battle/camera_steps.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "skill/skill.h"

#define ATTACK_VIEWS 4

static inline void remember_move(void)
{
	camera_move.former_move = camera_move.move;
	camera_move.former_side = camera_move.side;
	camera_move.unknown_15c = camera_move.unknown_154;
}

static inline void stop_running_path(void)
{
	if (camera_move.path != NO_PATH &&
	    camera_move.paths[camera_move.path].running)
		stop_camera_path();
}

static inline void show_fighters(u8 slot, u8 end, int is_visible)
{
	for (; slot < end; slot++) {
		if (!fighters[slot].standing)
			set_actor_visible(slot, is_visible);
	}
}

static inline void show_side_across(int is_visible)
{
	int side = side_against(camera_move.slot);
	int first = battle.first_slot[side];

	show_fighters(first, first + battle.count[side], is_visible);
}

static inline void show_side_of_target(void)
{
	int side = side_with(battle.target);

	show_fighters(first_slot_of(battle.target),
		      battle.first_slot[side] + battle.count[side], 1);
}

static inline void show_hidden_side(void)
{
	switch (camera_move.move) {
	case 6:
	case 7:
	case 9:
	case 16:
		show_side_across(1);
		break;
	case 13:
		show_side_of_target();
		break;
	}
}

static inline void reset_move(int move, int slot)
{
	camera_move.running = 1;
	camera_move.move = move;
	camera_move.path = NO_PATH;
	camera_move.step = 0;
	camera_move.travelled = 0;
	camera_move.slot = slot;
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

static inline void start_steps(void)
{
	camera_move.step = 1;
	clear_battle_camera_shift();
	swap_battle_camera_angle(0);
}

static inline void start_turned_steps(const u8 *slot)
{
	camera_move.step = 1;
	clear_battle_camera_shift();
	turn_to_side_of(*slot);
	step_camera_sweep();
}

static u16 list_attack_views(u16 *views)
{
	u32 allowed = fighters[battle.caster].attack_views;
	int scouting = battle.scouting[side_of(battle.caster)];
	u16 count = 0;

	if (scouting != SCOUTING_UNDER_WAY && allowed & 1)
		views[count++] = 0;
	if (allowed & 2)
		views[count++] = 1;
	if (allowed & 4)
		views[count++] = 2;
	if (scouting != SCOUTING_UNDER_WAY && allowed & 8)
		views[count++] = 3;
	return count;
}

static inline u16 draw_attack_view(void)
{
	u16 views[ATTACK_VIEWS];
	u16 count = list_attack_views(views);

	if (count)
		return views[draw_for_battle() % count];
	return views[draw_for_battle() % ATTACK_VIEWS];
}

static inline void start_attack_view(void)
{
	start_steps();
	camera_move.side = is_caster_at_greater_x();
	camera_move.unknown_154 = draw_attack_view();
	step_attack_view();
}

static inline void look_past_side_across(void)
{
	if (camera_move.slot < SLOTS_PER_SIDE) {
		look_along(0x5052, -0x9a14);
		swap_battle_camera_angle(0xf000);
	} else {
		look_along(0x5052, 0x9a14);
		swap_battle_camera_angle(-0xf000);
	}
	show_side_across(0);
	refresh_view();
}

static inline void start_early_steps(void)
{
	switch (camera_move.move) {
	case 6:
		start_steps();
		hold_fighter_view();
		break;
	case 7:
		start_steps();
		hold_framed_fighter_view();
		break;
	case 8:
		start_steps();
		step_camera_orbit();
		break;
	case 9:
		start_steps();
		hold_side_view();
		break;
	case 10:
		start_turned_steps(&battle.first_slot[0]);
		break;
	case 11:
		start_turned_steps(&camera_move.slot);
		break;
	default:
		camera_move.running = 0;
		return;
	}
	stop_without_step();
}

static inline void start_late_steps(void)
{
	switch (camera_move.move) {
	case 13:
		start_attack_view();
		break;
	case 14:
		start_steps();
		step_camera_retreat();
		break;
	case 15:
		camera_move.unknown_148 = battle.caster;
		start_steps();
		step_camera_close_in();
		break;
	case 16:
		if (arm9_0204874c(battle.skill) != 1) {
			look_past_side_across();
			return;
		}
		start_steps();
		step_camera_pan();
		break;
	case 17:
		start_steps();
		step_camera_approach();
		break;
	case 18:
		start_steps();
		camera_move.travelled = 0;
		step_camera_turn_around();
		break;
	default:
		start_early_steps();
		return;
	}
	stop_without_step();
}

static inline void start_move(void)
{
	switch (camera_move.move) {
	case 0:
		start_turned_path(7);
		break;
	case 1:
		start_shifted_path();
		break;
	case 2:
		start_swing();
		break;
	case 3:
		start_face_path();
		break;
	case 4:
		start_head_path();
		break;
	case 5:
		break;
	case 12:
		start_turned_path(6);
		break;
	default:
		start_late_steps();
		break;
	}
}

void move_battle_camera(int move, int viewed)
{
	remember_move();
	if (move == 5) {
		stop_camera_path();
		camera_move.move = move;
		return;
	}
	stop_running_path();
	show_hidden_side();
	reset_move(move, viewed);
	start_move();
}
