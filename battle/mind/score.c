#include "battle/aim_tables.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/mind_conditions.h"

#define CONDITION_CHEAP 304

static inline u16 mind_level(void)
{
	const struct fighter *self = &fighters[battle.chooser];

	if (chooses_by_wit())
		return self->wit;
	return self->instinct * 2;
}

static inline s16 first_score(void)
{
	u32 column = 3;

	if (!is_scouting(battle.chooser))
		column = fighters[battle.chooser].tactic;
	return mind_tables.scores[battle.candidate][column];
}

static inline bool repeats_former_action(void)
{
	const struct fighter *self = &fighters[battle.chooser];

	return self->tactic == 1 && battle.candidate == self->former_action &&
	       self->former_action;
}

static inline s16 cheapness(void)
{
	s16 cost = mp_cost_for(battle.candidate, battle.chooser);
	int score = 50 / cost - cost * 2 + 50;

	return score > 0 ? score : 0;
}

static bool apply_rule(int rank, const struct mind_rule *rule)
{
	u32 known = rule->condition * WIT_LEVELS + mind_level();
	condition_fn condition;
	bool holds;
	s16 score;

	if (!mind_tables.known_conditions[(u16)known])
		return true;
	condition = conditions[rule->condition];
	holds = condition(condition) != 0;
	if (rule->condition >= CONDITION_CHEAP) {
		if (holds && rule->condition == CONDITION_CHEAP)
			battle.scores[rank] += cheapness();
		return true;
	}
	score = holds ? rule->score_if_true : rule->score_if_false;
	if (score == SCORE_FORBIDDEN) {
		battle.scores[rank] = SCORE_FORBIDDEN;
		return false;
	}
	battle.scores[rank] += score;
	return true;
}

void score_skill(int candidate_rank)
{
	const struct mind_rule *rule;

	battle.scores[candidate_rank] = 0;
	battle.scores[candidate_rank] += first_score();
	rule = mind_tables.rules[mind_tables.groups[battle.candidate]];
	if (repeats_former_action()) {
		battle.scores[candidate_rank] = SCORE_FORBIDDEN;
		return;
	}
	while (rule->condition != NO_RULE && apply_rule(candidate_rank, rule))
		rule++;
}
