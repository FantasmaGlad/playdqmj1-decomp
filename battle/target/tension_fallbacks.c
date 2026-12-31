#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "battle/tension_ranking.h"
#include "skill/skill.h"

static inline bool is_mobile_exposed(const struct fighter *fighter, int element)
{
	return is_sensitive_unshrouded(fighter, element) && !fighter->paralysed;
}

static inline bool is_free_exposed(const struct fighter *fighter, int element)
{
	return is_mobile_exposed(fighter, element) && !fighter->asleep &&
	       !fighter->pinned && !fighter->stunned && !fighter->confused;
}

static inline bool is_open_exposed(const struct fighter *fighter, int element)
{
	return !fighter->countering && !fighter->bulwark &&
	       !fighter->guarding && is_free_exposed(fighter, element);
}

static inline void
seek_tense_hardy(struct tense_choice *best, int rank, int end, int element,
		 bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (is_tenser(best, fighter, element, wins_by_hp) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->tension = fighter->tension;
			best->score = (s16)fighter->hp;
		}
	}
}

static inline void
seek_tense_forceful(struct tense_choice *best, int rank, int end, int element,
		    bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (is_tenser(best, fighter, element, wins_by_attack_and_hp) ||
		    best->target == NO_SLOT) {
			best->score = attack_and_hp(fighter);
			best->resistance = fighter->resistances[element];
			best->tie = (s16)fighter->attack;
			best->target = slot;
			best->tension = fighter->tension;
		}
	}
}

void target_function_109(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_tense_hardy(&best, side_against(slot), end, element,
			 is_mobile_exposed);
	if (best.target == NO_SLOT)
		seek_tense_hardy(&best, side_against(slot), end, element,
				 is_sensitive_unshrouded);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive);
	fighters[slot].action_target = target;
}

void target_function_110(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_tense_forceful(&best, side_against(slot), end, element,
			    is_free_exposed);
	if (best.target == NO_SLOT)
		seek_tense_forceful(&best, side_against(slot), end, element,
				    is_sensitive_unshrouded);
	fighters[slot].action_target =
		draw_exposed(best.target, slot, end, element);
}

void target_function_111(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_tense_forceful(&best, side_against(slot), end, element,
			    is_open_exposed);
	if (best.target == NO_SLOT)
		seek_tense_forceful(&best, side_against(slot), end, element,
				    is_strikable);
	fighters[slot].action_target =
		draw_strikable(best.target, slot, end, element);
}
