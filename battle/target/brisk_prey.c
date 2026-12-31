#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"

static inline bool is_free_to_slow(const struct fighter *fighter, int element)
{
	return is_wholly_free(fighter, element) && may_slow(fighter);
}

void target_function_99(int slot)
{
	aim_at_weighted_prey(slot, is_free_to_slow, agility_of, attack_of);
}
