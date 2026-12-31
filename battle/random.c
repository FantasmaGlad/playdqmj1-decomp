#include "battle/battle.h"
#include "battle/battle_states.h"
#include "lib/random.h"

u32 draw_for_battle(void)
{
	switch (battle.mode) {
	case BATTLE_WIFI_A:
	case BATTLE_WIFI_B:
	case BATTLE_WIFI_SYNCED:
		return advance(&synced_generator);
	default:
		return draw_random();
	}
}
