#ifndef BATTLE_HIT_LANDING_H
#define BATTLE_HIT_LANDING_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"

static inline bool took_hold(int slot)
{
	return !hits[slot].reflected && hits[slot].landed;
}

static inline bool came_back(int slot)
{
	return hits[slot].reflected && hits[slot].landed;
}

static inline bool strikes_all(void)
{
	return hit_rule_for_skill(battle.skill).unknown_4_0 &&
	       hit_rule_for_skill(battle.skill).unknown_4_1;
}

static inline void clear_hit(int slot)
{
	hits[slot].kind = 0;
	hits[slot].landed = false;
}

static inline void settle_on_caster(bool holds)
{
	if (holds)
		hits[battle.caster].landed = true;
	else
		clear_hit(battle.caster);
}

static inline void land_stages(int slot, int stages)
{
	hits[slot].kind = HIT_EFFECT;
	hits[slot].amount = stages;
	hits[slot].landed = true;
}

static inline void land_without_stages(int slot)
{
	land_stages(slot, 0);
}

static inline void land_amount(int slot)
{
	if (hits[slot].kind != HIT_DEATH && hits[slot].amount)
		hits[slot].landed = true;
}

static inline void settle_without_stages(bool holds)
{
	if (holds)
		land_without_stages(battle.target);
	else
		clear_hit(battle.target);
}

static inline void offer_stages(int slot, int stages)
{
	hits[slot].kind = HIT_EFFECT;
	hits[slot].amount = stages;
	if (hits[slot].kind != HIT_DEATH && hits[slot].amount)
		hits[slot].landed = true;
}

static inline void offer_share_of_max_hp(int slot)
{
	int share;

	hits[slot].kind = HIT_HEALING;
	share = fighters[battle.caster].healing_share;
	if (share == 0)
		hits[slot].amount = fighters[slot].max_hp;
	else if (share == 1)
		hits[slot].amount = fighters[slot].max_hp * 3 / 5;
	else if (share == 2)
		hits[slot].amount = fighters[slot].max_hp * 2 / 5;
}

static inline bool may_be_revived(int slot)
{
	return fighters[slot].standing == STANDING_FALLEN &&
	       fighters[slot].hp < 1;
}

static inline void hold_at_max_hp(int slot)
{
	if (hits[slot].amount + fighters[slot].hp > fighters[slot].max_hp)
		hits[slot].amount = fighters[slot].max_hp - fighters[slot].hp;
}

static inline void land_and_count(int slot, int *named, int *count)
{
	if (hits[slot].kind == HIT_DEATH || !hits[slot].amount)
		return;
	hits[slot].landed = true;
	if (!*count)
		*named = slot;
	(*count)++;
}

static inline void settle_on_target(bool holds)
{
	if (holds)
		hits[battle.target].landed = true;
	else
		clear_hit(battle.target);
}

static inline void mark_struck(int slot)
{
	if (hits[slot].amount)
		hits[slot].landed = true;
	else
		hits[slot].landed = false;
}

#endif
