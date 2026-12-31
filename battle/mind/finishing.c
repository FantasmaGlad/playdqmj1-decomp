#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/power.h"
#include "battle/sides.h"

static bool can_finish_chooser_with_skill_81(int slot)
{
	return knows_skill((u8)slot, 81) &&
	       fighters[battle.chooser].hp <=
		       (fighters[slot].mp + fighters[slot].level) * 2;
}

static int low_blow_of_chooser(int slot)
{
	return estimate_low_physical(battle.chooser, (u8)slot, 0);
}

static bool falls_to_a_low_blow(int slot)
{
	int blow = low_blow_of_chooser(slot);

	return fighters[slot].hp <= blow;
}

static bool falls_to_four_low_blows(int slot)
{
	int blow = low_blow_of_chooser(slot);

	return fighters[slot].hp <= blow * 4;
}

static bool falls_to_80_percent_of_a_low_blow(int slot)
{
	int blow = low_blow_of_chooser(slot);

	return fighters[slot].hp <= blow * 80 / 100;
}

static bool has_hp_below_level_and_a_half(const struct fighter *foe)
{
	return foe->hp < fighters[battle.chooser].level * 3 / 2;
}

int ai_condition_159(void)
{
	return some_foe_slot(can_finish_chooser_with_skill_81);
}

int ai_condition_161(void)
{
	return count_standing_of(side_against(battle.chooser)) == 1 &&
	       some_foe_slot(falls_to_a_low_blow);
}

int ai_condition_163(void)
{
	return some_foe(has_hp_below_level_and_a_half);
}

int ai_condition_164(void)
{
	return some_foe_slot(falls_to_four_low_blows);
}

int ai_condition_165(void)
{
	return some_foe_slot(falls_to_80_percent_of_a_low_blow);
}
