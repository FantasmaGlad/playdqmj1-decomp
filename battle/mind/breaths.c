#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"

static int dearest_cost_of_72_to_79(void)
{
	int dearest = 0;
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		int skill = fighters[battle.chooser].candidates[rank];
		int cost;

		if (skill < 72 || skill > 79)
			continue;
		cost = mp_cost_for(skill, battle.chooser);
		if (cost > dearest)
			dearest = cost;
	}
	return dearest;
}

int ai_condition_284(void)
{
	int dearest = dearest_cost_of_72_to_79();
	int cost = mp_cost_for(battle.candidate, battle.chooser);
	s16 left = fighters[battle.chooser].mp - cost;

	return dearest > 0 && left >= dearest;
}
