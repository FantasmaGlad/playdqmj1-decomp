#include "battle/aim_draws.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "battle/tension_ranking.h"
#include "skill/skill.h"

static inline bool is_easy_prey(const struct fighter *fighter, int element)
{
	return is_reachable(fighter) && fighter->resistances[element] < 5 &&
	       !fighter->confused;
}

static inline bool is_free_prey(const struct fighter *fighter, int element)
{
	return is_easy_prey(fighter, element) && !fighter->paralysed &&
	       !fighter->asleep && !fighter->pinned && !fighter->stunned;
}

void target_function_18(int slot)
{
	struct tense_choice best = { .resistance = 8, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP ||
		    !is_easy_prey(fighter, element))
			continue;
		if (is_tenser(&best, fighter, element, wins_by_hp) ||
		    best.target == NO_SLOT) {
			best.target = target;
			best.resistance = fighter->resistances[element];
			best.tension = fighter->tension;
			best.score = (s16)fighter->hp;
		}
	}
	if (best.target == NO_SLOT)
		best.target = draw_standing_by_coin(side_against(slot), end);
	fighters[slot].action_target = best.target;
}

void target_function_19(int slot)
{
	struct tense_choice best = { .resistance = 8, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP ||
		    !is_free_prey(fighter, element))
			continue;
		if (is_tenser(&best, fighter, element, wins_by_attack_and_hp) ||
		    best.target == NO_SLOT) {
			best.score = attack_and_hp(fighter);
			best.resistance = fighter->resistances[element];
			best.tie = (s16)fighter->attack;
			best.target = target;
			best.tension = fighter->tension;
		}
	}
	if (best.target == NO_SLOT)
		best.target = draw_standing_by_coin(side_against(slot), end);
	fighters[slot].action_target = best.target;
}

static inline bool is_defended_mobile(const struct fighter *fighter,
				      int element)
{
	return is_sensitive_unshrouded(fighter, element) &&
	       !fighter->paralysed && !fighter->pinned && fighter->defence > 1;
}

static inline bool is_defended_alert(const struct fighter *fighter, int element)
{
	return is_defended_mobile(fighter, element) && !fighter->asleep &&
	       !fighter->confused;
}

static inline bool wins_by_defence(const struct tense_choice *best,
				   const struct fighter *fighter)
{
	return wins_or_draws(fighter->defence, best->tie);
}

static inline s16 defence_and_hp(const struct fighter *fighter)
{
	return fighter->defence + fighter->hp * 2;
}

static inline bool wins_by_defence_and_hp(const struct tense_choice *best,
					  const struct fighter *fighter)
{
	s16 score = defence_and_hp(fighter);

	if (best->score != score)
		return best->score < score;
	return wins_by_defence(best, fighter);
}

static inline void
seek_tensest(struct tense_choice *best, int slot, int end, int element,
	     bool (*fits)(const struct fighter *fighter, int element),
	     tense_tie_fn wins_tie)
{
	int target;

	for (target = battle.first_slot[side_against(slot)]; target < end;
	     target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (!is_tenser(best, fighter, element, wins_tie) &&
		    best->target != NO_SLOT)
			continue;
		best->resistance = fighter->resistances[element];
		best->tension = fighter->tension;
		best->score = defence_and_hp(fighter);
		best->tie = (s16)fighter->defence;
		best->target = target;
	}
}

void target_function_120(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_tensest(&best, slot, end, element, is_defended_mobile,
		     wins_by_defence);
	if (best.target == NO_SLOT)
		seek_tensest(&best, slot, end, element, is_sensitive_unshrouded,
			     wins_by_defence);
	fighters[slot].action_target =
		draw_exposed(best.target, slot, end, element);
}

void target_function_121(int slot)
{
	struct tense_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_tensest(&best, slot, end, element, is_defended_alert,
		     wins_by_defence);
	if (best.target == NO_SLOT)
		seek_tensest(&best, slot, end, element, is_sensitive_unshrouded,
			     wins_by_defence_and_hp);
	fighters[slot].action_target =
		draw_exposed(best.target, slot, end, element);
}
