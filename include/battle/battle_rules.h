#ifndef BATTLE_BATTLE_RULES_H
#define BATTLE_BATTLE_RULES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/teams.h"

static __attribute__((unused)) void set_battle_rules(void)
{
	switch (battle.mode) {
	case BATTLE_ARENA:
	case BATTLE_WIFI_A:
		network_battle_rules.turn_limit = 0;
		network_battle_rules.bans_skills = 0;
		network_battle_rules.bans_orders = 0;
		break;
	case BATTLE_WIFI_B:
		network_battle_rules.turn_limit = 3;
		network_battle_rules.bans_skills = 1;
		network_battle_rules.bans_orders = 1;
		break;
	case BATTLE_SOLO:
	case BATTLE_TRAINER:
	case BATTLE_MODE_11:
	case 0x20:
	case BATTLE_MODE_21:
		network_battle_rules.bans_orders = 0;
		break;
	case 0x10:
		network_battle_rules.bans_orders = 1;
		break;
	}
	battle.unknown_03a = network_battle_rules.bans_orders == 1;
}

#endif
