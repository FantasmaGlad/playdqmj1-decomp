#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool has_not_fallen(const struct fighter *ally)
{
	return ally->standing != STANDING_FALLEN;
}

static bool is_near_death(const struct fighter *ally)
{
	return ally->standing != STANDING_FALLEN &&
	       ally->hp <= ally->max_hp / 4;
}

static bool has_one_hit_point(const struct fighter *ally)
{
	return ally->hp == 1;
}

static bool is_above_three_quarters(const struct fighter *ally)
{
	return ally->hp > ally->max_hp * 3 / 4;
}

static bool is_at_most_three_quarters(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp * 3 / 4;
}

static bool is_at_most_half(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 2;
}

int ai_condition_98(void)
{
	return every_ally_slot(has_not_fallen);
}

int ai_condition_99(void)
{
	return every_ally_slot(is_near_death);
}

int ai_condition_100(void)
{
	return count_allies(has_one_hit_point) >= 1;
}

int ai_condition_101(void)
{
	return every_ally(is_above_three_quarters);
}

int ai_condition_102(void)
{
	return count_allies(is_at_most_three_quarters) >= 1;
}

int ai_condition_103(void)
{
	return count_allies(is_at_most_half) >= 1;
}
