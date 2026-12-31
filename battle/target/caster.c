#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "skill/skill.h"

static inline bool outranks_caster(const struct aim_choice *best,
				   int resistance, int score, int wisdom)
{
	bool better = best->slot == NO_SLOT;

	if (best->resistance > resistance)
		return true;
	if (best->resistance != resistance)
		return better;
	if (best->score < score)
		return true;
	if (best->score != score)
		return better;
	if (best->tie < wisdom)
		return true;
	if (best->tie == wisdom && (draw_for_battle() & 1))
		return true;
	return better;
}

static inline bool may_be_picked(int target, bool able_only)
{
	if (fighters[target].shrouded)
		return false;
	if (!able_only)
		return true;
	return !fighters[target].spell_sealed && fighters[target].mp != 0 &&
	       !fighters[target].paralysed;
}

static inline void pick_caster(struct aim_choice *best, int slot, int end,
			       int element, bool able_only)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		int score;

		if (fighters[target].standing != STANDING_UP)
			continue;
		if (!may_be_picked(target, able_only) ||
		    fighters[target].resistances[element] >= 5)
			continue;
		score = (s16)(fighters[target].wisdom +
			      fighters[target].mp * 2);
		if (!outranks_caster(best,
				     fighters[target].resistances[element],
				     score, fighters[target].wisdom))
			continue;
		best->resistance = fighters[target].resistances[element];
		best->tie = (s16)fighters[target].wisdom;
		best->slot = (u8)target;
		best->score = score;
	}
}

static inline void pick_any(struct aim_choice *best, int slot, int end)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		if (fighters[target].standing != STANDING_UP)
			continue;
		if ((draw_for_battle() & 1) || best->slot == NO_SLOT)
			best->slot = (u8)target;
	}
}

void aim_at_caster(int slot)
{
	int rank = side_against(slot);
	int end = battle.first_slot[rank] + battle.count[rank];
	int element = skill_element(64);
	struct aim_choice best = { NO_SLOT, 0, 0, 99 };

	pick_caster(&best, slot, end, element, true);
	if (best.slot == NO_SLOT)
		pick_caster(&best, slot, end, element, false);
	if (best.slot == NO_SLOT)
		pick_any(&best, slot, end);
	fighters[slot].action_target = best.slot;
}
