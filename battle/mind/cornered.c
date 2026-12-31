#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static inline u8 count_other_allies(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 count = 0;

	for (; slot < end; slot++) {
		if (slot != battle.chooser &&
		    fighters[slot].standing == STANDING_UP)
			count++;
	}
	return count;
}

static inline u8 add_up_foe_resistances(int element)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 total = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			total += fighters[slot].resistances[element];
	}
	return total;
}

static inline bool has_standing_other_ally(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		if (slot != battle.chooser &&
		    fighters[slot].standing == STANDING_UP)
			return true;
	}
	return false;
}

int ai_condition_56(void)
{
	return !has_standing_other_ally();
}

int ai_condition_57(void)
{
	return !has_standing_other_ally() &&
	       count_standing_of(side_against(battle.chooser)) >= 2;
}

int ai_condition_58(void)
{
	return count_other_allies() == 1;
}

int ai_condition_60(void)
{
	u8 allies = count_other_allies();
	u8 total = add_up_foe_resistances(13);

	return allies != 0 &&
	       fighters[battle.chooser].hp <=
		       fighters[battle.chooser].max_hp / 10 &&
	       total / 3 == 0;
}

int ai_condition_160(void)
{
	return count_standing_of(side_against(battle.chooser)) == 1;
}

int ai_condition_162(void)
{
	return count_standing_of(side_against(battle.chooser)) >= 2;
}
