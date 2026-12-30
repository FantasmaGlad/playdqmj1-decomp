#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "skill/skill.h"

static inline bool chooser_resists_at_most(int highest)
{
	int element = skill_element(battle.candidate);

	return fighters[battle.chooser].resistances[element] <= highest;
}

static bool mirrors_a_weakness(const struct fighter *foe)
{
	return foe->mirroring && chooser_resists_at_most(1);
}

static bool counters_a_weakness(const struct fighter *foe)
{
	return foe->countering && chooser_resists_at_most(2);
}

int ai_condition_61(void)
{
	return some_foe(mirrors_a_weakness);
}

int ai_condition_62(void)
{
	return battle.side_effects[side_across()] == SIDE_HEADWIND &&
	       chooser_resists_at_most(2);
}

int ai_condition_63(void)
{
	return some_foe(counters_a_weakness);
}
