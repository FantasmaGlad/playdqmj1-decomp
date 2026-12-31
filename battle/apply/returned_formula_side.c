#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/whole_side.h"

void returned_formula_160(void)
{
	int end = end_of_side(battle.target);

	clear_hit(battle.caster);
	offer_dispel(end);
	frame_returned_messages();
	battle.messages[0].number = 186;
	name_fighter_in_message(1, battle.target);
	battle.messages[1].number = 25;
}

void returned_formula_161(void)
{
	int end = end_of_side(battle.target);
	int reached;

	clear_hit(battle.caster);
	reached = reach_standing(end);
	battle.side_effects[side_of(battle.target)] = SIDE_SEALED;
	frame_returned_messages();
	announce_sealed_side(reached);
}

void returned_formula_167(void)
{
	int end = end_of_side(battle.caster);
	int standing;

	battle.side_effects[side_of(battle.caster)] |= SIDE_HEADWIND;
	standing = count_up(first_slot_of(battle.caster), end);
	frame_returned_messages();
	announce_twice(standing < 2 ? 199 : 200);
	name_side_in_message(battle.caster);
}

void returned_formula_170(void)
{
	frame_returned_messages();
	hits[battle.caster].landed = true;
	announce_by_own_side();
}

void returned_formula_171(void)
{
	frame_returned_messages();
	announce_twice(226);
	hits[battle.caster].landed = true;
	name_fighter_in_message(0, battle.caster);
}
