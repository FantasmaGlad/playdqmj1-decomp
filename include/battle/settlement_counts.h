#ifndef BATTLE_SETTLEMENT_COUNTS_H
#define BATTLE_SETTLEMENT_COUNTS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/settlement.h"
#include "battle/sides.h"
#include "save/player.h"

#define MASTER_PLACE 3

static inline u16 master_of(int side)
{
	return battle.first_slot[side] + MASTER_PLACE;
}

static inline bool has_given_up(int side)
{
	return battle.gave_up[side_of(battle.first_slot[side])];
}

static inline bool has_forfeited(int side)
{
	return battle.forfeited[side_of(battle.first_slot[side])];
}

static inline void count_fighter(struct side_state *tally,
				 const struct fighter *fighter)
{
	if (fighter->standing != STANDING_UP)
		return;
	tally->hp += fighter->hp;
	tally->max_hp += fighter->max_hp;
	tally->standing++;
}

static inline int foe_fate(int slot)
{
	if (battle.mode == BATTLE_SOLO)
		mark_species_defeated(fighters[slot].species);
	return is_scouted(slot) ? 2 : 1;
}

static inline int record_foe(int slot)
{
	int place = slot & (SLOTS_PER_SIDE - 1);

	switch (fighters[slot].standing) {
	case STANDING_UP:
		arm9_0216f808[place] = 0;
		return 0;
	case STANDING_FALLEN:
		arm9_0216f808[place] = foe_fate(slot);
		return 0;
	case STANDING_GONE:
		arm9_0216f808[place] = 0;
		return 1;
	default:
		return 0;
	}
}

static inline int wear_of(const struct side_state *tally)
{
	if (!tally->standing)
		return 0;
	return tally->max_hp * 100 / tally->hp / tally->standing;
}

static inline struct side_state count_own_side(void)
{
	struct side_state own = { 0 };
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];

	for (; slot < end; slot++)
		count_fighter(&own, &fighters[slot]);
	return own;
}

static inline void count_sides(struct settlement *settlement)
{
	struct side_state own = count_own_side();
	struct side_state foe = { 0 };
	int gone = 0;
	bool keeps_fates = !plays_both_sides();
	int slot = battle.first_slot[1];
	int end = slot + battle.count[1];

	for (; slot < end; slot++) {
		count_fighter(&foe, &fighters[slot]);
		if (keeps_fates)
			gone += record_foe(slot);
	}
	own.wear = wear_of(&own);
	foe.wear = wear_of(&foe);
	settlement->own = own;
	settlement->foe = foe;
	settlement->gone = gone;
}

static inline int compare_sides(const struct side_state *own,
				const struct side_state *foe)
{
	if (own->standing < 1 && foe->standing > 0)
		return ENDING_LOST;
	if (own->standing > 0 && foe->standing < 1)
		return ENDING_WON;
	if (own->standing != foe->standing)
		return own->standing < foe->standing ? ENDING_OUTLASTED
						     : ENDING_OUTLASTING;
	if (own->wear != foe->wear)
		return own->wear > foe->wear ? ENDING_OUTLASTED
					     : ENDING_OUTLASTING;
	return ENDING_DRAWN;
}

#endif
