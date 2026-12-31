#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"

int ai_condition_104(void)
{
	return some_ally(has_at_most_a_quarter_of_hp);
}

int ai_condition_105(void)
{
	return some_ally(has_at_most_a_tenth_of_hp);
}

int ai_condition_107(void)
{
	return !some_ally(has_at_most_three_quarters_of_mp);
}
