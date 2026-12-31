#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/mind_conditions.h"
#include "skill/skill.h"

int ai_condition_3(void)
{
	return ((battle.side_effects[0] | battle.side_effects[1]) &
		SIDE_SEALED) != 0;
}

int ai_condition_4(void)
{
	return is_scouting(battle.chooser) &&
	       !skill_spares_scouted(battle.candidate);
}

int ai_condition_5(void)
{
	return battle.turn == 0;
}

int ai_condition_6(void)
{
	return battle.phase != PHASE_PLANNING;
}

int ai_condition_7(void)
{
	return !chooses_by_wit();
}

int ai_condition_8(void)
{
	return !arm9_02048954(battle.candidate) && chooses_by_wit();
}

int ai_condition_16(void)
{
	return (battle.side_effects[side_of(battle.chooser)] & SIDE_HEADWIND) !=
	       0;
}
