#ifndef BATTLE_FOE_SPECIES_H
#define BATTLE_FOE_SPECIES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/foe.h"
#include "battle/scouting.h"
#include "battle/teams.h"

static void take_exchanged_species(void)
{
	int rank;

	battle.count[1] = 0;
	for (rank = 0; rank < MOST_FOES; rank++) {
		foe_species[rank] = exchanged_monsters[rank].species;
		if (foe_species[rank] != 0)
			battle.count[1]++;
	}
}

static void draw_species(void)
{
	int rank;

	battle.count[1] = draw_for_battle() % 3 + 1;
	for (rank = 0; rank < battle.count[1]; rank++)
		foe_species[rank & 3] = draw_random_species();
}

static void swap_first_foes(void)
{
	u16 first = arm9_02054368()->foes[0];
	struct battle_request *request = arm9_02054368();

	request->foes[0] = arm9_02054368()->foes[1];
	arm9_02054368()->foes[1] = first;
}

static void take_requested_species(void)
{
	int rank;

	battle.count[1] = arm9_02054368()->foe_count;
	if (battle.count[1] == 3)
		swap_first_foes();
	for (rank = 0; rank < battle.count[1]; rank++) {
		foe_species[rank] =
			species_of_encounter(arm9_02054368()->foes[rank]);
		if (battle.mode == 0x20 && (arm9_02054368()->foes[rank] == 1 ||
					    arm9_02054368()->foes[rank] == 779))
			battle.unknown_001 = 1;
	}
}

static inline void force_counts(void)
{
	battle.count[0] = forced_teams.ally_count;
	battle.count[1] = forced_teams.foe_count;
}

static __attribute__((unused)) void choose_foe_species(void)
{
	int rank;

	if (arm9_02054a98()) {
		take_exchanged_species();
		return;
	}
	if (are_foes_drawn())
		draw_species();
	else
		take_requested_species();
	if (teams_forced) {
		for (rank = 0; rank < MOST_FOES; rank++)
			foe_species[rank] = forced_teams.foes[rank];
		force_counts();
	}
}

static inline void tell_two_apart(int first, int second)
{
	foe_name_suffixes[first] = 11;
	foe_name_suffixes[second] = 12;
}

static void tell_three_apart(void)
{
	if (foe_species[0] == foe_species[1] &&
	    foe_species[0] == foe_species[2]) {
		tell_two_apart(0, 1);
		foe_name_suffixes[2] = 13;
	} else if (foe_species[0] == foe_species[1]) {
		tell_two_apart(0, 1);
	} else if (foe_species[0] == foe_species[2]) {
		tell_two_apart(0, 2);
	} else if (foe_species[1] == foe_species[2]) {
		tell_two_apart(1, 2);
	}
}

static __attribute__((unused)) void choose_name_suffixes(void)
{
	int count = battle.count[1];
	int rank;

	for (rank = 0; rank < count; rank++)
		foe_name_suffixes[rank] = 0xff;
	if (count == 2 && foe_species[0] == foe_species[1])
		tell_two_apart(0, 1);
	else if (count == 3)
		tell_three_apart();
}

#endif
