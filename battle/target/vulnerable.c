#include "battle/aim_choices.h"
#include "battle/aim_search.h"
#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sensitive.h"
#include "battle/sides.h"
#include "battle/target.h"
#include "skill/skill.h"

static inline bool can_lower_attack(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded && may_shrink(fighter);
}

static inline bool is_worth_weakening(const struct fighter *fighter,
				      int element)
{
	return is_reachable(fighter) && !fighter->paralysed &&
	       !fighter->asleep && is_sensitive(fighter, element) &&
	       may_shrink(fighter);
}

static inline bool is_worth_breaking(const struct fighter *fighter, int element)
{
	return is_reachable(fighter) && !fighter->pinned &&
	       is_sensitive(fighter, element) && fighter->defence > 1 &&
	       fighter->defence_stage > -2;
}

static inline bool is_slowable(const struct fighter *fighter, int unused)
{
	(void)unused;
	return !fighter->shrouded &&
	       (!fighter->traits.metal_body || fighter->resistance_lowered) &&
	       may_slow(fighter);
}

static inline bool is_worth_slowing(const struct fighter *fighter, int element)
{
	return is_mobile_weak(fighter, element) && may_slow(fighter);
}

static inline s16 staged_attack(const struct fighter *fighter)
{
	int attack = fighter->attack;

	return attack + attack / 4 * (fighter->attack_stage + 3) / 2;
}

static inline void
seek_vulnerable(struct vulnerable *best, int rank, int end, int element,
		bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 power;

		if (fighter->standing != STANDING_UP)
			continue;
		best->standing++;
		if (!fits(fighter, element))
			continue;
		power = staged_attack(fighter);
		if (is_better(fighter->resistances[element], power, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->power = power;
		}
	}
}

static inline void
seek_bulkiest(struct bulky *best, int rank, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		s16 score;

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		score = fighter->hp + fighter->defence * 2;
		if (is_bulkier(fighter, score, element, best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->score = score;
			best->hp = fighter->hp;
		}
	}
}

static inline void
seek_nimblest(struct vulnerable *best, int rank, int end, int element,
	      bool (*fits)(const struct fighter *fighter, int element))
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP)
			continue;
		best->standing++;
		if (!fits(fighter, element))
			continue;
		if (is_better(fighter->resistances[element], fighter->agility,
			      best) ||
		    best->target == NO_SLOT) {
			best->target = slot;
			best->resistance = fighter->resistances[element];
			best->power = fighter->agility;
		}
	}
}

void target_function_34(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_vulnerable(&best, side_against(slot), end, element,
			can_lower_attack);
	if (best.target == NO_SLOT) {
		int place = draw_for_battle() % best.standing;

		best.target = standing_at(place, side_against(slot), end);
	}
	fighters[slot].action_target = best.target;
}

void target_function_35(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_vulnerable(&best, side_against(slot), end, element,
			is_worth_weakening);
	if (best.target == NO_SLOT)
		seek_vulnerable(&best, side_against(slot), end, element,
				is_worth_weakening);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unmirrored);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_reachable);
	fighters[slot].action_target = target;
}

void target_function_42(int slot)
{
	struct bulky best = { NO_SLOT, 99, 0, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_bulkiest(&best, side_against(slot), end, element,
		      is_worth_breaking);
	if (best.target == NO_SLOT)
		seek_bulkiest(&best, side_against(slot), end, element,
			      is_reachable_weak);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unmirrored);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive_unshrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_merely_reachable);
	fighters[slot].action_target = target;
}

void target_function_46(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);

	seek_nimblest(&best, side_against(slot), end, element, is_slowable);
	if (best.target == NO_SLOT) {
		int place = draw_for_battle() % best.standing;

		best.target = standing_at(place, side_against(slot), end);
	}
	fighters[slot].action_target = best.target;
}

void target_function_47(int slot)
{
	struct vulnerable best = { 0, NO_SLOT, 99, 0 };
	int end = end_of_rank(side_against(slot));
	int element = skill_element(fighters[slot].action);
	u8 target;

	seek_nimblest(&best, side_against(slot), end, element,
		      is_worth_slowing);
	if (best.target == NO_SLOT)
		seek_nimblest(&best, side_against(slot), end, element,
			      is_mobile_weak);
	target = best.target;
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_paralysed);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_shrouded);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_mirroring);
	if (target == NO_SLOT)
		target = draw_among(side_against(slot), end, element,
				    is_sensitive);
	fighters[slot].action_target = target;
}
