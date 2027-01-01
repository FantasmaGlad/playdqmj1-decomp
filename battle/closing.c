#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_ground.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/settlement.h"
#include "battle/sides.h"
#include "battle/spoils.h"
#include "battle/staging.h"
#include "save/player.h"
#include "sound/effect.h"
#include "text/window.h"

#define STILL_RUNNING 2
#define BRIGHTEST 31
#define MOST_GOLD 999999
#define ENDINGS_WON 0x10
#define ENDINGS_LOST 0x20
#define ENDINGS_OF_A_KIND 5

static inline bool is_scouting(u8 state)
{
	return state == SCOUTING_CHOSEN || state == SCOUTING_UNDER_WAY;
}

static inline bool ending_is_among(int first)
{
	return battle.ending >= first &&
	       battle.ending < first + ENDINGS_OF_A_KIND;
}

static void fade_battle_out(u32 level)
{
	staging.running = 0;
	closing_signal_sent = 0x203;
	closing_signals_received[0] = 0xffff;
	closing_signals_received[1] = 0xffff;
	if (battle_fade) {
		if (is_scouting(battle.scouting[0]) ||
		    is_scouting(battle.scouting[1]))
			play_sound_effect(10);
		remove_scouting_glows();
		battle_fade--;
	} else {
		clear_target_lines();
		draw_status_panels();
		battle.spoils_step = SPOILS_STEP_RESULT;
		record_battle_outcome();
	}
	set_ground_color(level | level << 5 | level << 10);
}

static void count_spoils(void)
{
	count_experience_prize();
	count_gold_prize();
	draw_loot();
}

static void settle_result(void)
{
	int slot;

	count_spoils();
	for (slot = battle.first_slot[0];
	     slot < battle.first_slot[0] + battle.count[0]; slot++)
		restore_base_statistics(slot);
	battle.spoils_step = SPOILS_STEP_AFTER_RESULT;
	settle_battle();
	battle.wait = 30;
}

static void leave_result(void)
{
	if (plays_both_sides()) {
		battle.closing_step = 0;
		battle.spoils_step = SPOILS_STEP_FINISH;
		if (battle.mode == BATTLE_WIFI_SYNCED)
			battle.wait = 30;
	} else if (ending_is_among(ENDINGS_LOST)) {
		keep_party_state();
		battle.spoils_step = SPOILS_STEP_FINISH;
		battle.closing_step = 0;
	} else {
		count_spoils();
		battle.spoils_step = SPOILS_STEP_EXPERIENCE;
	}
}

static int winning_master(void)
{
	if (ending_is_among(ENDINGS_WON))
		return battle.first_slot[0] | MASTER_PLACE;
	if (battle.mode == BATTLE_WIFI_A && ending_is_among(ENDINGS_LOST))
		return battle.first_slot[1] | MASTER_PLACE;
	return NO_SLOT;
}

static void hold_winning_pose(void)
{
	int slot = winning_master();

	if (slot != NO_SLOT && motion_is_over(&actors[slot].model))
		set_actor_pose(slot, 2);
}

static void collect_gold(void)
{
	battle.gold_won = gold_prize.gold;
	if (battle.gold_won) {
		arm9_02035ab8((u16)battle.gold_won, 0);
		arm9_0203636c(battle.gold_won);
		open_battle_message(1, 4, loot.any ? 48 : 49, 2);
		player.gold += battle.gold_won;
		if (player.gold > MOST_GOLD)
			player.gold = MOST_GOLD;
	}
	battle.spoils_step = SPOILS_STEP_LOOT;
}

static bool may_name_scouted_monster(void)
{
	switch (battle.mode) {
	case BATTLE_WIFI_SYNCED:
	case BATTLE_TRAINER:
	case BATTLE_MODE_11:
	case BATTLE_ARENA:
	case BATTLE_MODE_21:
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
		return true;
	default:
		return first_slot_of(battle.scouted_slot) ==
		       battle.first_slot[0];
	}
}

static void take_scouted_monster(void)
{
	int side = side_of(battle.first_slot[0]);

	battle.scouted_slot = battle.scouting_targets[side];
	copy_fighter_name(battle.scouted_slot, 0);
	name_fighter_in_message(0, battle.scouted_slot);
	open_battle_message(1, 4, 18, 2);
	if (battle.mode == BATTLE_ARENA)
		take_exchanged_monster();
	else
		make_scouted_monster();
	move_battle_camera(7, battle.scouted_slot);
	if (may_name_scouted_monster())
		arm9_02054b6c(fighters[battle.scouted_slot].name);
}

static int step_closing(u32 level)
{
	switch (battle.spoils_step) {
	case SPOILS_STEP_FADE:
		fade_battle_out(level);
		break;
	case SPOILS_STEP_RESULT:
		settle_result();
		break;
	case SPOILS_STEP_AFTER_RESULT:
		if (!arm9_02042600())
			leave_result();
		hold_winning_pose();
		break;
	case SPOILS_STEP_EXPERIENCE:
		return step_experience();
	case SPOILS_STEP_GOLD:
		collect_gold();
		break;
	case SPOILS_STEP_LOOT:
		return step_loot();
	case SPOILS_STEP_PARTY:
		keep_party_state();
		battle.spoils_step = SPOILS_STEP_SCOUTED;
		break;
	case SPOILS_STEP_SCOUTED:
		if (scouting_roll(side_of(battle.first_slot[0])))
			take_scouted_monster();
		battle.spoils_step = SPOILS_STEP_FINISH;
		break;
	case SPOILS_STEP_FINISH:
		return finish_battle();
	case SPOILS_STEP_9:
	case SPOILS_STEP_10:
	case SPOILS_STEP_11:
	case SPOILS_STEP_12:
		battle.spoils_step = SPOILS_STEP_FINISH;
		break;
	}
	return STILL_RUNNING;
}

int close_battle(void)
{
	u32 level = BRIGHTEST - battle_fade;

	hide_scouting_gauge();
	if (battle.wait) {
		battle.wait--;
		return STILL_RUNNING;
	}
	return step_closing(level);
}
