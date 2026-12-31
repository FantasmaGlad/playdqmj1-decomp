#ifndef BATTLE_EXCHANGED_TEAMS_H
#define BATTLE_EXCHANGED_TEAMS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/teams.h"
#include "monster/monster.h"
#include "save/player.h"

static inline void copy_player_name(struct fighter *fighter)
{
	int i;

	for (i = 0; i < NAME_LENGTH; i++)
		fighter->name[i] = player.name[i];
}

static void name_masters(int slot, struct fighter *fighter)
{
	if (slot == battle.first_slot[0] + 3)
		copy_player_name(fighter);
	if (slot == battle.first_slot[1] + 3)
		arm9_02054b0c(side_of(battle.first_slot[1]), fighter->name);
}

static void load_exchanged_fighter(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter_from_monster((u8)slot, &exchanged_monsters[slot]);
	if (fighter->species == 0)
		fighter->standing = STANDING_ABSENT;
	else if (first_slot_of(slot) == battle.first_slot[0])
		battle.count[0]++;
	else
		battle.count[1]++;
	fighter->unscathed = 1;
	if (battle.mode == BATTLE_WIFI_B)
		name_masters(slot, fighter);
}

static void keep_exchanged_species(int first)
{
	int count = battle.count[1];
	int rank;

	for (rank = 0; rank < count; rank++)
		foe_species[rank] = exchanged_monsters[first + rank].species;
}

static __attribute__((unused)) void load_network_teams(void)
{
	bool is_second = network_side != 0;
	int slot;

	battle.first_slot[0] = is_second ? SLOTS_PER_SIDE : 0;
	battle.first_slot[1] = is_second ? 0 : SLOTS_PER_SIDE;
	battle.count[0] = 0;
	battle.count[1] = 0;
	for (slot = 0; slot < FIGHTER_SLOTS; slot++)
		load_exchanged_fighter(slot);
	keep_exchanged_species(battle.first_slot[1]);
}

static inline int first_exchanged_foe(void)
{
	return ((1 - network_side) & 1) * SLOTS_PER_SIDE;
}

static inline const struct monster *party_monster(int slot)
{
	return &monsters[player.party[slot & 3]];
}

static void load_arena_foe(int rank)
{
	int slot = (u8)(battle.first_slot[1] + rank);
	struct fighter *fighter = &fighters[slot];

	fighter_from_monster(slot,
			     &exchanged_monsters[first_exchanged_foe() + rank]);
	if (fighter->species != 0)
		battle.count[1]++;
	fighter->unscathed = 1;
	fighter->scouting_rate = 50;
}

static __attribute__((unused)) void load_arena_teams(void)
{
	int slot;
	int rank;

	battle.first_slot[0] = 0;
	battle.first_slot[1] = SLOTS_PER_SIDE;
	battle.count[0] = player.party_size;
	for (slot = 0; slot < battle.first_slot[0] + battle.count[0]; slot++) {
		fighter_from_monster((u8)slot, party_monster(slot));
		fighters[slot].unscathed = 1;
		fighters[slot].scouting_rate = 50;
	}
	copy_player_name(&fighters[battle.first_slot[0] + 3]);
	battle.count[1] = 0;
	for (rank = 0; rank < SLOTS_PER_SIDE; rank++)
		load_arena_foe(rank);
	keep_exchanged_species(first_exchanged_foe());
}

#endif
