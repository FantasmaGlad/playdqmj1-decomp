#include "battle/actor.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_ground.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/scene.h"
#include "battle/scouting_display.h"
#include "battle/stage_assets.h"
#include "battle/staging.h"
#include "battle/status_effects.h"
#include "battle/teams.h"
#include "graphics/model.h"
#include "graphics/screen.h"
#include "net/wireless.h"
#include "nintendo/geometry.h"
#include "nintendo/memory.h"
#include "nintendo/system.h"
#include "sound/effect.h"
#include "system/hardware.h"
#include "system/heap.h"
#include "text/tag.h"

#define TILE_MEMORY 0x20000

void end_battle_scene(void)
{
	arm9_02054a70();
	set_window(1, 0, 0, 256, 160);
	hide_window(1);
	hide_window(0);
	release_ground();
	release_camera_paths();
	release_actors();
	release_common_effects();
	end_scouting_display();
	end_amount_display();
	release_plain_model();
	restore_texture_memory(&battle_texture_memory);
	restore_palette_memory(&battle_palette_memory);
	release_battle_tables();
	release_battle_texts();
	arm9_020424f4();
	select_heap(heap_before_battle);
	destroy_heap(2);
	remove_command_buffer();
	fill_blocks(0, SUB_OBJECT_MEMORY, TILE_MEMORY);
	fill_blocks(0, SUB_BACKGROUND_MEMORY, TILE_MEMORY);
	panel_slide = 0;
	MAIN_SCREEN->control = (MAIN_SCREEN->control & ~0x1f00) | 0x1300;
}

static int step_phase(void)
{
	switch (battle.phase) {
	case PHASE_LOADING:
		return run_loading();
	case PHASE_OPENING:
		return run_entrance();
	case PHASE_ORDERS:
		return ask_orders();
	case PHASE_PLANNING:
		return plan_turn();
	case PHASE_ACTION:
		return step_turn();
	case PHASE_NEXT_ACTION:
		return advance_to_next_action();
	case PHASE_CLOSING:
		return close_battle();
	default:
		return STILL_RUNNING;
	}
}

static void restart_first_side_poses(void)
{
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];

	for (; slot < end; slot++) {
		struct model *model = &actors[slot].model;

		if (fighters[slot].standing == STANDING_UP && model->pose &&
		    motion_is_over(model))
			set_model_pose(model, 0, 0);
	}
}

static void restart_console(void)
{
	bool is_in_state_2 = arm9_0208d4e3 == 2;

	(void)INTERRUPTS_ALLOWED;
	INTERRUPTS_ALLOWED = 1;
	if (is_in_state_2)
		reset_console(arm9_0208d4e0 + 16);
	else
		reset_console(1);
}

int run_battle_phase(void)
{
	int state = STILL_RUNNING;

	if (!arm9_02046fb8()->unknown_2f_0)
		state = step_phase();
	else if (battle.phase == PHASE_CLOSING)
		restart_first_side_poses();
	if (arm9_0205c8f8())
		return state;
	if (!arm9_0203ddf4()) {
		arm9_0205d2fc();
		wait_frames(4);
	}
	restart_console();
	return state;
}

void update_and_draw_stage(void)
{
	update_battle_camera();
	step_camera_move();
	draw_battle_lights();
	draw_battle_camera();
	draw_ground();
	update_actors();
	arm9_02037a28();
	step_staging();
	arm9_02038550();
	arm9_020385b8();
	step_vanishings();
	draw_amounts();
	draw_scouting_gauge();
	update_status_effects();
	arm9_0203e944();
}
