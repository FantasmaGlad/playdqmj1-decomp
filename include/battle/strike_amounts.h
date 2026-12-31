#ifndef BATTLE_STRIKE_AMOUNTS_H
#define BATTLE_STRIKE_AMOUNTS_H

#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"

static inline void show_amount(int slot)
{
	bool heals;

	if (hits[slot].kind == HIT_DEATH)
		return;
	heals = overlay1_021a64f0((u8)slot);
	queue_skill_amount(slot, hits[slot].amount, heals);
}

static inline void show_amount_on_guard(const u8 *aimed, int slot)
{
	bool heals;

	if (hits[slot].kind == HIT_DEATH)
		return;
	heals = overlay1_021a64f0((u8)slot);
	queue_skill_amount(battle.interceptors[side_of(*aimed)].slot,
			   hits[slot].amount, heals);
}

static inline void show_amount_of_target(void)
{
	bool covered = is_covered(battle.target);
	u8 slot = battle.target;

	if (covered)
		show_amount_on_guard(&slot, slot);
	else
		show_amount(slot);
}

static inline bool goes_back(int slot)
{
	return overlay1_021a66c4(battle.skill, battle.caster, (u8)slot);
}

#endif
