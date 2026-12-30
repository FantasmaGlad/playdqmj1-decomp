#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool is_of_family_2(const struct fighter *foe)
{
	return foe->family == 2;
}

static bool is_of_family_8(const struct fighter *foe)
{
	return foe->family == 8;
}

static bool has_metal_body(const struct fighter *foe)
{
	return foe->traits.metal_body;
}

int ai_condition_181(void)
{
	return some_foe(is_of_family_2);
}

int ai_condition_182(void)
{
	return some_foe(is_of_family_8);
}

int ai_condition_183(void)
{
	return some_foe(has_metal_body);
}
