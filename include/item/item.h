#ifndef ITEM_ITEM_H
#define ITEM_ITEM_H

#include "types.h"
#include "monster/monster.h"

enum item_result {
	ITEM_USED = 0,
	ITEM_MONSTER_FALLEN = 1,
	ITEM_GROUP_KNOWN = 2,
	ITEM_REFUSED_3 = 3,
	ITEM_NO_EFFECT = 5,
	ITEM_NO_MONSTER = 7,
	ITEM_GROUPS_FULL = 11,
};

enum growth_kind {
	GROWTH_FREE_POINTS = 12,
	GROWTH_MAX_HP,
	GROWTH_MAX_MP,
	GROWTH_ATTACK,
	GROWTH_DEFENCE,
	GROWTH_AGILITY,
	GROWTH_WISDOM,
};

struct item {
	u8 unknown_00[5];
	u8 least;
	u8 most;
	u8 unknown_07[0xf];
	u8 group;
	u8 unknown_17[0x45];
};

struct item_choice {
	u8 unknown_0[2];
	s16 item;
	s16 unknown_4;
};

struct item_screen {
	u8 unknown_00[4];
	s32 gained;
	u8 unknown_08[0x18];
};

SIZE_IS(struct item, 0x5c);
SIZE_IS(struct item_choice, 6);
SIZE_IS(struct item_screen, 0x20);

extern struct item_choice item_choice;
extern struct item_screen item_screen;

const struct item *item_at(int item);
int use_growth_item(int item, int rank, int kind);
int learn_group_from_book(int unused, int rank);
int free_group_place(const struct monster *monster);
int group_refusal(const struct monster *monster, u8 item);
void open_group_book(u8 group);
void note_group(u8 group, int value);

#endif
