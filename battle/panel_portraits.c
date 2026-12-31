#include "battle/battle_messages.h"
#include "battle/menu.h"

const u8 *overlay1_022183d4(u8 slot)
{
	arm9_020359c0(slot, overlay1_02220d54);
	return overlay1_02220d54;
}

void overlay1_02218644(u8 rank, s16 species)
{
	if (species == panel_portraits[rank])
		return;
	arm9_0205c35c(rank, (u16)species);
	panel_portraits[rank] = species;
}
