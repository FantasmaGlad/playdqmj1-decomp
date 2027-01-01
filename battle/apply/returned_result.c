#include "battle/battle.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/returned_formulas.h"

void apply_returned_result(void)
{
	returned_effects[hit_rule_for_skill(battle.skill).returned_effect]();
}

void returned_formula_38(void)
{
	battle.result_step = 18;
}
