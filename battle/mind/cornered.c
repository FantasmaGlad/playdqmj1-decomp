#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static inline u8 count_other_allies(void)
{
	int side = !side_against(battle.chooser);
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

int ai_condition_60(void)
{
	u8 allies = count_other_allies();
	u8 total = add_up_foe_resistances(13);

	return allies != 0 &&
	       fighters[battle.chooser].hp <=
		       fighters[battle.chooser].max_hp / 10 &&
	       total / 3 == 0;
}
