#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_unbraced_breakable(const struct fighter *fighter,
					 int element)
{
	return is_unbraced_weak(fighter, element) && can_lower_defence(fighter);
}

static inline void
seek_sturdiest(struct vulnerable *best, int rank, int end, int element,
	       bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (is_better(fighter->resistances[element], fighter->defence,
			      best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->power = fighter->defence;
		}
	}
}

void target_function_76(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_sturdiest(&best, side_against(slot), end, element,
		       is_unbraced_breakable);
	if (best.target == NO_SLOT)
		seek_sturdiest(&best, side_against(slot), end, element,
			       is_strikable);
	fighters[slot].action_target =
		draw_strikable(best.target, slot, end, element);
}
