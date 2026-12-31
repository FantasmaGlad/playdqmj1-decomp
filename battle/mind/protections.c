#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"

static bool has_ward_ready(const struct fighter *fighter)
{
	return fighter->ward_ready;
}

static bool is_shrouded(const struct fighter *foe)
{
	return foe->shrouded;
}

static bool is_mirroring(const struct fighter *foe)
{
	return foe->mirroring;
}

static bool is_countering(const struct fighter *foe)
{
	return foe->countering;
}

static bool is_mirroring_or_shrouded(const struct fighter *ally)
{
	return ally->mirroring || ally->shrouded;
}

static bool is_protected(const struct fighter *foe)
{
	return foe->shrouded || foe->countering || foe->ward_ready ||
	       foe->mirroring;
}

int ai_condition_24(void)
{
	return every_one_of_other_allies(is_shrouded);
}

int ai_condition_78(void)
{
	return every_ally(has_ward_ready);
}

int ai_condition_79(void)
{
	return every_ally(is_mirroring_or_shrouded);
}

int ai_condition_117(void)
{
	return every_foe(has_ward_ready);
}

int ai_condition_118(void)
{
	return every_foe(is_shrouded);
}

int ai_condition_119(void)
{
	return every_foe(is_mirroring);
}

int ai_condition_120(void)
{
	return some_foe(is_mirroring);
}

int ai_condition_121(void)
{
	return every_foe(is_countering);
}

int ai_condition_122(void)
{
	return some_foe(is_countering);
}

int ai_condition_125(void)
{
	return every_foe(is_protected);
}
