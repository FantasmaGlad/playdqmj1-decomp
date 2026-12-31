#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"

static bool has_full_mp(const struct fighter *ally)
{
	return ally->mp >= ally->max_mp;
}

static bool has_three_quarters_of_mp(const struct fighter *ally)
{
	return ally->mp >= ally->max_mp * 3 / 4;
}

static bool has_at_most_half_of_mp(const struct fighter *ally)
{
	return ally->mp <= ally->max_mp / 2;
}

static bool has_at_most_a_quarter_of_mp(const struct fighter *ally)
{
	return ally->mp <= ally->max_mp / 4;
}

static bool has_at_most_a_tenth_of_mp(const struct fighter *ally)
{
	return ally->mp <= ally->max_mp / 10;
}

static bool lacks_mp(const struct fighter *ally, u8 unused)
{
	(void)unused;
	return ally->mp < ally->max_mp;
}

static bool other_has_three_quarters_of_mp(const struct fighter *ally,
					   u8 unused)
{
	(void)unused;
	return has_three_quarters_of_mp(ally);
}

static bool other_has_at_most_half_of_mp(const struct fighter *ally, u8 unused)
{
	(void)unused;
	return has_at_most_half_of_mp(ally);
}

static bool other_has_at_most_a_quarter_of_mp(const struct fighter *ally,
					      u8 unused)
{
	(void)unused;
	return has_at_most_a_quarter_of_mp(ally);
}

static bool other_has_at_most_a_tenth_of_mp(const struct fighter *ally,
					    u8 unused)
{
	(void)unused;
	return has_at_most_a_tenth_of_mp(ally);
}

int ai_condition_45(void)
{
	return has_full_mp(&fighters[battle.chooser]);
}

int ai_condition_46(void)
{
	return !some_other_ally(lacks_mp);
}

int ai_condition_47(void)
{
	return has_three_quarters_of_mp(&fighters[battle.chooser]);
}

int ai_condition_48(void)
{
	return has_at_most_three_quarters_of_mp(&fighters[battle.chooser]);
}

int ai_condition_49(void)
{
	return has_at_most_half_of_mp(&fighters[battle.chooser]);
}

int ai_condition_50(void)
{
	return has_at_most_a_quarter_of_mp(&fighters[battle.chooser]);
}

int ai_condition_51(void)
{
	return has_at_most_a_tenth_of_mp(&fighters[battle.chooser]);
}

int ai_condition_52(void)
{
	return some_other_ally(other_has_three_quarters_of_mp);
}

int ai_condition_53(void)
{
	return some_other_ally(other_has_at_most_half_of_mp);
}

int ai_condition_54(void)
{
	return some_other_ally(other_has_at_most_a_quarter_of_mp);
}

int ai_condition_55(void)
{
	return some_other_ally(other_has_at_most_a_tenth_of_mp);
}
