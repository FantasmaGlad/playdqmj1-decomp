#include "battle/battle.h"
#include "battle/scene.h"
#include "battle/sides.h"
#include "battle/teams.h"

void load_battle_ground(void)
{
	if (plays_both_sides()) {
		overlay1_021dfe9c(shared_ground);
	} else if (teams_forced) {
		int rank = forced_ground.variant +
			   forced_ground.ground * GROUND_VARIANTS;

		overlay1_021dfe9c(forced_grounds[rank]);
		teams_forced = 0;
	} else if (are_foes_drawn()) {
		overlay1_021dfe9c(
			drawn_grounds[draw_for_battle() % DRAWN_GROUNDS]);
	} else {
		overlay1_021dfe9c(arm9_02054368()->scenery);
	}
}
