#ifndef BATTLE_SPOILS_H
#define BATTLE_SPOILS_H

#include "types.h"
#include "battle/fighter.h"
#include "save/player.h"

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
extern u8 overlay1_0221ba95;
extern u8 overlay1_0221ba96;
extern u8 kept_party[4];
extern u8 overlay1_0221ba9c[4];

void count_experience_prize(void);
void count_gold_prize(void);
void draw_loot(void);
bool record_battle_outcome(void);
void train_absent_monsters(void);
bool draw_loot_odds(u8 odds);
void arm9_020543e8(u8 unknown_0, u8 unknown_1, u8 unknown_2);

static inline void keep_party_order(void)
{
	int count = player.party_size;

	for (int rank = 0; rank < count; rank++) {
		u8 place = player.party[rank];

		kept_party[rank] = place;
		overlay1_0221ba9c[rank] = place;
	}
	overlay1_0221ba96 = 0xff;
	overlay1_0221ba95 = 0xff;
}

static inline void add_gain(u16 *base, u16 *current, u16 gain)
{
	*base += gain;
	*current += gain;
	if (*current > HIGHEST_STATISTIC)
		*current = HIGHEST_STATISTIC;
}

static inline u32 rounded_up_share(u32 prize, u32 shares)
{
	return prize / shares + (prize % shares != 0);
}

#endif
