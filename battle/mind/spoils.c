#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"
#include "save/player.h"

static bool has_under_10_gold(const struct fighter *foe)
{
	return foe->gold < 10;
}

static bool has_nothing_to_steal(const struct fighter *foe)
{
	return (!foe->carried_items[0] && !foe->carried_items[1]) ||
	       foe->robbed;
}

int ai_condition_226(void)
{
	int side = side_of(battle.chooser);

	if (battle.scouting[side] == SCOUTING_CHOSEN ||
	    battle.scouting[side] == SCOUTING_UNDER_WAY)
		return false;
	return fighters[battle.chooser].tactic == 3;
}

int ai_condition_266(void)
{
	return plays_both_sides() || every_foe(has_under_10_gold);
}

int ai_condition_267(void)
{
	return plays_both_sides() || player.gold >= 999999;
}

int ai_condition_268(void)
{
	return plays_both_sides() || every_foe(has_nothing_to_steal);
}
