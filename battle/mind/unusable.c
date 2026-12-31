#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/mind_conditions.h"

static inline bool lacks_mp(int cost)
{
	const struct fighter *self = &fighters[battle.chooser];

	if (cost < 0)
		return self->mp < 1;
	return cost > self->mp;
}

int ai_condition_9(void)
{
	s16 cost = mp_cost_for(battle.candidate, battle.chooser);

	return is_noticed(lacks_mp(cost));
}

int ai_condition_11(void)
{
	mp_cost_for(battle.candidate, battle.chooser);
	return is_noticed(fighters[battle.chooser].spell_sealed);
}

int ai_condition_12(void)
{
	mp_cost_for(battle.candidate, battle.chooser);
	return is_noticed(fighters[battle.chooser].dance_sealed);
}

int ai_condition_13(void)
{
	mp_cost_for(battle.candidate, battle.chooser);
	return is_noticed(fighters[battle.chooser].breath_sealed);
}
