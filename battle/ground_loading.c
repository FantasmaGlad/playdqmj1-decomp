#include "battle/battle.h"
#include "battle/scene.h"
#include "battle/sides.h"
#include "battle/teams.h"

void load_battle_ground(void)
{
	if (plays_both_sides()) {
		load_ground_model(shared_ground);
	} else if (teams_forced) {
		int rank = forced_ground.variant +
			   forced_ground.ground * GROUND_VARIANTS;

		load_ground_model(forced_grounds[rank]);
		teams_forced = 0;
	} else if (are_foes_drawn()) {
		load_ground_model(
			drawn_grounds[draw_for_battle() % DRAWN_GROUNDS]);
	} else {
		load_ground_model(arm9_02054368()->scenery);
	}
}
