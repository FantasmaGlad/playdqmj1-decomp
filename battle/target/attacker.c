#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"

static inline bool outranks_attacker(const struct aim_choice *best, int score,
				     int agility)
{
	bool better = best->slot == NO_SLOT;

	if (best->score < score)
		better = true;
	if (best->score != score)
		return better;
	if (best->tie < agility)
		better = true;
	if (best->tie != agility)
		return better;
	if (draw_for_battle() & 1)
		better = true;
	return better;
}

static inline void pick_attacker(struct aim_choice *best, int slot, int end,
				 bool unraised_only)
{
	int target;

	for (target = battle.first_slot[side_with(slot)]; target < end;
	     target++) {
		int score;
		int agility;

		if (fighters[target].standing != STANDING_UP)
			continue;
		score = (s16)(fighters[target].agility +
			      fighters[target].attack * 2);
		agility = (s16)fighters[target].agility;
		if (unraised_only && fighters[target].attack_stage >= 2)
			continue;
		if (!outranks_attacker(best, score, agility))
			continue;
		best->score = score;
		best->tie = agility;
		best->slot = (u8)target;
	}
}

void aim_at_attacker(int slot)
{
	int rank = side_with(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	struct aim_choice best = { NO_SLOT, 0, 0, 0 };

	pick_attacker(&best, slot, end, true);
	if (best.slot == NO_SLOT)
		pick_attacker(&best, slot, end, false);
	fighters[slot].action_target = best.slot;
}
