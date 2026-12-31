#include "battle/menu.h"
#include "battle/order.h"

u8 overlay1_02215b50(void)
{
	return battle_menu_step;
}

u16 *menu_map(int rank)
{
	return menu_maps[rank];
}

void overlay1_022183ec(void)
{
	may_scout = 1;
}
