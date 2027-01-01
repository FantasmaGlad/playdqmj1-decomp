#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/scene.h"
#include "battle/sides.h"
#include "battle/spoils.h"
#include "battle/teams.h"
#include "graphics/screen.h"
#include "net/wireless.h"
#include "save/player.h"
#include "sound/effect.h"

#define ENDING_10 0x10
#define CLOSING_TAG 0x203

enum closing_step {
	STEP_EXCHANGE = 0,
	STEP_FADE = 1,
	STEP_LEAVE = 2,
	STEP_LEAVE_SYNCED = 3,
};

static inline void reset_steps(void)
{
	battle.phase = PHASE_LOADING;
	battle.spoils_step = SPOILS_STEP_FADE;
}

static void begin_closing_exchange(void)
{
	if (battle.mode == BATTLE_WIFI_SYNCED)
		begin_wireless_exchange(CLOSING_TAG, &closing_signal_sent,
					sizeof(closing_signal_sent),
					&closing_signals_received[0],
					&closing_signals_received[1]);
	battle.closing_step = STEP_FADE;
}

static void fade_battle_out(void)
{
	if (battle.mode == BATTLE_WIFI_SYNCED && !step_wireless_exchange())
		return;
	if (plays_both_sides() || battle.ending == ENDING_10) {
		arm9_02035e28(0);
		fade_sounds_out(32);
	} else {
		arm9_02035e28(2);
		fade_sounds_out(64);
	}
	battle.closing_step = STEP_LEAVE;
}

static void restore_party(void)
{
	int rank;

	for (rank = 0; rank < player.party_size; rank++)
		player.party[rank] = kept_party[rank];
}

static int leave_faded_battle(void)
{
	last_battle_ending = battle.ending;
	if (battle.mode == BATTLE_WIFI_SYNCED) {
		battle.wait = 3;
		battle.closing_step = STEP_LEAVE_SYNCED;
		arm9_0205d2fc();
		return STILL_RUNNING;
	}
	battle.closing_step = STEP_EXCHANGE;
	reset_steps();
	if (battle.mode == BATTLE_WIFI_A)
		return arm9_0216f7f8;
	restore_party();
	return battle.ending == ENDING_10 ? arm9_0216f7f8 : arm9_0216f7f4;
}

int finish_battle(void)
{
	int state = STILL_RUNNING;

	switch (battle.closing_step) {
	case STEP_EXCHANGE:
		begin_closing_exchange();
		break;
	case STEP_FADE:
		fade_battle_out();
		break;
	case STEP_LEAVE:
		if (arm9_02035ec4())
			state = leave_faded_battle();
		break;
	case STEP_LEAVE_SYNCED:
		state = arm9_0216f7f8;
		reset_steps();
		battle.closing_step = STEP_EXCHANGE;
		break;
	}
	return state;
}
