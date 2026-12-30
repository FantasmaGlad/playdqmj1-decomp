#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

#define HIGHEST_STATISTIC 999

static bool has_raised_attack(const struct fighter *foe)
{
	return foe->attack_stage >= 1;
}

static bool keeps_attack(const struct fighter *foe)
{
	return foe->attack_stage > -1;
}

static bool cannot_raise_defence(const struct fighter *foe)
{
	return foe->defence_stage >= 1 || foe->defence >= HIGHEST_STATISTIC;
}

static bool cannot_lower_defence(const struct fighter *foe)
{
	return foe->defence_stage <= -1 || foe->defence <= 1;
}

static bool cannot_raise_agility(const struct fighter *foe)
{
	return foe->agility_stage >= 1 || foe->agility >= HIGHEST_STATISTIC;
}

static bool cannot_lower_agility(const struct fighter *foe)
{
	return foe->agility_stage <= -1 || foe->agility == 0;
}

static bool cannot_raise_wisdom(const struct fighter *foe)
{
	return foe->wisdom_stage >= 1 || foe->wisdom >= HIGHEST_STATISTIC;
}

static bool cannot_lower_wisdom(const struct fighter *foe)
{
	return foe->wisdom_stage <= -1 || foe->wisdom == 0;
}

int ai_condition_148(void)
{
	return some_foe(has_raised_attack);
}

int ai_condition_149(void)
{
	return every_foe(keeps_attack);
}

int ai_condition_150(void)
{
	return some_foe(cannot_raise_defence);
}

int ai_condition_151(void)
{
	return some_foe(cannot_lower_defence);
}

int ai_condition_152(void)
{
	return some_foe(cannot_raise_agility);
}

int ai_condition_153(void)
{
	return some_foe(cannot_lower_agility);
}

int ai_condition_154(void)
{
	return some_foe(cannot_raise_wisdom);
}

int ai_condition_155(void)
{
	return some_foe(cannot_lower_wisdom);
}
