#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/settlement.h"
#include "battle/settlement_counts.h"
#include "battle/settlement_shared.h"
#include "battle/sides.h"
#include "battle/spoils.h"
#include "graphics/screen.h"
#include "sound/effect.h"
#include "system/hardware.h"
#include "text/window.h"

static inline void settle_defeat(int master)
{
	int number = 0;

	battle.ending = ENDING_LOST;
	if (is_against_trainer()) {
		copy_fighter_name(master_of(0), 32);
		arm9_020363a8(32);
		number = 7;
	}
	announce(number, 3, master, 3);
}

static inline bool has_spoils(void)
{
	return experience_prize.any || gold_prize.any || loot.any;
}

static inline int name_beaten_trainer(int gone)
{
	copy_fighter_name(master_of(1), 0);
	copy_fighter_name(master_of(0), 32);
	arm9_020363c4(0);
	arm9_020363a8(32);
	battle.ending = ENDING_WON;
	if (gone == battle.count[1])
		return 9;
	return has_spoils() ? 31 : 8;
}

static inline int name_beaten_foes(int gone)
{
	int count;
	int wording = 0;

	copy_table_text(0, 1, foe_species[0], 0);
	arm9_0203637c(battle.first_slot[1]);
	copy_fighter_name(master_of(0), 16);
	count = battle.count[1];
	battle.ending = ENDING_WON;
	if (count >= 2)
		wording = foes_share_species() ? 1 : 2;
	if (gone == count)
		return wording + 4;
	return wording + (has_spoils() ? 28 : 1);
}

static inline void settle_adventure(const struct settlement *settlement)
{
	int own = settlement->own.standing;
	int number;

	move_battle_camera(10, battle.first_slot[0]);
	if (has_given_up(0) && !has_given_up(1)) {
		settle_surrender(settlement->master);
		return;
	}
	if (!own || own < settlement->foe.standing) {
		settle_defeat(settlement->master);
		return;
	}
	if (is_against_trainer())
		number = name_beaten_trainer(settlement->gone);
	else
		number = name_beaten_foes(settlement->gone);
	announce(number, 2, settlement->master, 1);
}

void settle_battle(void)
{
	struct settlement settlement;

	settlement.master = master_of(0);
	keep_party_order();
	stop_music();
	arm9_02042568();
	copy_fighter_name(battle.first_slot[0], 16);
	arm9_020466e0(1, MAIN_MAP_1, arm9_0209b5d0, overlay1_0221d3d0[0]);
	count_sides(&settlement);
	if (!has_given_up(0) && !has_given_up(1) &&
	    scouting_roll(side_of(battle.first_slot[0])) &&
	    settlement.own.standing) {
		leave_scouted_foe();
		return;
	}
	switch (battle.mode) {
	case BATTLE_WIFI_A:
		settle_wifi(&settlement);
		break;
	case BATTLE_WIFI_SYNCED:
	case BATTLE_ARENA:
		settle_arena(&settlement);
		break;
	case BATTLE_WIFI_B:
		settle_ranked(&settlement);
		break;
	default:
		settle_adventure(&settlement);
		break;
	}
}
