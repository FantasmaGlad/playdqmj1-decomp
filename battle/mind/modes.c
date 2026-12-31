#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/mind_conditions.h"
#include "battle/sides.h"
#include "battle/teams.h"

int ai_condition_218(void)
{
	return battle.mode == BATTLE_SOLO;
}

int ai_condition_219(void)
{
	return battle.mode == BATTLE_MODE_11 || battle.mode == 0x20 ||
	       battle.mode == BATTLE_MODE_21;
}

int ai_condition_220(void)
{
	return battle.mode == BATTLE_WIFI_SYNCED;
}

int ai_condition_221(void)
{
	return battle.mode == BATTLE_ARENA;
}

int ai_condition_222(void)
{
	return battle.mode == BATTLE_WIFI_A || battle.mode == BATTLE_WIFI_B;
}

int ai_condition_225(void)
{
	return plays_both_sides() && network_battle_rules.bans_skills == 1;
}
