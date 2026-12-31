#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/remaining_hp.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_likelier_kill(const struct killable_choice *best,
				    const struct fighter *fighter,
				    int resistance, int left)
{
	if (best->left > 0) {
		if (best->resistance != resistance)
			return best->resistance > resistance;
	} else if (left > 0) {
		return false;
	}
	if (best->tension != fighter->tension)
		return best->tension < fighter->tension;
	return wins_or_draws(fighter->hp, best->hp);
}

static inline void weigh_killable(struct killable_choice *best, int target,
				  int resistance, int left)
{
	const struct fighter *fighter = &fighters[target];

	if (!is_likelier_kill(best, fighter, resistance, left) &&
	    best->target != NO_SLOT && (best->left <= 0 || left > 0))
		return;
	best->target = target;
	best->left = left;
	best->resistance = resistance;
	best->tension = fighter->tension;
	best->hp = (s16)fighter->hp;
}

static inline void
seek_killable(struct killable_choice *best, int slot, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];
		s16 left;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		left = hp_left_after(slot, target);
		if (left < 0)
			left = 0;
		weigh_killable(best, target, fighter->resistances[element],
			       left);
	}
}

void target_function_78(int slot)
{
	struct killable_choice best = { 9999, 9, 0, 0, NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_killable(&best, slot, end, element, is_unbraced_weak);
	if (best.target == NO_SLOT)
		seek_killable(&best, slot, end, element, is_strikable);
	fighters[slot].action_target =
		draw_strikable(best.target, slot, end, element);
}
