#ifndef BATTLE_SPOILS_H
#define BATTLE_SPOILS_H

#include "types.h"

#define MOST_LOOT 4

struct loot {
	u32 any;
	u8 count;
	u8 holders[MOST_LOOT];
	u8 items[MOST_LOOT];
	u8 unknown_d[3];
};

struct gold_prize {
	u32 any;
	u32 gold;
};

struct experience_prize {
	u32 any;
	u32 experience;
};

SIZE_IS(struct loot, 0x10);
SIZE_IS(struct gold_prize, 8);
SIZE_IS(struct experience_prize, 8);
FIELD_AT(struct loot, count, 0x4);
FIELD_AT(struct loot, holders, 0x5);
FIELD_AT(struct loot, items, 0x9);
FIELD_AT(struct gold_prize, gold, 0x4);
FIELD_AT(struct experience_prize, experience, 0x4);

extern struct loot loot;
extern struct gold_prize gold_prize;
extern struct experience_prize experience_prize;
extern u8 kept_party[4];

#endif
