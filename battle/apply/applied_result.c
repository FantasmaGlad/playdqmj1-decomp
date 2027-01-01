#include "battle/battle.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"

void apply_skill_result(void)
{
	effects_of_hits[hit_rule_for_skill(battle.skill).effect]();
}

void apply_item_result(void)
{
	effects_of_hits[hit_rules.items[battle.skill].effect]();
}
