#include "battle/battle.h"
#include "battle/menu.h"

static bool takes_orders(const struct fighter *fighter)
{
	return fighter->standing == STANDING_UP && !fighter->paralysed &&
	       !fighter->asleep && !fighter->confused && !fighter->shrouded &&
	       !fighter->stunned && !fighter->pinned &&
	       !fighter->revival_ready && !fighter->healing_ready;
}

bool move_ordering_member(int direction)
{
	int next = ordering_member + direction;

	if (next == battle.count[0] || next == -1)
		return false;
	if (command_cursor == COMMAND_TACTICS) {
		ordering_member = next;
		return ordering_member != battle.count[0] &&
		       ordering_member != -1;
	}
	do {
		ordering_member += direction;
		if (ordering_member == battle.count[0] || ordering_member == -1)
			return false;
	} while (!takes_orders(
		&fighters[battle.first_slot[0] + ordering_member]));
	return true;
}
