#include "battle/battle.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/returned_formulas.h"

void apply_returned_result(void)
{
	returned_effects[overlay1_021a7e54(battle.skill).returned_effect]();
}

void returned_formula_38(void)
{
	battle.result_step = 18;
}
