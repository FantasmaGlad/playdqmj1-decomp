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
