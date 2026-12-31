#include "item/item.h"
#include "save/player.h"

bool empty_pocket_place(u32 place)
{
	if (place >= POCKET_PLACES)
		return false;
	for (; (int)place < POCKET_PLACES - 1; place++)
		player.pocket[place] = player.pocket[place + 1];
	player.pocket[place] = 0;
	return true;
}
