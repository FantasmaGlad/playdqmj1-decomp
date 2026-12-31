#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

static inline bool target_lies_fallen(void)
{
	return fighters[battle.target].standing == STANDING_FALLEN &&
	       !fighters[battle.target].hp;
}

static inline void offer_revival(int slot, int amount)
{
	hits[slot].kind = HIT_REVIVAL;
	hits[slot].amount = amount;
	hits[slot].landed = true;
}

static inline void announce_revival(void)
{
	frame_returned_messages();
	if (target_lies_fallen()) {
		battle.messages[0].number = 30;
		battle.messages[1].number = 31;
	} else {
		battle.messages[0].number = 30;
		battle.messages[1].number = 0x16d;
	}
	name_fighter_in_message(0, battle.target);
}

void returned_formula_36(void)
{
	clear_hit(battle.caster);
	if (target_lies_fallen() && roll_60_in_100()) {
		const struct fighter *fighter = &fighters[battle.target];

		offer_revival(battle.caster, (fighter->max_hp >> 1) +
						     (fighter->max_hp & 1) -
						     fighter->hp);
	} else {
		clear_hit(battle.caster);
	}
	announce_revival();
}

void returned_formula_37(void)
{
	if (target_lies_fallen())
		offer_revival(battle.caster,
			      fighters[battle.target].max_hp -
				      fighters[battle.target].hp);
	else
		hits[battle.caster].landed = false;
	announce_revival();
}
