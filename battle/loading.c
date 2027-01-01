#include "battle/actor.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/foe.h"
#include "battle/menu.h"
#include "battle/order.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "battle/teams.h"
#include "graphics/screen.h"
#include "lib/random.h"
#include "net/wireless.h"
#include "sound/effect.h"

static void draw_seeds(void)
{
	if (battle.mode == BATTLE_WIFI_SYNCED) {
		sent_seeds[0] = draw_random();
		sent_seeds[1] = draw_random();
	}
	arm9_02054a40(0);
}

static void send_seeds(void)
{
	if (battle.mode == BATTLE_WIFI_SYNCED)
		begin_wireless_exchange(0x201, sent_seeds, sizeof(sent_seeds),
					received_seeds[0], received_seeds[1]);
}

static void take_seeds(void)
{
	switch (battle.mode) {
	case BATTLE_SOLO:
	case BATTLE_TRAINER:
	case BATTLE_ARENA:
	case 0x10:
	case BATTLE_MODE_11:
	case 0x20:
	case BATTLE_MODE_21:
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
		arm9_020357a8(main_generator.value, main_generator.counter);
		break;
	case BATTLE_WIFI_SYNCED:
		arm9_020357a8(received_seeds[0][0], received_seeds[0][1]);
		break;
	}
}

static void load_fighters(void)
{
	load_foe_encounters();
	load_trainers();
	load_teams();
	unload_trainers();
	unload_foe_encounters();
	prepare_staging();
}

static void start_music(void)
{
	switch (battle.mode) {
	case BATTLE_SOLO:
	case 0x10:
		play_music(40);
		break;
	case 0x20:
		play_music(battle.unknown_001 ? 46 : 41);
		break;
	case BATTLE_TRAINER:
	case BATTLE_ARENA:
	case BATTLE_MODE_11:
	case BATTLE_MODE_21:
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
	case BATTLE_WIFI_SYNCED:
		play_music(56);
		break;
	}
}

static void open_battle(void)
{
	u16 color;

	start_music();
	overlay1_021c9c10();
	overlay1_021c8ecc();
	color = 0;
	copy_main_background_palette(&color, 0, sizeof(color));
	move_battle_camera(0, battle.first_slot[0]);
	arm9_02035d74(0);
	battle.phase = PHASE_OPENING;
	battle.loading_step = 0;
	save_effect_memory();
	draw_status_panels();
}

static bool run_loading_step(int step)
{
	switch (step) {
	case 0:
		draw_seeds();
		break;
	case 1:
		send_seeds();
		break;
	case 2:
		if (battle.mode == BATTLE_WIFI_SYNCED &&
		    !step_wireless_exchange())
			return false;
		take_seeds();
		break;
	case 3:
		load_fighters();
		break;
	case 4:
		break;
	case 5:
		load_battle_ground();
		load_camera_paths();
		break;
	case 6:
		clear_actors();
		place_all_actors();
		break;
	case 7:
		load_frame_tiles();
		break;
	case 8:
		set_up_text_and_foe_names();
		break;
	case 9:
		open_battle();
		return false;
	default:
		return false;
	}
	return true;
}

int run_loading(void)
{
	int step = battle.loading_step;

	if (run_loading_step(step))
		battle.loading_step = step + 1;
	return 2;
}
