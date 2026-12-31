#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"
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

static int candidate_resistance(const struct fighter *foe)
{
	return foe->resistances[skill_element(battle.candidate)];
}

static bool takes_the_candidate_fully(const struct fighter *foe)
{
	return candidate_resistance(foe) == 0;
}

static bool resists_the_candidate_in_part(const struct fighter *foe)
{
	return candidate_resistance(foe) >= 1 && candidate_resistance(foe) <= 3;
}

static bool resists_the_candidate_at_least_5(const struct fighter *foe)
{
	return candidate_resistance(foe) >= 5;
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

int ai_condition_177(void)
{
	return some_foe(takes_the_candidate_fully);
}

int ai_condition_178(void)
{
	return some_foe(resists_the_candidate_in_part);
}

int ai_condition_179(void)
{
	return some_foe(resists_the_candidate_at_least_5);
}

int ai_condition_217(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 target = 0;
	u16 count = 0;
	int element;

	for (; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		count++;
		if (!target)
			target = slot;
	}
	if (count != 1)
		return false;
	element = skill_element(battle.candidate);
	return fighters[target].resistances[element] <= 3 &&
	       fighters[battle.chooser].hp * 60 / 100 >= fighters[target].hp;
}
