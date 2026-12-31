#ifndef BATTLE_TARGET_H
#define BATTLE_TARGET_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"

bool master_item_helps(int item);
u8 first_standing_foe(void);
void pick_scouting_target(void);
bool skill_uses_wisdom(u32 skill);
bool knows_wisdom_skill(int slot);
bool knows_spell(int slot);
bool knows_breath(int slot);
bool knows_dance(int slot);
void pick_target(int slot);
void sort_slots_up(u8 *slots, s16 *scores, int listed);
void sort_slots_down_then_up(u8 *slots, s16 *scores, u8 *ranks, int listed);
void sort_slots_down(u8 *slots, s16 *scores, int listed);
void sort_slots_up_then_down(u8 *slots, s16 *scores, s16 *seconds, int listed);

static inline int or_self(u8 *targets, int count, int slot)
{
	if (count < 1)
		targets[count++] = slot;
	return count;
}

static inline void aim_at_drawn(int slot, u8 *targets, int count)
{
	count = or_self(targets, count, slot);
	fighters[slot].action_target = targets[draw_for_battle() % count];
}

static inline int end_of_rank(int rank)
{
	return battle.first_slot[rank] + battle.count[rank];
}

static inline bool is_reachable(const struct fighter *fighter)
{
	return !fighter->shrouded && !fighter->mirroring;
}

static inline bool is_anyone(const struct fighter *fighter, int unused)
{
	(void)fighter;
	(void)unused;
	return true;
}

static inline bool is_hardened(const struct fighter *fighter)
{
	return fighter->traits.metal_body && !fighter->resistance_lowered;
}

static inline bool can_lower_defence(const struct fighter *fighter)
{
	return fighter->defence > 1 && fighter->defence_stage > -2;
}

static inline bool wins_or_draws(int value, int best)
{
	if (value != best)
		return value > best;
	return draw_for_battle() & 1;
}

static inline u8 standing_at(int place, int rank, int end)
{
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && --place < 1)
			return slot;
	}
	return NO_SLOT;
}

static inline u8 draw_among(int rank, int end, int element,
			    bool (*fits)(const struct fighter *fighter,
					 int element))
{
	u8 target = NO_SLOT;
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing != STANDING_UP || !fits(fighter, element))
			continue;
		if (draw_for_battle() & 1 || target == NO_SLOT)
			target = slot;
	}
	return target;
}

static inline bool is_mobile(const struct fighter *fighter)
{
	return is_reachable(fighter) && !fighter->paralysed;
}

static inline bool is_lucid(const struct fighter *fighter)
{
	return is_mobile(fighter) && !fighter->asleep && !fighter->confused;
}

static inline u8 draw_standing_by_coin(int rank, int end)
{
	u8 target = NO_SLOT;
	int slot;

	for (slot = battle.first_slot[rank]; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		if (draw_for_battle() & 1 || target == NO_SLOT)
			target = slot;
	}
	return target;
}

#endif
