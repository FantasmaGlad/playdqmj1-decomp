#include "battle/aims.h"
#include "battle/fighter.h"

void target_function_9(int slot)
{
	fighters[slot].action_target = slot;
}

void target_function_0(int slot)
{
	target_function_9(slot);
}
