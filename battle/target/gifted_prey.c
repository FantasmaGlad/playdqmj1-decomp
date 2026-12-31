#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/target.h"

static inline bool is_gifted_to_dull(const struct fighter *fighter, int element)
{
	return is_wholly_free(fighter, element) &&
	       knows_wisdom_skill((u8)(fighter - fighters)) &&
	       can_dull(fighter);
}

void target_function_101(int slot)
{
	aim_at_weighted_prey(slot, is_gifted_to_dull, wisdom_of, mp_of);
}
