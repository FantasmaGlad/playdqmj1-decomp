#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/sides.h"

static void breathe_on(int slot)
{
	u8 source = slot;
	s16 amount;

	if (is_covered((u8)slot))
		source = battle.interceptors[side_of(slot)].slot;
	amount = power_of_skill((u8)slot);
	hits[slot].amount = amount;
	hits[slot].kind = HIT_DAMAGE;
	amount = boost_with_deep_breath(battle.caster, source,
					hits[slot].amount);
	hits[slot].amount = amount;
	amount = resisted_power(battle.skill, source, hits[slot].amount);
	hits[slot].amount = amount;
}

static void share_fate_of_cover(int slot)
{
	int source = slot;

	if (is_covered((u8)slot))
		source = battle.interceptors[side_of(slot)].slot;
	hits[slot].kind = hits[source].kind;
	land_amount(slot);
}

static inline void breathe_on_side_of_target(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];
	int slot;

	for (slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			breathe_on(slot);
	}
	for (slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			share_fate_of_cover(slot);
	}
	announce_skill_amount(battle.skill);
}

void formula_69(void)
{
	breathe_on_side_of_target();
}

void formula_70(void)
{
	breathe_on_side_of_target();
}

void formula_71(void)
{
	breathe_on_side_of_target();
}

void formula_72(void)
{
	breathe_on_side_of_target();
}

void formula_73(void)
{
	breathe_on_side_of_target();
}

void formula_74(void)
{
	breathe_on_side_of_target();
}

void formula_75(void)
{
	breathe_on_side_of_target();
}

void formula_76(void)
{
	breathe_on_side_of_target();
}
