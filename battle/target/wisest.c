#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_open_to_dulling(const struct fighter *fighter,
				      int element)
{
	return is_unbraced_weak(fighter, element) && can_dull(fighter);
}

void target_function_100(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_highest(&best, slot, end, element, is_open_to_dulling, wisdom_of);
	if (best.slot == NO_SLOT)
		seek_highest(&best, slot, end, element, is_strikable,
			     wisdom_of);
	fighters[slot].action_target =
		draw_strikable(best.slot, slot, end, element);
}
