#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

#define LOW_MP 20

static inline bool some_other_ally(bool (*holds)(const struct fighter *, u8))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot != battle.chooser && ally->standing == STANDING_UP &&
		    holds(ally, slot))
			return true;
	}
	return false;
}

static bool knows_one_of_72_to_79(u8 slot)
{
	return knows_skill(slot, 72) || knows_skill(slot, 73) ||
	       knows_skill(slot, 74) || knows_skill(slot, 75) ||
	       knows_skill(slot, 76) || knows_skill(slot, 77) ||
	       knows_skill(slot, 78) || knows_skill(slot, 79);
}

static bool knows_one_of_158_to_164(u8 slot)
{
	return knows_skill(slot, 158) || knows_skill(slot, 159) ||
	       knows_skill(slot, 160) || knows_skill(slot, 161) ||
	       knows_skill(slot, 162) || knows_skill(slot, 163) ||
	       knows_skill(slot, 164);
}

static bool is_low_with_72_to_79(const struct fighter *ally, u8 slot)
{
	return !ally->asleep && !ally->confused && !ally->paralysed &&
	       !ally->breath_sealed && knows_one_of_72_to_79(slot) &&
	       ally->mp <= LOW_MP;
}

static bool is_low_with_158_to_164(const struct fighter *ally, u8 slot)
{
	return !ally->asleep && !ally->confused && !ally->paralysed &&
	       !ally->breath_sealed && knows_one_of_158_to_164(slot) &&
	       ally->mp <= LOW_MP;
}

int ai_condition_75(void)
{
	return some_other_ally(is_low_with_72_to_79);
}

int ai_condition_76(void)
{
	return some_other_ally(is_low_with_158_to_164);
}
