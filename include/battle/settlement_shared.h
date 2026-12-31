#ifndef BATTLE_SETTLEMENT_SHARED_H
#define BATTLE_SETTLEMENT_SHARED_H

#include "types.h"
#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/settlement.h"
#include "battle/settlement_counts.h"
#include "sound/effect.h"

#define SPOILS_STEP_SCOUTED 6

static inline void leave_scouted_foe(void)
{
	int slot = battle.first_slot[1];
	int end = slot + battle.count[1];

	battle.spoils_step = SPOILS_STEP_SCOUTED;
	battle.ending = ENDING_WON;
	for (; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		if ((u8)slot !=
		    battle.scouting_targets[side_of(battle.first_slot[0])])
			overlay1_021c72e8((u8)slot, 0);
	}
}

static inline void announce(u16 number, int stream, int slot, int pose)
{
	open_battle_message(1, 4, number, 2);
	play_sound_stream(stream);
	overlay1_021c6f04(slot, pose);
}

static inline void show_winner(int number, int slot)
{
	open_battle_message(1, 4, number, 2);
	play_sound_stream(2);
	move_battle_camera(11, (u8)slot);
	overlay1_021c6f04(slot, 1);
}

static inline void settle_wifi_forfeit(void)
{
	bool is_own = has_forfeited(0);
	int loser = master_of(is_own ? 0 : 1);
	int winner = master_of(is_own ? 1 : 0);

	battle.ending = is_own ? ENDING_FORFEITED : ENDING_FOE_FORFEITED;
	copy_fighter_name(loser, 0);
	arm9_020363c4(0);
	copy_fighter_name(winner, 32);
	arm9_020363a8(32);
	show_winner(97, winner);
}

static inline void settle_wifi(const struct settlement *settlement)
{
	int ending;
	bool is_won;
	int winner;

	if (has_forfeited(0) || has_forfeited(1)) {
		settle_wifi_forfeit();
		return;
	}
	ending = compare_sides(&settlement->own, &settlement->foe);
	if (ending == ENDING_DRAWN)
		ending = draw_for_battle() & 1 ? ENDING_OUTLASTED
					       : ENDING_OUTLASTING;
	is_won = ending < ENDING_LOST;
	winner = master_of(is_won ? 0 : 1);
	battle.ending = ending;
	copy_fighter_name(winner, 32);
	arm9_020363a8(is_won ? 32 : 0);
	arm9_020363c4(is_won ? 0 : 32);
	show_winner(ending == ENDING_WON || ending == ENDING_LOST ? 96 : 98,
		    winner);
}

static inline void settle_arena_surrender(int wording, int master)
{
	copy_fighter_name(master_of(1), 0);
	copy_fighter_name(master, 32);
	if (has_given_up(0) && !has_given_up(1)) {
		battle.ending = ENDING_GAVE_UP;
		announce(wording + 88, 3, master, 3);
	} else if (!has_given_up(0) && has_given_up(1)) {
		battle.ending = ENDING_FOE_GAVE_UP;
		announce(wording + 87, 8, master, 1);
	} else if (has_given_up(0) && has_given_up(1)) {
		battle.ending = ENDING_BOTH_GAVE_UP;
		announce(wording + 89, 2, master, 3);
	}
}

static inline void settle_arena_count(const struct settlement *settlement,
				      int wording)
{
	int ending = compare_sides(&settlement->own, &settlement->foe);

	battle.ending = ending;
	switch (ending) {
	case ENDING_WON:
		announce(wording + 80, 8, settlement->master, 1);
		break;
	case ENDING_OUTLASTING:
		announce(wording + 84, 8, settlement->master, 1);
		break;
	case ENDING_LOST:
		announce(wording + 81, 3, settlement->master, 3);
		break;
	case ENDING_OUTLASTED:
		announce(wording + 85, 3, settlement->master, 3);
		break;
	default:
		announce(wording + 86, 2, settlement->master, 3);
		break;
	}
}

static inline void settle_arena(const struct settlement *settlement)
{
	int wording = battle.mode == BATTLE_WIFI_SYNCED ? 32 : 0;

	move_battle_camera(10, battle.first_slot[0]);
	copy_fighter_name(master_of(1), 0);
	copy_fighter_name(master_of(0), 32);
	arm9_020363e0(0);
	if (has_forfeited(0)) {
		battle.ending = ENDING_FORFEITED;
		announce(wording + 83, 3, settlement->master, 3);
	} else if (has_forfeited(1)) {
		battle.ending = ENDING_FOE_FORFEITED;
		announce(wording + 82, 8, settlement->master, 1);
	} else if (has_given_up(0) || has_given_up(1)) {
		settle_arena_surrender(wording, settlement->master);
	} else {
		settle_arena_count(settlement, wording);
	}
}

static inline void announce_own_loss(int number)
{
	int master;

	open_battle_message(1, 4, number, 2);
	master = master_of(0);
	play_sound_stream(3);
	overlay1_021c6f04(master, 3);
}

static inline void settle_ranked_forfeit(void)
{
	int own = master_of(0);
	int foe = master_of(1);

	if (has_forfeited(0)) {
		battle.ending = ENDING_FORFEITED;
		copy_fighter_name(own, 0);
		copy_fighter_name(foe, 32);
		arm9_020363a8(0);
		arm9_020363c4(32);
		announce_own_loss(97);
		return;
	}
	battle.ending = ENDING_FOE_FORFEITED;
	copy_fighter_name(foe, 0);
	copy_fighter_name(own, 32);
	arm9_020363a8(32);
	arm9_020363c4(0);
	announce(97, 2, own, 1);
}

static inline void settle_ranked_count(const struct settlement *settlement,
				       int master)
{
	int ending = compare_sides(&settlement->own, &settlement->foe);

	if (ending == ENDING_DRAWN)
		ending = ENDING_OUTLASTING;
	battle.ending = ending;
	arm9_020363a8(32);
	arm9_020363c4(0);
	if (ending >= ENDING_LOST)
		announce_own_loss(99);
	else
		announce(ending == ENDING_WON ? 96 : 98, 2, master, 1);
}

static inline void settle_surrender(int master)
{
	battle.ending = ENDING_GAVE_UP;
	copy_fighter_name(master, 32);
	announce(10, 3, master, 3);
}

static inline void settle_ranked(const struct settlement *settlement)
{
	int master;

	copy_fighter_name(master_of(1), 0);
	arm9_020363c4(0);
	master = master_of(0);
	copy_fighter_name(master, 32);
	arm9_020363a8(32);
	move_battle_camera(10, battle.first_slot[0]);
	if (has_given_up(0) && !has_given_up(1))
		settle_surrender(master);
	else if (has_forfeited(0) || has_forfeited(1))
		settle_ranked_forfeit();
	else
		settle_ranked_count(settlement, master);
}

#endif
