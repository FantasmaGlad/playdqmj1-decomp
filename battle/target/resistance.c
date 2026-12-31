#include "battle/aim_choices.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

typedef bool (*foe_fn)(const struct fighter *fighter, int element);

static inline int opposing_end(int slot)
{
	int rank = side_against(slot);

	return battle.first_slot[rank] + battle.count[rank];
}

static inline int first_foe(int slot)
{
	return battle.first_slot[side_against(slot)];
}

static inline bool is_open(const struct fighter *fighter, int element)
{
	return !fighter->shrouded && !fighter->mirroring &&
	       fighter->resistances[element] < 5;
}

static inline bool can_weaken(const struct fighter *fighter, int element)
{
	return !fighter->shrouded && !fighter->mirroring &&
	       !fighter->paralysed && !fighter->asleep && !fighter->pinned &&
	       !fighter->stunned && fighter->resistances[element] < 5 &&
	       fighter->attack_stage > -2;
}

static inline bool can_soften(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded && !fighter->mirroring && !fighter->pinned &&
	       can_lower_defence(fighter);
}

static inline bool is_unmirrored_open(const struct fighter *fighter,
				      int element)
{
	return !fighter->mirroring && fighter->resistances[element] < 5;
}

static inline bool is_unshrouded_open(const struct fighter *fighter,
				      int element)
{
	return !fighter->shrouded && fighter->resistances[element] < 5;
}

static inline int striking_power(const struct fighter *fighter)
{
	int attack = fighter->attack;
	int raised = attack + (attack >> 2) * (fighter->attack_stage + 3) / 2;

	return (s16)((s16)fighter->agility + raised * 2);
}

static inline bool is_greater_threat(const struct resistance_choice *best,
				     const struct fighter *fighter, int element,
				     int power)
{
	bool first = best->target == NO_SLOT;

	if (best->resistance > fighter->resistances[element])
		return true;
	if (best->resistance != fighter->resistances[element])
		return first;
	if (best->strength < power)
		return true;
	if (best->strength != power)
		return first;
	if (best->agility < (s16)fighter->agility)
		return true;
	if (best->agility != (s16)fighter->agility)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline bool is_sturdier(const struct resistance_choice *best,
			       const struct fighter *fighter, int element)
{
	bool first = best->target == NO_SLOT;

	if (best->resistance > fighter->resistances[element])
		return true;
	if (best->resistance != fighter->resistances[element])
		return first;
	if (best->strength < fighter->defence)
		return true;
	if (best->strength != fighter->defence)
		return first;
	return (draw_for_battle() & 1) || first;
}

static inline void keep_sturdiest(struct resistance_choice *best, int target,
				  int element)
{
	const struct fighter *fighter = &fighters[target];

	if (!is_sturdier(best, fighter, element))
		return;
	best->resistance = fighter->resistances[element];
	best->strength = (s16)fighter->defence;
	best->target = target;
}

static inline void aim_at_threat(struct resistance_choice *best, int slot,
				 int end, int element, foe_fn fits)
{
	int target;

	for (target = first_foe(slot); target < end; target++) {
		const struct fighter *fighter = &fighters[target];
		int power;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		power = striking_power(fighter);
		if (!is_greater_threat(best, fighter, element, power))
			continue;
		best->resistance = fighter->resistances[element];
		best->agility = (s16)fighter->agility;
		best->strength = power;
		best->target = target;
	}
}

static inline void aim_at_sturdiest(struct resistance_choice *best, int slot,
				    int end, int element, foe_fn fits)
{
	int target;

	for (target = first_foe(slot); target < end; target++) {
		if (fighters[target].standing == STANDING_UP &&
		    fits(&fighters[target], element))
			keep_sturdiest(best, target, element);
	}
}

static inline void aim_by_coin(struct resistance_choice *best, int slot,
			       int end, int element, foe_fn fits)
{
	int target;

	for (target = first_foe(slot); target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if ((draw_for_battle() & 1) || best->target == NO_SLOT)
			best->target = target;
	}
}

static inline void aim_at_any_foe(struct resistance_choice *best, int slot,
				  int end, int element)
{
	if (best->target == NO_SLOT)
		aim_by_coin(best, slot, end, element, is_unmirrored_open);
	if (best->target == NO_SLOT)
		aim_by_coin(best, slot, end, element, is_unshrouded_open);
	if (best->target == NO_SLOT)
		aim_by_coin(best, slot, end, element, is_merely_reachable);
}

static inline u8 standing_foe_at(int slot, int end, int place)
{
	int target;

	for (target = first_foe(slot); target < end; target++) {
		if (fighters[target].standing == STANDING_UP && --place <= 0)
			return target;
	}
	return NO_SLOT;
}

void target_function_36(int slot)
{
	struct resistance_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = opposing_end(slot);
	int element = skill_element(fighters[slot].action);

	aim_at_threat(&best, slot, end, element, can_weaken);
	if (best.target == NO_SLOT)
		aim_at_threat(&best, slot, end, element, is_open);
	aim_at_any_foe(&best, slot, end, element);
	fighters[slot].action_target = best.target;
}

void target_function_40(int slot)
{
	struct resistance_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = opposing_end(slot);
	int element = skill_element(fighters[slot].action);
	u32 standing = 0;
	int target;

	for (target = first_foe(slot); target < end; target++) {
		const struct fighter *fighter = &fighters[target];

		if (fighter->standing != STANDING_UP)
			continue;
		standing++;
		if (fighter->shrouded || (fighter->traits.metal_body &&
					  !fighter->resistance_lowered))
			continue;
		if (can_lower_defence(fighter))
			keep_sturdiest(&best, target, element);
	}
	if (best.target == NO_SLOT)
		best.target = standing_foe_at(slot, end,
					      draw_for_battle() % standing);
	fighters[slot].action_target = best.target;
}

void target_function_41(int slot)
{
	struct resistance_choice best = { .resistance = 99, .target = NO_SLOT };
	int end = opposing_end(slot);
	int element = skill_element(fighters[slot].action);

	aim_at_sturdiest(&best, slot, end, element, can_soften);
	if (best.target == NO_SLOT)
		aim_at_sturdiest(&best, slot, end, element, is_open);
	aim_at_any_foe(&best, slot, end, element);
	fighters[slot].action_target = best.target;
}
