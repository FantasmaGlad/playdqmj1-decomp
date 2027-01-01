#include "battle/actor.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_sprite.h"
#include "battle/battle_states.h"
#include "battle/camera.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/stage_assets.h"
#include "battle/staging.h"
#include "battle/status_effects.h"
#include "battle/teams.h"
#include "graphics/camera.h"
#include "graphics/model.h"
#include "graphics/screen.h"
#include "nintendo/geometry.h"
#include "nintendo/memory.h"
#include "nintendo/screen.h"
#include "nintendo/video.h"
#include "sound/effect.h"
#include "system/hardware.h"
#include "system/heap.h"

static inline void load_battle_sounds(void)
{
	struct sound_list sounds = battle_sounds;

	arm9_0204249c(sounds.numbers, BATTLE_SOUNDS);
}

static inline void share_video_banks(void)
{
	reclaim_texture_banks();
	reclaim_main_object_banks();
	reclaim_main_background_banks();
	reclaim_texture_palette_banks();
	reclaim_main_background_palette_banks();
	reclaim_main_object_palette_banks();
	disable_main_background_banks();
	disable_main_object_banks();
	disable_texture_banks();
	disable_main_background_palette_banks();
	disable_main_object_palette_banks();
	disable_texture_palette_banks();
	give_texture_banks(VIDEO_BANK_A | VIDEO_BANK_B | VIDEO_BANK_D);
	give_texture_palette_banks(VIDEO_BANK_E);
	give_main_background_banks(VIDEO_BANK_F);
	give_main_object_banks(VIDEO_BANK_G);
}

static inline void clear_main_screen(void)
{
	set_main_mode(1, 0, 1);
	MAIN_SCREEN->control = (MAIN_SCREEN->control & 0xffcfffef) | 0x300010;
	MAIN_SCREEN->backgrounds[3] =
		(MAIN_SCREEN->backgrounds[3] & 0x43) | 0x200;
	MAIN_SCREEN->control &= ~0x07000000;
	MAIN_SCREEN->control &= ~0x38000000;
	fill_blocks(0, MAIN_BACKGROUND_MEMORY, 0x80000);
	fill_blocks(0, MAIN_OBJECT_MEMORY, 0x40000);
	fill_blocks(0, MAIN_OBJECT_TABLE, 0x400);
}

static inline void start_drawing(void)
{
	arm9_0203e5c0(2);
	arm9_020389e8(63);
	arm9_02038a00(63);
	arm9_02038cc0(2);
	arm9_02038cd8(2);
	arm9_02037a10();
	arm9_02040f18(0);
}

static inline void place_backgrounds(void)
{
	MAIN_SCREEN->render_control =
		(MAIN_SCREEN->render_control & ~0x3000) | 8;
	MAIN_SCREEN->backgrounds[1] &= 0x43;
	MAIN_SCREEN->backgrounds[2] =
		(MAIN_SCREEN->backgrounds[2] & 0x43) | 0x100;
	MAIN_SCREEN->backgrounds[3] =
		(MAIN_SCREEN->backgrounds[3] & 0x43) | 0x200;
	MAIN_SCREEN->control = (MAIN_SCREEN->control & ~0x1f00) | 0x1f00;
	clear_scrolls();
	fill_halfwords(192, main_map, sizeof(main_map));
	fill_halfwords(192, arm9_0209b5d0, sizeof(arm9_0209b5d0));
	fill_halfwords(192, arm9_0209add0, sizeof(arm9_0209add0));
	MAIN_SCREEN->backgrounds[0] = (MAIN_SCREEN->backgrounds[0] & ~3) | 3;
	MAIN_SCREEN->backgrounds[1] = (MAIN_SCREEN->backgrounds[1] & ~3) | 1;
	MAIN_SCREEN->backgrounds[2] = (MAIN_SCREEN->backgrounds[2] & ~3) | 2;
	MAIN_SCREEN->backgrounds[3] &= ~3;
}

static inline void place_windows(void)
{
	show_window(1);
	set_window(1, 0, 0, 255, 192);
	set_window_inside(1, 31, 0);
	set_window_outside(1, 30, 0);
	hide_window(0);
	set_window(0, 4, 152, 251, 188);
	set_window_inside(0, 31, 1);
	set_window_outside(0, 30, 0);
}

static inline void number_places(void)
{
	overlay1_0221d3d0[6] = 15;
	overlay1_0221d3d0[5] = 14;
	overlay1_0221d3d0[4] = 13;
	overlay1_0221d3d0[3] = 12;
	overlay1_0221d3d0[2] = 11;
	overlay1_0221d3d0[1] = 10;
	overlay1_0221d3d0[0] = 9;
}

static inline void clear_steps(void)
{
	battle.phase = PHASE_LOADING;
	battle.loading_step = 0;
	battle.entrance_step = 0;
	battle.orders_step = 0;
	battle.planning_step = 0;
	battle.action_step = 0;
	battle.next_action_step = 0;
	battle.spoils_step = SPOILS_STEP_FADE;
	battle.orders_end_step = 0;
	battle.unknown_172 = 0;
	battle.unknown_170 = 0;
	battle.unknown_001 = 0;
	battle.unknown_03a = 0;
	battle.side_effects[0] = 0;
	battle.flight_step = 0;
	battle.unknown_16a[1] = 0;
	battle.unknown_16a[0] = 0;
	battle.opening_step = 0;
	battle.side_effects[1] = 0;
	battle.blow_step = 0;
	battle.item_step = 0;
	battle.payment_step = 0;
	battle.strike_step = 0;
	battle.result_step = 0;
	battle.status_step = 0;
	battle.aftermath_step = 0;
	battle.scouting_step = 0;
	battle.experience_step = 0;
	battle.loot_step = 0;
	battle.unknown_152 = 0;
	battle.closing_step = 0;
	battle.frames = 0;
}

static inline void clear_scouting(void)
{
	battle.scouting[0] = SCOUTING_NONE;
	battle.scouting[1] = SCOUTING_NONE;
	battle.scouting_targets[0] = 0;
	battle.scouting_targets[1] = 0;
	battle.scouting_hp[0] = 0;
	battle.scouting_hp[1] = 0;
	battle.scouting_gauge[0] = 0;
	battle.scouting_gauge[1] = 0;
	battle.shown_gauge[0] = 0;
	battle.shown_gauge[1] = 0;
	battle.unknown_124[0] = 0;
	battle.unknown_124[1] = 0;
	battle.gave_up[0] = 0;
	battle.gave_up[1] = 0;
	battle.forfeited[0] = 0;
	battle.forfeited[1] = 0;
	battle.unknown_14c[0] = 0;
	battle.unknown_14c[1] = 0;
}

static inline void choose_mode(void)
{
	arm9_0216f808[0] = 0;
	arm9_0216f7e0 = 0;
	battle_fade = 0;
	arm9_0216f808[1] = 0;
	arm9_0216f808[2] = 0;
	arm9_0216f808[3] = 0;
	battle.mode = requested_battle_mode;
	if (arm9_02054a98())
		battle.mode = BATTLE_SOLO;
	panel_slide = 0;
	overlay1_0221d0f0 = 0;
}

static inline void start_displays(void)
{
	reset_amount_display();
	reset_scouting_display();
	arm9_02037b44();
	clear_status_effects();
	arm9_02054b48();
	load_battle_sprite();
	start_battle_sprite(0);
	start_battle_menu();
	arm9_0203e798(0);
}

void start_battle_scene(void)
{
	arm9_0204299c(3, 0x10000);
	arm9_0203e7b0();
	arm9_0203e7f0();
	arm9_0203e834();
	create_heap(2, 0x139000);
	heap_before_battle = select_heap(2);
	arm9_0203f370(2);
	load_battle_texts();
	load_battle_sounds();
	load_battle_tables();
	share_video_banks();
	clear_main_screen();
	start_drawing();
	place_backgrounds();
	set_command_buffer(&battle_command_buffer);
	place_windows();
	start_models();
	start_battle_camera();
	start_battle_lights();
	apply_battle_scene();
	number_places();
	clear_steps();
	clear_scouting();
	choose_mode();
	start_displays();
}
