#include "item/item.h"
#include "monster/monster.h"
#include "sound/effect.h"

static int learn_group(struct monster *monster)
{
	int place = free_group_place(monster);
	int refusal = group_refusal(monster, item_choice.item);

	if (!monster)
		return ITEM_NO_MONSTER;
	switch (refusal) {
	case ITEM_USED:
		break;
	case ITEM_MONSTER_FALLEN:
	case ITEM_GROUP_KNOWN:
	case ITEM_REFUSED_3:
		return refusal;
	default:
		return ITEM_NO_EFFECT;
	}
	if (place == -1)
		return ITEM_GROUPS_FULL;
	if (place < 0)
		return ITEM_NO_EFFECT;
	monster->groups[place] = item_at(item_choice.item)->group;
	open_group_book(monster->groups[place]);
	note_group(monster->groups[place], 0);
	refresh_monster(monster);
	return ITEM_USED;
}

int learn_group_from_book(int unused, int rank)
{
	int result = learn_group(monster_at(rank));

	(void)unused;
	if (result == ITEM_GROUP_KNOWN)
		(void)play_effect(0x39);
	else
		(void)play_effect(result <= 4 ? 0x44 : EFFECT_REFUSED);
	return result;
}
