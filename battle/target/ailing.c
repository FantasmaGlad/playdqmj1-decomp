#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline bool is_worse(const struct fighter *fighter, int share,
			    const struct ailing *worst)
{
	if (fighter->hp != worst->hp)
		return fighter->hp < worst->hp;
	if (fighters[worst->target].poisoned || fighter->envenomed)
		return true;
	return wins_or_draws(worst->share, share);
}

static inline void seek_ailing(struct ailing *worst, int rank, int end)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 share;

		if (fighter->standing != STANDING_UP)
			continue;
		worst->standing++;
		if (fighter->shrouded ||
		    (!fighter->poisoned && !fighter->envenomed))
			continue;
		share = fighter->hp * 100 / fighter->max_hp;
		if (is_worse(fighter, share, worst) ||
		    worst->target == NO_SLOT) {
			worst->hp = fighter->hp;
			worst->target = slot;
			worst->share = share;
		}
	}
}

void target_function_30(int slot)
{
	struct ailing worst = { 0, NO_SLOT, 9999, 9999 };
	int end = end_of_rank(side_with(slot));

	seek_ailing(&worst, side_with(slot), end);
	if (worst.target == NO_SLOT) {
		int place = draw_for_battle() % worst.standing;

		worst.target = standing_at(place, side_with(slot), end);
	}
	fighters[slot].action_target = worst.target;
}
