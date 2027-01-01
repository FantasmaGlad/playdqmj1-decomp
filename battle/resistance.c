#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/resistance.h"
#include "skill/skill.h"

static int shifted_class(int class, s16 shift)
{
	switch (shift) {
	case SHIFT_RAISED:
		return 7;
	case SHIFT_LOWERED:
		return 8;
	default:
		return class;
	}
}

static void mark_drained_or_mirrored(int class, int tier, int target)
{
	int place = class * RESISTANCE_TIERS + tier;

	if (drained_tiers[place])
		hits[target].kind = HIT_DRAIN;
	else if (mirrored_tiers[place])
		hits[target].reflected = true;
}

s16 resisted_power(u32 skill, int target, s16 power)
{
	const struct fighter *fighter = &fighters[target];
	u8 tier = fighter->resistances[skill_element(skill)];
	s16 shift = resistance_shift(fighter);
	int class = skill_class_against_target(skill);

	switch (class) {
	case 5:
	case 6:
		class = shifted_class(class, shift);
		break;
	case 7:
	case 8:
		break;
	default:
		return power;
	}
	mark_drained_or_mirrored(class, tier, target);
	return scale_by_resistance(skill, target, power);
}

static s16 amount_by_tier(const struct tier_line *line, int slot)
{
	u8 tier = fighters[slot].resistances[skill_element(battle.skill)];
	s16 amount = hits[slot].amount;

	if (line->drained[tier])
		hits[slot].kind = HIT_DRAIN;
	else if (line->mirrored[tier])
		hits[slot].reflected = true;
	amount = amount * line->percents[tier] / 100;
	if (!skill_flags(battle.skill).stopped_by_barrier)
		return amount;
	switch (fighters[slot].breath_barrier) {
	case 1:
		return amount >> 1;
	case 2:
		return amount >> 2;
	default:
		return amount;
	}
}

s16 resist_as_class_5(int slot)
{
	return amount_by_tier(&rate_tiers_5, slot);
}

s16 resist_as_class_6(int slot)
{
	return amount_by_tier(&rate_tiers_6, slot);
}

s16 resist_as_class_7(int slot)
{
	return amount_by_tier(&rate_tiers_7, slot);
}

s16 resist_as_class_8(int slot)
{
	return amount_by_tier(&rate_tiers_8, slot);
}

static s16 amount_at_shift(int slot, int class, s16 shift)
{
	switch (shift) {
	case SHIFT_RAISED:
		return resist_as_class_7(slot);
	case SHIFT_LOWERED:
		return resist_as_class_8(slot);
	default:
		return class == 5 ? resist_as_class_5(slot)
				  : resist_as_class_6(slot);
	}
}

s16 resistance_rate(int slot)
{
	s16 shift = resistance_shift(&fighters[slot]);
	int class = skill_class_against_target(battle.skill);

	switch (class) {
	case 5:
	case 6:
		return amount_at_shift(slot, class, shift);
	case 7:
		return resist_as_class_7(slot);
	case 8:
		return resist_as_class_8(slot);
	default:
		return hits[slot].amount;
	}
}

static s16 apply_resistance(const u16 *percents, u32 skill, int target,
			    s16 power)
{
	const struct fighter *fighter = &fighters[target];
	u8 tier = fighter->resistances[skill_element(skill)];
	s16 shift = resistance_shift(fighter);
	int class = skill_class_against_target(skill);

	switch (class) {
	case 5:
	case 6:
		class = shifted_class(class, shift);
		break;
	case 7:
	case 8:
		break;
	default:
		return power;
	}
	return power * percents[class * RESISTANCE_TIERS + tier] / 100;
}

s16 scale_by_resistance(u32 skill, int target, s16 power)
{
	return apply_resistance(resistance_percents, skill, target, power);
}

s16 scale_by_returned_resistance(u32 skill, int target, s16 amount)
{
	return apply_resistance(returned_resistance_percents, skill, target,
				amount);
}
