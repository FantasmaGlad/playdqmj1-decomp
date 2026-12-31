#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "monster/species.h"

static inline bool scouts_one(bool (*holds)(const struct fighter *))
{
	int side = side_of(battle.chooser);

	return (battle.scouting[side] == SCOUTING_CHOSEN ||
		battle.scouting[side] == SCOUTING_UNDER_WAY) &&
	       holds(&fighters[battle.scouting_targets[side]]);
}

static bool is_unplayable(const struct fighter *target)
{
	return target->family == UNPLAYABLE_FAMILY;
}

int ai_condition_289(void)
{
	return scouts_one(has_metal_body);
}

int ai_condition_290(void)
{
	return scouts_one(is_of_family_2);
}

int ai_condition_291(void)
{
	return scouts_one(is_unplayable);
}
