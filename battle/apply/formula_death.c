#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

static void offer_death(int slot)
{
	hits[slot].kind = HIT_DEATH;
	hits[slot].landed = true;
}

static void take_hundredth_off(int slot)
{
	hits[slot].amount = fighters[slot].hp * 99 / 100;
	if (hits[slot].amount < 1)
		hits[slot].amount = 1;
	hits[slot].kind = HIT_DAMAGE;
	land_amount(slot);
}

static void offer_death_or_damage(void)
{
	if (!current_skill_takes_hold(battle.target)) {
		hits[battle.target].kind = HIT_DEATH;
		hits[battle.target].landed = false;
	} else if (fighters[battle.target].hp <= 1 || !roll_50_in_100()) {
		offer_death(battle.target);
	} else {
		take_hundredth_off(battle.target);
	}
}

static void announce_death_or_damage(void)
{
	bool fatal = hits[battle.target].kind == HIT_DEATH;
	bool second = side_with(battle.target);

	frame_returned_messages();
	if (fatal)
		battle.messages[0].number = 22;
	else
		battle.messages[0].number = second ? 7 : 5;
	finish_announcement();
	if (!fatal || !second)
		arm9_0203636c(hits[battle.target].amount);
}

void formula_26(void)
{
	if (current_skill_takes_hold(battle.target))
		offer_death(battle.target);
	else
		clear_hit(battle.target);
	frame_returned_messages();
	battle.messages[0].number = 0;
	finish_announcement();
}

void formula_27(void)
{
	formula_26();
	pick_next_target();
}

void formula_28(void)
{
	offer_death_or_damage();
	announce_death_or_damage();
	pick_next_target();
}
