#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"

int ai_condition_14(void)
{
	return fighters[battle.chooser].blinded != 0;
}

int ai_condition_15(void)
{
	return fighters[battle.chooser].deep_breath;
}

int ai_condition_17(void)
{
	return fighters[battle.chooser].mirroring;
}

int ai_condition_18(void)
{
	return fighters[battle.chooser].ward_ready;
}

int ai_condition_19(void)
{
	return fighters[battle.chooser].dodging;
}

int ai_condition_20(void)
{
	return fighters[battle.chooser].attack_stage > 0;
}
