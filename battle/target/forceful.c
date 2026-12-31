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

static inline void
seek_forceful(struct vulnerable *best, int rank, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (is_better(fighter->resistances[element], fighter->attack,
			      best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->power = fighter->attack;
		}
	}
}

void target_function_64(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_forceful(&best, side_against(slot), end, element, is_mobile_weak);
	if (best.target == NO_SLOT)
		seek_forceful(&best, side_against(slot), end, element,
			      is_reachable_weak);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unmirrored);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_reachable);
	fighters[slot].action_target = target;
}

void target_function_94(int slot)
{
	struct aim_choice best = { NO_SLOT, 0, 0, 231 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_highest(&best, slot, end, element, is_unbraced_weak, attack_of);
	if (best.slot == NO_SLOT)
		seek_highest(&best, slot, end, element, is_strikable,
			     attack_of);
	fighters[slot].action_target =
		draw_strikable(best.slot, slot, end, element);
}
