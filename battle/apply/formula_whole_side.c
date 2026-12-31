#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/whole_side.h"

void formula_160(void)
{
	offer_dispel(end_of_side(battle.target));
	frame_returned_messages();
	battle.messages[0].number = 186;
	name_fighter_in_message(1, battle.target);
	battle.messages[1].number = 25;
}

void formula_161(void)
{
	int reached = reach_standing(end_of_side(battle.target));

	battle.side_effects[side_of(battle.target)] = SIDE_SEALED;
	frame_returned_messages();
	announce_sealed_side(reached);
}

void formula_167(void)
{
	int end = end_of_side(battle.target);
	int standing;

	battle.side_effects[side_of(battle.target)] |= SIDE_HEADWIND;
	standing = count_up(first_slot_of(battle.target), end);
	frame_returned_messages();
	announce_twice(standing < 2 ? 199 : 200);
	name_side_in_message(battle.target);
}
