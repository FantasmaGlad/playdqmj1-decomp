#include "monster/monster.h"

#define PARENT_ACCEPTED 3

bool may_be_parent(const struct monster *monster)
{
	parent_refusal = PARENT_ACCEPTED;
	if (monster->level < PARENT_LEVEL) {
		parent_refusal = 0;
		return false;
	}
	return true;
}
