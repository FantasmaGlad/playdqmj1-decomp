#include "battle/aim_tables.h"
#include "system/heap.h"

bool load_aim_tables(int heap)
{
	aim_tables.allies = load_file(ally_aims_path, heap);
	aim_tables.foes = load_file(foe_aims_path, heap);
	aim_tables.items = load_file(item_aims_path, heap);
	return aim_tables.allies && aim_tables.foes && aim_tables.items;
}

bool release_aim_tables(int heap)
{
	bool loaded = aim_tables.allies || aim_tables.foes || aim_tables.items;

	if (aim_tables.allies) {
		release_in(heap, (void *)aim_tables.allies);
		aim_tables.allies = NULL;
	}
	if (aim_tables.foes) {
		release_in(heap, (void *)aim_tables.foes);
		aim_tables.foes = NULL;
	}
	if (aim_tables.items) {
		release_in(heap, (void *)aim_tables.items);
		aim_tables.items = NULL;
	}
	return loaded;
}
