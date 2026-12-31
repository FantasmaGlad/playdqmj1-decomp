#include "monster/monster.h"
#include "save/player.h"

static void close_owned_gap(u32 index)
{
	int i;

	for (i = index; i < MONSTERS_OWNED - 1; i++)
		monsters[i] = monsters[i + 1];
}

static inline void close_party_gap(int place)
{
	for (; place < PARTY_SIZE - 1; place++)
		player.party[place] = player.party[place + 1];
}

static inline void close_reserve_gap(int place)
{
	for (; place < PARTY_SIZE - 1; place++)
		player.reserve[place] = player.reserve[place + 1];
}

static void remove_from_party(u32 index)
{
	int i;

	for (i = 0; i < player.party_size; i++) {
		if (index == player.party[i]) {
			close_party_gap(i);
			i--;
			player.party_size--;
		} else if (player.party[i] > index) {
			player.party[i]--;
		}
	}
}

static void remove_from_reserve(int index)
{
	int i;

	for (i = 0; i < player.reserve_size; i++) {
		if (index == player.reserve[i]) {
			close_reserve_gap(i);
			i--;
			player.reserve_size--;
		} else if (index < player.reserve[i]) {
			player.reserve[i]--;
		}
	}
}

u32 remove_monster(u32 index)
{
	if (index >= MONSTERS_OWNED)
		return 0;
	leave_reserve(index);
	close_owned_gap(index);
	player.monster_count--;
	remove_from_party(index);
	remove_from_reserve(index);
	return index;
}
