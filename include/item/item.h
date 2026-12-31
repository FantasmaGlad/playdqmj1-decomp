#ifndef ITEM_ITEM_H
#define ITEM_ITEM_H

#include "types.h"
#include "monster/monster.h"
#include "text/language.h"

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

#define ITEM_MESSAGES 5
#define ITEM_KINDS_WITHOUT_WEAPON 2

struct weapon_bonuses {
	u8 attack;
	u8 defence;
	u8 agility;
	u8 wisdom;
	u8 max_hp;
	u8 max_mp;
};

struct item_words {
	u8 gender;
	u8 articles[2][2];
	u8 keeps_singular;
	u8 order;
};

struct item {
	u8 kind;
	u8 spent_odds;
	u8 unknown_02_0 : 1;
	u8 unsellable : 1;
	u8 unknown_02_2 : 6;
	u8 effect;
	u8 unknown_04;
	u8 least;
	u8 most;
	u8 unknown_07;
	u8 weapon_type;
	u8 used_in_field : 1;
	u8 used_in_battle : 1;
	u8 unknown_09_2 : 6;
	u8 unknown_0a[2];
	s32 price;
	s32 resale_price;
	u8 aim;
	u8 whole_side;
	union {
		struct weapon_bonuses bonuses;
		u8 group;
	};
	u8 unknown_1c[4];
	u16 sort_ranks[2];
	u8 unknown_24[8];
	u16 messages[ITEM_MESSAGES];
	u8 unknown_36[2];
	struct item_words words[LANGUAGES];
	u8 unknown_5b;
};

struct item_table {
	void *file;
	const struct item *items;
};

struct item_choice {
	s8 unknown_0;
	u8 unknown_1;
	s16 item;
	s16 unknown_4;
};

struct item_screen {
	u8 pocket_order;
	u8 state;
	u8 bag_order;
	u8 unknown_03;
	s32 gained;
	u32 unknown_08;
	u32 unknown_0c;
	u8 unknown_10;
	u8 unknown_11;
	u8 unknown_12;
	u8 discard_step;
	u16 unknown_14;
	u8 unknown_16[10];
};

SIZE_IS(struct weapon_bonuses, 6);
SIZE_IS(struct item_words, 7);
SIZE_IS(struct item, 0x5c);
SIZE_IS(struct item_table, 8);
SIZE_IS(struct item_choice, 6);
SIZE_IS(struct item_screen, 0x20);
FIELD_AT(struct weapon_bonuses, attack, 0x0);
FIELD_AT(struct weapon_bonuses, defence, 0x1);
FIELD_AT(struct weapon_bonuses, agility, 0x2);
FIELD_AT(struct weapon_bonuses, wisdom, 0x3);
FIELD_AT(struct weapon_bonuses, max_hp, 0x4);
FIELD_AT(struct weapon_bonuses, max_mp, 0x5);
FIELD_AT(struct item_words, gender, 0x0);
FIELD_AT(struct item_words, articles, 0x1);
FIELD_AT(struct item_words, keeps_singular, 0x5);
FIELD_AT(struct item_words, order, 0x6);
FIELD_AT(struct item, kind, 0x0);
FIELD_AT(struct item, spent_odds, 0x1);
FIELD_AT(struct item, effect, 0x3);
FIELD_AT(struct item, least, 0x5);
FIELD_AT(struct item, most, 0x6);
FIELD_AT(struct item, weapon_type, 0x8);
FIELD_AT(struct item, price, 0xc);
FIELD_AT(struct item, resale_price, 0x10);
FIELD_AT(struct item, aim, 0x14);
FIELD_AT(struct item, whole_side, 0x15);
FIELD_AT(struct item, bonuses, 0x16);
FIELD_AT(struct item, group, 0x16);
FIELD_AT(struct item, sort_ranks, 0x20);
FIELD_AT(struct item, messages, 0x2c);
FIELD_AT(struct item, words, 0x38);
FIELD_AT(struct item_table, items, 0x4);
FIELD_AT(struct item_choice, item, 0x2);
FIELD_AT(struct item_screen, state, 0x1);
FIELD_AT(struct item_screen, bag_order, 0x2);
FIELD_AT(struct item_screen, gained, 0x4);
FIELD_AT(struct item_screen, unknown_0c, 0xc);
FIELD_AT(struct item_screen, discard_step, 0x13);

extern struct item_table item_table;
extern struct item_choice item_choice;
extern struct item_screen item_screen;

bool load_items(int heap);
const struct item *item_at(int item);
int item_price(int item);
u8 item_gender(int item);
u8 item_order(int item);
int count_items(void);
int count_in_pocket(u32 item);
bool put_in_bag(int item);
bool take_from_bag(int item);
bool put_in_pocket(u8 item);
bool take_from_pocket(u32 item);
bool empty_pocket_place(u32 place);
int use_growth_item(int item, int rank, int kind);
int learn_group_from_book(int unused, int rank);
int free_group_place(const struct monster *monster);
int group_refusal(const struct monster *monster, u8 item);
void open_group_book(u8 group);
void note_group(u8 group, int value);

#endif
