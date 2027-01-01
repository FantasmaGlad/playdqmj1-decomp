#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/sides.h"

#define PATTERN_TRIES 6

static void clear_candidates(void)
{
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		battle.candidates[rank] = 0;
		battle.scores[rank] = SCORE_FORBIDDEN;
	}
}

static bool triggers_ready_effect(struct fighter *fighter)
{
	if (fighter->revival_ready) {
		fighter->action = 244;
		fighter->revival_delay = 0;
		return true;
	}
	if (fighter->healing_ready) {
		fighter->action = 245;
		fighter->healing_delay = 0;
		return true;
	}
	return false;
}

static void choose_218_or_0(struct fighter *fighter, bool outside_planning)
{
	if (is_attack_favoured() || outside_planning)
		fighter->action = 0;
	else
		fighter->action = 218;
}

static bool choose_by_instinct(struct fighter *fighter, bool outside_planning)
{
	switch (fighter->instinct) {
	case 0:
		fighter->action = 0;
		return true;
	case 1:
	case 2:
		choose_218_or_0(fighter, outside_planning);
		return true;
	}
	return false;
}

static bool is_surprised(int slot)
{
	if (battle.turn >= 1)
		return false;
	return (battle.surprised_side == SURPRISE_OWN &&
		first_slot_of(slot) == battle.first_slot[0]) ||
	       (battle.surprised_side == SURPRISE_FOE &&
		first_slot_of(slot) == battle.first_slot[1]);
}

static bool choose_for_tactic_3(int slot, bool outside_planning)
{
	struct fighter *fighter = &fighters[slot];

	if (is_surprised(slot)) {
		fighter->action = 0;
		return true;
	}
	return !is_scouting(slot) &&
	       choose_by_instinct(fighter, outside_planning);
}

static bool choose_along_pattern(int slot, bool outside_planning)
{
	struct fighter *fighter = &fighters[slot];
	int tries;

	for (tries = 0; tries < PATTERN_TRIES; tries++) {
		battle.scores[0] = SCORE_FORBIDDEN;
		battle.candidates[0] = fighter->action;
		battle.candidate = fighter->action;
		score_skill(0);
		if (battle.scores[0] >= 0)
			return true;
		fighter->pattern_step++;
		choose_by_pattern(slot, outside_planning);
	}
	return choose_by_instinct(fighter, outside_planning);
}

static void choose_best_candidate(struct fighter *fighter,
				  bool outside_planning)
{
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		battle.candidates[rank] = fighter->candidates[rank];
		battle.candidate = fighter->candidates[rank];
		battle.scores[rank] = SCORE_FORBIDDEN;
		if (rank == 0 || battle.candidate)
			score_skill(rank);
	}
	sort_candidates();
	if (battle.scores[0] >= 0)
		fighter->action = battle.candidates[0];
	else
		choose_by_instinct(fighter, outside_planning);
}

void choose_skill(int slot)
{
	struct fighter *fighter = &fighters[slot];
	bool outside_planning = battle.phase != PHASE_PLANNING;
	bool chosen = false;

	clear_candidates();
	if (slot == battle.first_slot[1] + 3) {
		choose_by_pattern(slot, outside_planning);
		return;
	}
	if (triggers_ready_effect(fighter))
		return;
	battle.chooser = slot;
	if (fighter->tactic == 3 && choose_for_tactic_3(slot, outside_planning))
		return;
	if (!plays_both_sides() &&
	    first_slot_of(slot) == battle.first_slot[1]) {
		choose_by_pattern(slot, outside_planning);
		if (slot == battle.first_slot[1] + 3)
			return;
		chosen = choose_along_pattern(slot, outside_planning);
	}
	if (!chosen)
		choose_best_candidate(fighter, outside_planning);
	if (!plays_both_sides() && first_slot_of(slot) != battle.first_slot[0])
		return;
	if (fighter->action == 218)
		choose_218_or_0(fighter, outside_planning);
}

void choose_skill_again(int slot)
{
	choose_skill(slot);
}

static inline void swap_candidates(int first, int second)
{
	u8 candidate = battle.candidates[first];
	s16 score = battle.scores[first];

	battle.candidates[first] = battle.candidates[second];
	battle.scores[first] = battle.scores[second];
	battle.candidates[second] = candidate;
	battle.scores[second] = score;
}

static inline void lower_candidate(int i)
{
	int j;

	for (j = i; j < CANDIDATES; j++) {
		if (battle.scores[i] < battle.scores[j] ||
		    (battle.scores[i] == battle.scores[j] &&
		     (draw_for_battle() & 1)))
			swap_candidates(i, j);
	}
}

void sort_candidates(void)
{
	int i;

	for (i = 0; i < CANDIDATES; i++)
		lower_candidate(i);
}
