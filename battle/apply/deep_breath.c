#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "skill/skill.h"

s16 boost_with_deep_breath(int slot, int unused, s16 amount)
{
	(void)unused;
	if (skill_flags(battle.skill).stopped_by_barrier &&
	    fighters[slot].deep_breath)
		return (draw_for_battle() % 50 + 200) * amount / 100;
	return amount;
}
