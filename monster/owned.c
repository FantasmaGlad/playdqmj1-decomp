#include "monster/monster.h"
#include "save/player.h"

int count_owned_of_species(u32 species)
{
	int count = 0;
	int i;

	for (i = 0; i < player.monster_count; i++) {
		if (species == monsters[i].species)
			count++;
	}
	return count;
}

struct monster *monster_at(int rank)
{
	struct monster *monster = NULL;

	if (rank < player.party_size && player.party[rank] != 0xff)
		monster = &monsters[player.party[rank]];
	return monster;
}
