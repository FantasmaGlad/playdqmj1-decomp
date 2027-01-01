#include "battle/menu.h"
#include "battle/order.h"

u8 current_menu_step(void)
{
	return battle_menu_step;
}

u16 *menu_map(int rank)
{
	return menu_maps[rank];
}

void enable_scouting(void)
{
	may_scout = 1;
}
