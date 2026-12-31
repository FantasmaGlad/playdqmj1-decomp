#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static bool is_poisoned(const struct fighter *foe)
{
	return foe->poisoned;
}

static bool is_envenomed(const struct fighter *foe)
{
	return foe->envenomed;
}

static bool is_poisoned_or_envenomed(const struct fighter *foe)
{
	return foe->poisoned || foe->envenomed;
}

static bool is_blinded(const struct fighter *foe)
{
	return foe->blinded;
}

static bool is_free_of_poison(const struct fighter *ally)
{
	return !(ally->poisoned || ally->envenomed);
}

static bool is_unimpaired(const struct fighter *ally)
{
	return !ally->asleep && !ally->paralysed && !ally->confused &&
	       !ally->poisoned && !ally->envenomed && !ally->blinded &&
	       !ally->spell_sealed && ally->attack_stage >= 0 &&
	       ally->defence_stage >= 0 && ally->agility_stage >= 0 &&
	       ally->wisdom_stage >= 0 && !ally->resistance_lowered &&
	       !ally->pinned && !ally->dance_sealed && !ally->breath_sealed &&
	       !ally->critical_ward;
}

static int poison_loss(const struct fighter *ally)
{
	s16 loss = 0;

	if (ally->poisoned) {
		loss = ally->max_hp / 16;
		if (loss < 1)
			loss++;
	}
	if (ally->envenomed) {
		loss = ally->max_hp / 6;
		if (loss < 1)
			loss++;
	}
	return loss;
}

static bool may_die_of_poison(const struct fighter *ally)
{
	int loss = poison_loss(ally);

	return loss > 0 && ally->hp <= loss * 2;
}

static bool is_able_to_act(int slot)
{
	const struct fighter *ally = &fighters[slot];

	return !(battle.side_effects[side_of(slot)] & SIDE_SEALED) &&
	       !ally->spell_sealed && !ally->paralysed && !ally->asleep &&
	       !ally->confused && !ally->pinned && !ally->stunned;
}

static bool has_candidate_43(const struct fighter *ally)
{
	bool found = false;
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		if (ally->candidates[rank] == 43)
			found = true;
	}
	return found;
}

int ai_condition_94(void)
{
	return every_ally(is_free_of_poison);
}

int ai_condition_97(void)
{
	return every_ally(is_unimpaired);
}

int ai_condition_140(void)
{
	return every_foe(is_poisoned);
}

int ai_condition_141(void)
{
	return every_foe(is_envenomed);
}

int ai_condition_142(void)
{
	return every_foe(is_poisoned_or_envenomed);
}

int ai_condition_143(void)
{
	return every_foe(is_blinded);
}

static inline void seek_ailing_and_remedy(int slot, int end,
					  bool (*ails)(const struct fighter *),
					  bool *ailing, bool *remedy)
{
	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing != STANDING_UP)
			continue;
		if (ails(ally))
			*ailing = true;
		if (is_able_to_act(slot) && has_candidate_43(ally))
			*remedy = true;
	}
}

int ai_condition_236(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool ailing = false;
	bool remedy = false;

	seek_ailing_and_remedy(slot, end, is_poisoned_or_envenomed, &ailing,
			       &remedy);
	return ailing && !remedy;
}

int ai_condition_278(void)
{
	int side = side_with(battle.chooser);
	int slot = first_slot_of(battle.chooser);
	int end = battle.first_slot[side] + battle.count[side];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    may_die_of_poison(&fighters[slot]))
			return true;
	}
	return false;
}

int ai_condition_296(void)
{
	int side = side_with(battle.chooser);
	int slot = first_slot_of(battle.chooser);
	int end = battle.first_slot[side] + battle.count[side];
	bool ailing = false;
	bool remedy = false;

	seek_ailing_and_remedy(slot, end, has_paralysis, &ailing, &remedy);
	return ailing && remedy;
}
