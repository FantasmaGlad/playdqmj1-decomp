#include "monster/synthesis.h"
#include "lib/random.h"
#include "save/player.h"

struct suggestion *suggestion_at(int rank)
{
	return &suggestions[rank];
}

int suggested_child(int first, int second, int rank)
{
	int one = (s16)monsters[(s16)first].species;
	int other = (s16)monsters[(s16)second].species;

	if (species_recipe_child(one, other) != -1)
		return -1;
	if (one == other)
		return -1;
	if (family_recipe_child(one, species_of(other)->family) != -1)
		return -1;
	if (family_recipe_child(other, species_of(one)->family) != -1)
		return -1;
	return overlay0_0218c0a8(one, other, rank);
}

static inline void keep_suggestion(int child, int first, int second)
{
	struct suggestion *slot;
	int library_number;
	u8 lowest = 255;
	u8 i;

	slot = &suggestions[suggestion_slot];
	library_number = species_of(child)->library_number;
	if (slot->library_number > library_number)
		return;
	slot->species = child;
	library_number = species_of(child)->library_number;
	slot->library_number = library_number;
	slot->first = first;
	slot->second = second;
	suggestion_slot = 0;
	for (i = 0; i < SUGGESTIONS; i++) {
		if (suggestions[i].library_number < lowest) {
			suggestion_slot = i;
			lowest = suggestions[i].library_number;
		}
	}
}

static inline void suggest_pair(int first, int second)
{
	u8 rank;
	int child;

	for (rank = 0; rank < SUGGESTIONS; rank++) {
		child = suggested_child(first, second, rank);
		if (child == -1)
			continue;
		if (is_species_bred(child))
			continue;
		if (is_species_owned(child) ||
		    suggestions[0].species == child ||
		    suggestions[1].species == child ||
		    suggestions[2].species == child)
			continue;
		if (species_of(child)->rank > 6)
			continue;
		keep_suggestion(child, (u8)first, (u8)second);
	}
}

static inline void try_pair(int first, int second)
{
	u32 gender;
	u32 other;

	if (monsters[first].level < PARENT_LEVEL ||
	    monsters[second].level < PARENT_LEVEL || first == second)
		return;
	if (species_of(monsters[first].species)->family == UNPLAYABLE_FAMILY)
		return;
	if (species_of(monsters[second].species)->family == UNPLAYABLE_FAMILY)
		return;
	gender = monsters[first].gender;
	other = monsters[second].gender;
	if (gender == other || gender == 2 || other == 2)
		return;
	if (gender != 0)
		suggest_pair(second, first);
	else
		suggest_pair(first, second);
}

void suggest_children(void)
{
	u8 rank;
	u8 draw;
	u32 number;
	int first;
	int second;

	suggestion_slot = 0;
	for (rank = 0; rank < SUGGESTIONS; rank++) {
		suggestions[rank].species = -1;
		suggestions[rank].library_number = 0;
	}
	for (draw = 0; draw < 50; draw++) {
		number = draw_random();
		first = (s16)(number % player.monster_count);
		number = draw_random();
		second = (s16)(number % player.monster_count);
		try_pair(first, second);
	}
}
