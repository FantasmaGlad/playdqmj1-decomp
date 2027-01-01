#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "skill/skill.h"

#define ABOVE_ANY_ESTIMATE 9999

static inline void aim_least_blow(int foe, int end, int *blow, int *target)
{
	int ally = battle.first_slot[side_with(battle.chooser)];

	for (; ally < end; ally++) {
		if (fighters[ally].standing == STANDING_UP &&
		    estimate_low_physical((u8)foe, (u8)ally, 0) < *blow) {
			*blow = estimate_low_physical((u8)foe, (u8)ally, 0);
			*target = (s16)ally;
		}
	}
}

static inline void aim_greatest_blow(int foe, int end, int *blow, int *target)
{
	int ally = battle.first_slot[side_with(battle.chooser)];

	for (; ally < end; ally++) {
		if (fighters[ally].standing == STANDING_UP &&
		    estimate_high_physical((u8)foe, (u8)ally, 0) > *blow) {
			*blow = estimate_high_physical((u8)foe, (u8)ally, 0);
			*target = (s16)ally;
		}
	}
}

static inline int target_of_blow(int *blow, void (*aim)(int foe, int end,
							int *blow, int *target))
{
	int allies = side_with(battle.chooser);
	int ally_end = battle.first_slot[allies] + battle.count[allies];
	int foes = side_against(battle.chooser);
	int foe = battle.first_slot[foes];
	int end = foe + battle.count[foes];
	int target = -1;

	for (; foe < end; foe++) {
		if (fighters[foe].standing == STANDING_UP)
			aim(foe, ally_end, blow, &target);
	}
	return target;
}

static bool endangers(int target, int blow)
{
	int hp = fighters[target].hp;

	return hp <= blow || hp - blow <= fighters[target].max_hp >> 2 ||
	       blow >= hp - blow;
}

static u8 count_foes_felled_by_low_blow(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 found = 0;

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		estimate = estimate_low_physical(battle.chooser, (u8)slot, 0);
		if (fighters[slot].hp <= estimate)
			found++;
	}
	return found;
}

static inline int low_estimate_of_candidate(int slot)
{
	if (skill_flags(battle.candidate).physical)
		return estimate_low_physical(battle.chooser, (u8)slot,
					     battle.candidate);
	return estimate_low_power(battle.chooser, (u8)slot, battle.candidate);
}

int ai_condition_27(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int blow = ABOVE_ANY_ESTIMATE;
	int best = 0;

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		estimate = estimate_high_physical(battle.chooser, (u8)slot, 0);
		if (estimate <= blow)
			blow = estimate;
		if (skill_flags(battle.candidate).physical)
			estimate = estimate_high_physical(
				battle.chooser, (u8)slot, battle.candidate);
		else
			estimate = estimate_high_power(battle.chooser, (u8)slot,
						       battle.candidate);
		if (estimate >= best)
			best = estimate;
	}
	return blow > best;
}

int ai_condition_28(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int blow = ABOVE_ANY_ESTIMATE;
	int least = ABOVE_ANY_ESTIMATE;

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		estimate = estimate_low_physical(battle.chooser, (u8)slot, 0);
		if (estimate <= blow)
			blow = estimate;
		estimate = low_estimate_of_candidate(slot);
		if (estimate <= least && estimate > 0)
			least = estimate;
	}
	if (least == ABOVE_ANY_ESTIMATE)
		least = 0;
	return blow < least;
}

int ai_condition_237(void)
{
	int blow = ABOVE_ANY_ESTIMATE;
	int target = target_of_blow(&blow, aim_least_blow);

	return target != -1 && fighters[target].hp <= blow;
}

int ai_condition_238(void)
{
	int blow = ABOVE_ANY_ESTIMATE;
	int target = target_of_blow(&blow, aim_greatest_blow);

	return target != -1 && fighters[target].hp <= blow;
}

int ai_condition_239(void)
{
	int blow = ABOVE_ANY_ESTIMATE;
	int target = target_of_blow(&blow, aim_least_blow);

	return target != -1 && endangers(target, blow);
}

int ai_condition_240(void)
{
	int blow = 0;
	int target = target_of_blow(&blow, aim_greatest_blow);

	return target != -1 && endangers(target, blow);
}

int ai_condition_241(void)
{
	return count_foes_felled_by_low_blow() >= 1;
}

int ai_condition_242(void)
{
	return count_foes_felled_by_low_blow() >= 2;
}

int ai_condition_216(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 found = 0;

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP ||
		    fighters[battle.chooser].agility <
			    fighters[slot].agility * 120 / 100)
			continue;
		estimate = estimate_low_physical(battle.chooser, (u8)slot, 0);
		if (fighters[slot].hp < estimate * 2)
			found++;
	}
	return found == 1;
}

int ai_condition_304(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		estimate = low_estimate_of_candidate(slot);
		if (fighters[slot].hp <= estimate)
			return true;
	}
	return false;
}

static bool is_open_to_blows(const struct fighter *foe)
{
	return !foe->countering && !foe->shrouded;
}

static bool every_foe_may_fell_chooser(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool fells = true;

	for (; slot < end; slot++) {
		int estimate;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		estimate = estimate_low_physical((u8)slot, battle.chooser, 0);
		if (estimate < fighters[battle.chooser].hp)
			fells = false;
	}
	return fells;
}

bool is_attack_favoured(void)
{
	if (!some_foe(is_open_to_blows))
		return false;
	if (count_foes_felled_by_low_blow() >= 2)
		return true;
	return !every_foe_may_fell_chooser() || draw_for_battle() % 4 == 0;
}
