#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline int gather_any_standing(u8 *targets, int listed, int rank,
				      int end)
{
	int target;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP)
			targets[listed++] = target;
	}
	return listed;
}

static inline void aim_at_top_score(int slot, u8 *targets, s16 *scores,
				    int listed)
{
	sort_slots_down(targets, scores, listed);
	fighters[slot].action_target = targets[0];
}

static inline s16 damage_score(const struct fighter *fighter)
{
	if (fighter->traits.metal_body)
		return fighter->max_hp * 30 - (s16)(fighter->hp * 30);
	return fighter->max_hp - (s16)fighter->hp;
}

void aim_at_most_damaged(int slot)
{
	int rank = side_with(slot);
	int end = end_of_rank(rank);
	u8 targets[FIGHTER_SLOTS];
	s16 scores[FIGHTER_SLOTS];
	int listed = 0;
	int target;
	int i;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    !fighters[target].shrouded)
			targets[listed++] = target;
	}
	if (listed < 1)
		listed = gather_any_standing(targets, listed, side_with(slot),
					     end);
	for (i = 0; i < listed; i++)
		scores[i] = damage_score(&fighters[targets[i]]);
	aim_at_top_score(slot, targets, scores, listed);
}

void aim_at_most_drained(int slot)
{
	int rank = side_with(slot);
	int end = end_of_rank(rank);
	u8 targets[FIGHTER_SLOTS];
	s16 scores[FIGHTER_SLOTS];
	int listed = 0;
	int target;
	int i;

	for (target = battle.first_slot[rank]; target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    !fighters[target].shrouded &&
		    fighters[target].mp < fighters[target].max_mp)
			targets[listed++] = target;
	}
	if (listed < 1)
		listed = gather_any_standing(targets, listed, side_with(slot),
					     end);
	for (i = 0; i < listed; i++)
		scores[i] = fighters[targets[i]].max_mp -
			    (s16)fighters[targets[i]].mp;
	aim_at_top_score(slot, targets, scores, listed);
}
