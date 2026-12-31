#include "battle/battle.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"

void apply_skill_result(void)
{
	effects_of_hits[overlay1_021a7e54(battle.skill).effect]();
}

void apply_item_result(void)
{
	effects_of_hits[hit_rules.items[battle.skill].effect]();
}
