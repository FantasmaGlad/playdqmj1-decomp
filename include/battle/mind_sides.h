#ifndef BATTLE_MIND_SIDES_H
#define BATTLE_MIND_SIDES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"

static inline bool some_of(int side, bool (*holds)(const struct fighter *))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP && holds(fighter))
			return true;
	}
	return false;
}

static inline bool every_of(int side, bool (*holds)(const struct fighter *))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (fighter->standing == STANDING_UP && !holds(fighter))
			return false;
	}
	return true;
}

static inline bool some_foe(bool (*holds)(const struct fighter *))
{
	return some_of(side_against(battle.chooser), holds);
}

static inline bool every_foe(bool (*holds)(const struct fighter *))
{
	return every_of(side_against(battle.chooser), holds);
}

static inline bool some_ally(bool (*holds)(const struct fighter *))
{
	return some_of(side_with(battle.chooser), holds);
}

static inline bool every_ally(bool (*holds)(const struct fighter *))
{
	return every_of(side_with(battle.chooser), holds);
}

static inline u8 count_allies(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 found = 0;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP && holds(ally))
			found++;
	}
	return found;
}

static inline bool
every_one_of_other_allies(bool (*holds)(const struct fighter *))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool found = false;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot == battle.chooser || ally->standing != STANDING_UP)
			continue;
		found = true;
		if (!holds(ally))
			return false;
	}
	return found;
}

static inline u8 count_standing_of(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 found = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			found++;
	}
	return found;
}

static inline bool some_other_ally(bool (*holds)(const struct fighter *, u8))
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (slot != battle.chooser && ally->standing == STANDING_UP &&
		    holds(ally, slot))
			return true;
	}
	return false;
}

static inline bool some_slot_of(int side, bool (*holds)(int slot))
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && holds(slot))
			return true;
	}
	return false;
}

static inline bool some_foe_slot(bool (*holds)(int slot))
{
	return some_slot_of(side_against(battle.chooser), holds);
}

static inline int side_across(void)
{
	return side_of(first_slot_of(battle.chooser + SLOTS_PER_SIDE));
}

#endif
