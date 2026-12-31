#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"

static bool knows_39_or_40(int slot)
{
	return knows_skill_between(slot, 39, 40);
}

static bool knows_one_of_32_to_36_or_164(int slot)
{
	return knows_skill_between(slot, 32, 36) || knows_skill((u8)slot, 164);
}

static bool knows_one_of_eleven(int slot)
{
	return knows_one_of_32_to_36_or_164(slot) ||
	       knows_skill((u8)slot, 183) || knows_skill((u8)slot, 188) ||
	       knows_39_or_40(slot) || knows_skill((u8)slot, 182);
}

static bool is_ready_with_one_of_eleven(const struct fighter *ally, u8 slot)
{
	return ally->turn_state <= TURN_TO_PLAY && knows_one_of_eleven(slot) &&
	       ally->mp >= 40;
}

int ai_condition_265(void)
{
	return some_other_ally(is_ready_with_one_of_eleven);
}

int ai_condition_273(void)
{
	return !some_slot_of(side_with(battle.chooser), knows_39_or_40);
}

int ai_condition_274(void)
{
	return !some_slot_of(side_with(battle.chooser),
			     knows_one_of_32_to_36_or_164);
}
