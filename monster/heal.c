#include "monster/monster.h"
#include "save/player.h"

static inline void restore(struct monster *monster)
{
	monster->condition = 0;
	monster->hp = monster->max_hp;
	monster->mp = monster->max_mp;
}

bool heal_owned_monster(u32 index)
{
	if (index >= player.monster_count)
		return false;
	restore(&monsters[index]);
	return true;
}

bool heal_monster(struct monster *monster)
{
	restore(monster);
	return true;
}
