#include "battle/aims.h"
#include "battle/fighter.h"
#include "item/item.h"

static inline void aim_by_weapon(int slot, void (*aim)(int slot))
{
	if (item_at(fighters[slot].weapon)->weapon_type == 4)
		target_function_6(slot);
	else
		aim(slot);
}

void target_function_138(int slot)
{
	aim_by_weapon(slot, target_function_144);
}

void target_function_139(int slot)
{
	aim_by_weapon(slot, target_function_12);
}

void target_function_140(int slot)
{
	aim_by_weapon(slot, target_function_13);
}

void target_function_141(int slot)
{
	aim_by_weapon(slot, target_function_14);
}
