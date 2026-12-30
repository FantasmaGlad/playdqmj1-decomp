#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

#define HIGHEST_STATISTIC 999

static bool has_raised_attack(const struct fighter *fighter)
{
	return fighter->attack_stage >= 1;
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

static bool has_full_defence(const struct fighter *ally)
{
	return ally->defence_stage >= 2 || ally->defence >= HIGHEST_STATISTIC;
}

static bool has_full_agility(const struct fighter *ally)
{
	return ally->agility_stage >= 2 || ally->agility >= HIGHEST_STATISTIC;
}

static bool has_full_wisdom(const struct fighter *ally)
{
	return ally->wisdom_stage >= 2 || ally->wisdom >= HIGHEST_STATISTIC;
}

static bool has_lowered_attack(const struct fighter *ally)
{
	return ally->attack_stage <= -1;
}

static bool has_floored_defence(const struct fighter *ally)
{
	return ally->defence_stage <= -1 && ally->defence <= 1;
}

static bool has_floored_agility(const struct fighter *ally)
{
	return ally->agility_stage <= -1 && ally->agility <= 1;
}

static bool has_floored_wisdom(const struct fighter *ally)
{
	return ally->wisdom_stage <= -1 && ally->wisdom <= 1;
}

int ai_condition_85(void)
{
	return every_ally(has_raised_attack);
}

int ai_condition_86(void)
{
	return every_ally(has_full_defence);
}

int ai_condition_87(void)
{
	return every_ally(has_full_agility);
}

int ai_condition_88(void)
{
	return every_ally(has_full_wisdom);
}

int ai_condition_89(void)
{
	return some_ally(has_lowered_attack);
}

int ai_condition_90(void)
{
	return some_ally(has_floored_defence);
}

int ai_condition_91(void)
{
	return some_ally(has_floored_agility);
}

int ai_condition_92(void)
{
	return some_ally(has_floored_wisdom);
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
