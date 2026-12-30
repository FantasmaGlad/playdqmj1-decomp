#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool has_quarter_hp(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 4;
}

static bool has_tenth_hp(const struct fighter *ally)
{
	return ally->hp <= ally->max_hp / 10;
}

static bool has_spent_mp(const struct fighter *ally)
{
	return ally->mp <= ally->max_mp * 3 / 4;
}

int ai_condition_104(void)
{
	return some_ally(has_quarter_hp);
}

int ai_condition_105(void)
{
	return some_ally(has_tenth_hp);
}

int ai_condition_107(void)
{
	return !some_ally(has_spent_mp);
}
