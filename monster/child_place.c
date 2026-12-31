#include "monster/synthesis.h"
#include "save/player.h"
#include "text/tag.h"

void offer_groups_of_pair(int first, int second, int species)
{
	offer_child_groups(species, &monsters[first], &monsters[second]);
}

void insert_child(void)
{
	int i;

	arm9_020508d4(child_monster.name);
	for (i = player.monster_count; i > 0; i--)
		monsters[i] = monsters[i - 1];
	for (i = 0; i < player.party_size; i++)
		player.party[i]++;
	for (i = 0; i < player.reserve_size; i++)
		player.reserve[i]++;
	player.monster_count++;
	monsters[0] = child_monster;
	refresh_monster(monsters);
	heal_owned_monster(0);
	seal_monster(monsters);
}

void place_child_of_pair(int first, int second, int species)
{
	make_child(species, &monsters[(s16)first], &monsters[(s16)second]);
	overlay0_0219a7dc(first);
	overlay0_0219a7dc(second);
	if (first > second) {
		leave_reserve(first);
		remove_monster((u8)first);
		leave_reserve(second);
		remove_monster((u8)second);
	} else {
		leave_reserve(first);
		remove_monster((u8)first);
		second--;
		leave_reserve((s16)second);
		remove_monster((u8)second);
	}
	insert_child();
}

void place_child_replacing(int index, int species, struct monster *first,
			   struct monster *second)
{
	make_child(species, first, second);
	overlay0_0219a7dc(index);
	remove_monster((u8)index);
	insert_child();
}
