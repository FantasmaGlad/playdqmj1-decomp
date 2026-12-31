#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/returned_formulas.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"

static inline void announce_over_side(int own, int other, int detail)
{
	battle.messages[0].number = side_with(battle.target) ? other : own;
	battle.messages[1].number = detail;
	name_side_in_message(battle.target);
	name_fighter_in_message(0, battle.target);
}

static inline void announce_over_fighter(int own, int other)
{
	battle.messages[0].number = side_with(battle.target) ? other : own;
	finish_announcement();
}

void formula_58(void)
{
	if (fighters[battle.target].paralysed)
		clear_hit(battle.target);
	else
		settle_on_target(overlay1_02186d04(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].asleep)
		announce_over_side(71, 69, 67);
	else
		announce_over_fighter(70, 68);
}

void formula_59(void)
{
	formula_58();
	overlay1_021a6540();
}

void formula_61(void)
{
	settle_on_target(skill_64_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].spell_sealed)
		announce_over_side(78, 76, 74);
	else
		announce_over_fighter(77, 75);
}

void formula_62(void)
{
	formula_61();
	overlay1_021a6540();
}

void returned_formula_58(void)
{
	clear_hit(battle.caster);
	if (fighters[battle.target].paralysed)
		clear_hit(battle.caster);
	else
		settle_on_caster(overlay1_02186d04(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].asleep)
		announce_over_side(71, 69, 67);
	else
		announce_over_fighter(70, 68);
}

void returned_formula_59(void)
{
	returned_formula_58();
}

void returned_formula_60(void)
{
	int slot = battle.caster;

	frame_returned_messages();
	clear_hit(slot);
	hits[slot].amount = 0;
	battle.messages[1].number = 0;
}

void returned_formula_61(void)
{
	clear_hit(battle.caster);
	settle_on_caster(skill_64_takes_hold(battle.target));
	frame_returned_messages();
	if (fighters[battle.target].spell_sealed)
		announce_over_side(78, 76, 74);
	else
		announce_over_fighter(77, 75);
}

void returned_formula_62(void)
{
	returned_formula_61();
}
