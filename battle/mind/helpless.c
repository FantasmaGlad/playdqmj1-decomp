#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"

static bool is_asleep(const struct fighter *foe)
{
	return foe->asleep;
}

static bool is_asleep_or_paralysed(const struct fighter *foe)
{
	return foe->asleep || foe->paralysed;
}

static bool is_confused(const struct fighter *foe)
{
	return foe->confused;
}

static bool is_stunned(const struct fighter *foe)
{
	return foe->stunned;
}

static bool is_pinned(const struct fighter *foe)
{
	return foe->pinned;
}

static bool is_pinned_or_stunned(const struct fighter *foe)
{
	return foe->pinned || foe->stunned;
}

static bool is_hindered(const struct fighter *foe)
{
	return foe->stunned || foe->asleep || foe->paralysed || foe->shrouded ||
	       foe->confused;
}

static bool is_not_paralysed(const struct fighter *ally)
{
	return !ally->paralysed;
}

static bool is_awake(const struct fighter *ally)
{
	return !ally->asleep;
}

static bool is_neither_paralysed_nor_asleep(const struct fighter *ally)
{
	return !ally->paralysed && !ally->asleep;
}

int ai_condition_23(void)
{
	return every_one_of_other_allies(has_paralysis);
}

int ai_condition_95(void)
{
	return every_ally(is_not_paralysed);
}

int ai_condition_96(void)
{
	return every_ally(is_awake);
}

int ai_condition_131(void)
{
	return every_foe(has_paralysis);
}

int ai_condition_132(void)
{
	return every_foe(is_asleep);
}

int ai_condition_133(void)
{
	return every_foe(is_asleep_or_paralysed);
}

int ai_condition_134(void)
{
	return every_foe(is_confused);
}

int ai_condition_135(void)
{
	return every_foe(is_stunned);
}

int ai_condition_136(void)
{
	return every_foe(is_pinned);
}

int ai_condition_137(void)
{
	return every_foe(is_pinned_or_stunned);
}

int ai_condition_138(void)
{
	return every_foe(is_hindered);
}

int ai_condition_139(void)
{
	return some_foe(is_hindered);
}

int ai_condition_244(void)
{
	return every_ally(is_neither_paralysed_nor_asleep);
}
