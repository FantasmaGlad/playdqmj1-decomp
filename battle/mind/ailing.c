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
