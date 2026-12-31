#include "battle/aim_choices.h"
#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool is_free_breather(const struct fighter *fighter, int element)
{
	return is_sensitive_unshrouded(fighter, element) &&
	       !fighter->breath_sealed;
}

static inline bool is_open_free_breather(const struct fighter *fighter,
					 int element)
{
	return is_unbraced_weak(fighter, element) && !fighter->breath_sealed;
}

enum breather_flaw {
	FLAW_ASLEEP = 1 << 0,
	FLAW_PARALYSED = 1 << 1,
	FLAW_BREATHLESS = 1 << 2,
	FLAW_WARDED = 1 << 3,
	FLAW_SHROUDED = 1 << 4,
	FLAW_RESISTANT = 1 << 5,
	FLAW_COUNTERING = 1 << 6,
};

static inline int visible_flaws(const struct fighter *fighter, int element)
{
	int flaws = 0;

	if (fighter->asleep)
		flaws |= FLAW_ASLEEP;
	if (fighter->paralysed)
		flaws |= FLAW_PARALYSED;
	if (fighter->ward_ready)
		flaws |= FLAW_WARDED;
	if (fighter->shrouded)
		flaws |= FLAW_SHROUDED;
	if (!is_sensitive(fighter, element))
		flaws |= FLAW_RESISTANT;
	if (fighter->countering)
		flaws |= FLAW_COUNTERING;
	return flaws;
}

static inline bool
is_breather_despite(int waived, const struct fighter *fighter, int element)
{
	if (visible_flaws(fighter, element) & ~waived)
		return false;
	return waived == FLAW_BREATHLESS ||
	       knows_breath((u8)(fighter - fighters));
}

static inline bool is_ready_breather(const struct fighter *fighter, int element)
{
	return is_breather_despite(0, fighter, element);
}

static inline bool is_unhindered_breather(const struct fighter *fighter,
					  int element)
{
	return is_open_free_breather(fighter, element) && !fighter->pinned &&
	       !fighter->stunned && !fighter->confused &&
	       is_ready_breather(fighter, element);
}

static inline bool is_intercepting(int slot)
{
	int side = side_of(slot);

	return (battle.side_effects[side] & SIDE_INTERCEPTING) &&
	       battle.interceptors[side].slot == slot;
}

static inline int breather_score(const struct breather_choice *best,
				 const struct fighter *fighter)
{
	if (best->by_agility)
		return (s16)(fighter->agility + fighter->mp * 2);
	return (s16)fighter->mp;
}

static inline bool outranks_breather(const struct breather_choice *best,
				     const struct fighter *fighter,
				     int resistance)
{
	int score;

	if (best->resistance != resistance)
		return best->resistance > resistance;
	if (!best->by_agility)
		return wins_or_draws(fighter->mp, best->score);
	score = breather_score(best, fighter);
	if (best->score != score)
		return best->score < score;
	return wins_or_draws(fighter->agility, best->agility);
}

static inline bool is_better_breather(const struct breather_choice *best,
				      int slot, int resistance)
{
	const struct fighter *fighter = &fighters[slot];
	bool preferred;

	if (best->deep)
		return fighter->deep_breath &&
		       outranks_breather(best, fighter, resistance);
	preferred = best->target == NO_SLOT || is_intercepting(slot) ||
		    fighter->deep_breath;
	return outranks_breather(best, fighter, resistance) || preferred;
}

static inline void
seek_breather(struct breather_choice *best, int rank, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element),
	      bool keeps_deep)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int resistance;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		resistance = fighter->resistances[element];
		if (!is_better_breather(best, slot, resistance))
			continue;
		best->score = breather_score(best, fighter);
		if (best->by_agility)
			best->agility = (s16)fighter->agility;
		best->resistance = resistance;
		best->target = slot;
		if (keeps_deep && fighter->deep_breath)
			best->deep = true;
	}
}

static inline u8 draw_breather(int waived, int rank, int end, int element)
{
	u8 target = NO_SLOT;
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP ||
		    !is_breather_despite(waived, fighter, element))
			continue;
		if (draw_for_battle() & 1 || target == NO_SLOT)
			target = slot;
	}
	return target;
}

void target_function_102(int slot)
{
	struct breather_choice best = { .target = NO_SLOT, .resistance = 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_breather(&best, side_against(slot), end, element,
		      is_open_free_breather, true);
	if (best.target == NO_SLOT)
		seek_breather(&best, side_against(slot), end, element,
			      is_strikable, true);
	fighters[slot].action_target =
		draw_strikable(best.target, slot, end, element);
}

void target_function_103(int slot)
{
	struct breather_choice best = { .target = NO_SLOT,
					.resistance = 99,
					.by_agility = true };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	int waived;

	seek_breather(&best, side_against(slot), end, element,
		      is_unhindered_breather, true);
	if (best.target == NO_SLOT)
		seek_breather(&best, side_against(slot), end, element,
			      is_ready_breather, true);
	for (waived = FLAW_ASLEEP;
	     best.target == NO_SLOT && waived <= FLAW_COUNTERING; waived <<= 1)
		best.target =
			draw_breather(waived, side_against(slot), end, element);
	fighters[slot].action_target = best.target;
}

void target_function_122(int slot)
{
	struct breather_choice best = { .target = NO_SLOT, .resistance = 99 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_breather(&best, side_against(slot), end, element, is_free_breather,
		      true);
	if (best.target == NO_SLOT)
		seek_breather(&best, side_against(slot), end, element,
			      is_sensitive_unshrouded, false);
	fighters[slot].action_target =
		draw_exposed(best.target, slot, end, element);
}

static inline bool is_lucid_breather(const struct fighter *fighter, int element)
{
	return !fighter->breath_sealed && !fighter->confused &&
	       is_breather_despite(FLAW_WARDED | FLAW_COUNTERING, fighter,
				   element);
}

static inline bool is_unshrouded_breather(const struct fighter *fighter,
					  int element)
{
	return is_breather_despite(~(FLAW_SHROUDED | FLAW_RESISTANT), fighter,
				   element);
}

void target_function_123(int slot)
{
	struct breather_choice best = { .target = NO_SLOT,
					.resistance = 99,
					.by_agility = true };
	int rank = side_against(slot);
	int end = end_of_rank(rank);
	int element = skill_element(fighters[slot].action);

	seek_breather(&best, rank, end, element, is_lucid_breather, true);
	if (best.target == NO_SLOT)
		seek_breather(&best, rank, end, element, is_unshrouded_breather,
			      true);
	if (best.target == NO_SLOT)
		best.target =
			draw_among(rank, end, element, is_sensitive_unshrouded);
	if (best.target == NO_SLOT)
		best.target =
			draw_breather(~FLAW_RESISTANT, rank, end, element);
	if (best.target == NO_SLOT)
		best.target = draw_breather(~FLAW_SHROUDED, rank, end, element);
	fighters[slot].action_target = best.target;
}
