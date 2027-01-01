#include "battle/amend.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/power.h"
#include "battle/resistance.h"
#include "battle/sides.h"
#include "battle/skill_strikes.h"

static void strike_by_level_of_caster(int slot)
{
	u32 roll = draw_for_battle();
	s16 amount;

	hits[slot].amount = roll % 41 + 160 + fighters[battle.caster].level;
	hits[slot].kind = HIT_DAMAGE;
	amount = tense_power(battle.caster, (u8)slot, hits[slot].amount);
	hits[slot].amount = amount;
	amount = resistance_rate((u8)slot);
	hits[slot].amount = amount;
	spend_tension_of_caster();
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

void formula_98(void)
{
	int caster = battle.caster;
	int slot = battle.target;
	u32 roll = draw_for_battle();
	int reread;
	s16 amount;

	hits[slot].amount = roll % 41 + 160 + fighters[caster].level;
	reread = battle.target;
	hits[slot].kind = HIT_DAMAGE;
	amount = tense_power(caster, slot, hits[slot].amount);
	hits[reread].amount = amount;
	amount = resistance_rate(reread);
	slot = battle.target;
	hits[slot].amount = amount;
	spend_tension_of_caster();
	slot = battle.target;
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

void formula_99(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			strike_by_level_of_caster(slot);
	}
}

static inline void cap_amount_on_target(void)
{
	(void)skill_limits(battle.skill);
	if (skill_limits(battle.skill).ceiling < hits[battle.target].amount)
		hits[battle.target].amount = skill_limits(battle.skill).ceiling;
	if (hits[battle.target].amount < 0)
		hits[battle.target].amount = 0;
}

static inline void strike_target_by_level(void)
{
	int base = fighters[battle.caster].level * 2 + 25;
	int spread = scatter(base, 11);
	int slot;
	s16 amount;

	if (draw_for_battle() & 1)
		spread = -spread;
	slot = battle.target;
	hits[slot].amount = base + spread;
	hits[slot].kind = HIT_DAMAGE;
	amount = adept_power(battle.caster, battle.skill, hits[slot].amount);
	slot = battle.target;
	hits[slot].amount = amount;
	amount = tense_power(battle.caster, slot, hits[slot].amount);
	slot = battle.target;
	hits[slot].amount = amount;
	amount = resistance_rate(slot);
	hits[battle.target].amount = amount;
	spend_tension_of_caster();
	cap_amount_on_target();
	land_amount(battle.target);
	announce_skill_amount(battle.skill);
}

static inline void weigh_level_blow(int slot, int base, int spread)
{
	s16 amount;

	if (draw_for_battle() & 1)
		spread = -spread;
	hits[slot].amount = base + spread;
	hits[slot].kind = HIT_DAMAGE;
	amount = adept_power(battle.caster, battle.skill, hits[slot].amount);
	hits[slot].amount = amount;
	amount = tense_power(battle.caster, (u8)slot, hits[slot].amount);
	hits[slot].amount = amount;
	amount = resistance_rate((u8)slot);
	hits[slot].amount = amount;
	spend_tension_of_caster();
	settle_level_strike(slot);
	land_amount(slot);
	announce_skill_amount(battle.skill);
}

static void weigh_side_light(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			int base = fighters[battle.caster].level * 2 + 20;

			weigh_level_blow(slot, base, scatter(base, 21));
		}
	}
}

static void weigh_side_heavy(void)
{
	int first = first_slot_of(battle.target);
	int end = first + battle.count[side_with(battle.target)];

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP) {
			int base = fighters[battle.caster].level * 2 + 120;

			weigh_level_blow(slot, base, scatter(base, 11));
		}
	}
}

void formula_130(void)
{
	strike_target_by_level();
}

void formula_131(void)
{
	weigh_side_light();
}

void formula_132(void)
{
	weigh_side_heavy();
}

void formula_133(void)
{
	strike_target_by_level();
}

void formula_134(void)
{
	weigh_side_light();
}

void formula_135(void)
{
	weigh_side_heavy();
}

void formula_136(void)
{
	strike_target_by_level();
}

void formula_137(void)
{
	weigh_side_light();
}

void formula_138(void)
{
	weigh_side_heavy();
}

void formula_139(void)
{
	strike_target_by_level();
}

void formula_140(void)
{
	weigh_side_light();
}

void formula_141(void)
{
	weigh_side_heavy();
}
