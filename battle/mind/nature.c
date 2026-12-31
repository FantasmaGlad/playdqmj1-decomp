#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"

static bool is_of_family_8(const struct fighter *foe)
{
	return foe->family == 8;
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
