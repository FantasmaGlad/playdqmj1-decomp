#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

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
