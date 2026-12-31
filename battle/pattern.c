#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "skill/skill.h"

#define WISDOM_TO_CHOOSE_AGAIN 691
#define WISDOM_TO_GIVE_UP 71

void start_patterns(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		struct fighter *fighter = &fighters[slot];

		fighter->pattern_turn = battle.turn;
		if (fighter->pattern == 4)
			fighter->pattern_step = draw_for_battle() % 6;
		else
			fighter->pattern_step = 0;
	}
	give_master_items();
}

static inline bool cannot_act(int slot)
{
	const struct fighter *fighter = &fighters[slot];
	s16 cost = mp_cost_for(fighter->action, slot);

	battle.caster = slot;
	battle.skill = fighter->action;
	check_action_allowed();
	if (battle.refusal)
		return true;
	if (cost < 0)
		return fighter->mp < 1;
	return fighter->mp < cost;
}

void choose_by_pattern(int slot, bool outside_planning)
{
	struct fighter *fighter = &fighters[slot];

	if (slot == battle.first_slot[1] + 3) {
		choose_for_master();
		return;
	}
	if (battle.turn != fighter->pattern_turn) {
		fighter->pattern_turn = battle.turn;
		fighter->pattern_step++;
	}
	follow_pattern(slot);
	if ((battle.turn < 1 || outside_planning) &&
	    skill_flags(fighter->action).acts_early)
		fighter->action = 0;
	if (fighter->wisdom >= WISDOM_TO_CHOOSE_AGAIN && cannot_act(slot))
		follow_pattern(slot);
	if (fighter->wisdom >= WISDOM_TO_GIVE_UP && cannot_act(slot))
		fighter->action = 0;
	if (battle.turn < 2 && arm9_0204874c(fighter->action) == 3)
		fighter->action = 0;
}

void follow_pattern(int slot)
{
	struct fighter *fighter = &fighters[slot];
	int rank = slot;

	switch (fighter->pattern) {
	case 0:
		rank = pattern_0_rank();
		break;
	case 1:
		rank = pattern_1_rank();
		break;
	case 2:
		rank = pattern_2_rank();
		break;
	case 3:
		rank = pattern_3_rank();
		break;
	case 4:
		rank = pattern_4_rank(slot);
		break;
	case 5:
		rank = pattern_5_rank(slot);
		break;
	case 6:
		rank = pattern_6_rank(slot);
		break;
	}
	fighter->action = fighter->candidates[rank];
}

static inline int draw_rank(const u32 *weights)
{
	u32 draw = draw_for_battle() & 0xff;
	int rank;

	for (rank = 0; rank < PATTERN_RANKS; rank++) {
		if (draw < weights[rank])
			break;
		draw -= weights[rank];
	}
	return rank;
}

int pattern_0_rank(void)
{
	return draw_rank(pattern_weights[0]);
}

int pattern_1_rank(void)
{
	return draw_rank(pattern_weights[1]);
}

int pattern_2_rank(void)
{
	return draw_rank(pattern_weights[2]);
}

int pattern_3_rank(void)
{
	return draw_rank(pattern_weights[3]);
}

int pattern_4_rank(int slot)
{
	return fighters[slot].pattern_step % 6;
}

int pattern_5_rank(int slot)
{
	u32 draw = draw_for_battle();

	return (fighters[slot].pattern_step % 3 + draw) & 1;
}

int pattern_6_rank(int slot)
{
	if (!(fighters[slot].pattern_step & 1))
		return 0;
	return draw_for_battle() % 5 + 1;
}
