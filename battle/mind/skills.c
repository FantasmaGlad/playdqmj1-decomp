#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"

static bool knows_one_of_eleven(u8 slot)
{
	return knows_skill(slot, 32) || knows_skill(slot, 33) ||
	       knows_skill(slot, 34) || knows_skill(slot, 35) ||
	       knows_skill(slot, 36) || knows_skill(slot, 164) ||
	       knows_skill(slot, 183) || knows_skill(slot, 188) ||
	       knows_skill(slot, 39) || knows_skill(slot, 40) ||
	       knows_skill(slot, 182);
}

static bool is_ready_with_one_of_eleven(const struct fighter *ally, u8 slot)
{
	return ally->turn_state <= TURN_TO_PLAY && knows_one_of_eleven(slot) &&
	       ally->mp >= 40;
}

static bool knows_neither_39_nor_40(u8 slot)
{
	return !(knows_skill(slot, 39) || knows_skill(slot, 40));
}

static bool knows_none_of_32_to_36_or_164(u8 slot)
{
	return !(knows_skill(slot, 32) || knows_skill(slot, 33) ||
		 knows_skill(slot, 34) || knows_skill(slot, 35) ||
		 knows_skill(slot, 36) || knows_skill(slot, 164));
}

int ai_condition_265(void)
{
	return some_other_ally(is_ready_with_one_of_eleven);
}

int ai_condition_273(void)
{
	return every_ally_numbered(knows_neither_39_nor_40);
}

int ai_condition_274(void)
{
	return every_ally_numbered(knows_none_of_32_to_36_or_164);
}
