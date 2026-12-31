#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "skill/skill.h"

static inline bool is_free_and_sighted(const struct fighter *fighter,
				       int element)
{
	return !fighter->blinded && is_wholly_free(fighter, element);
}

void target_function_108(int slot)
{
	aim_at_weighted_prey(slot, is_free_and_sighted, attack_of, agility_of);
}
