#ifndef BATTLE_AIM_CHOICES_H
#define BATTLE_AIM_CHOICES_H

#include "types.h"

struct aim_choice {
	int slot;
	int score;
	int tie;
	int resistance;
};

struct ailing {
	int standing;
	u8 target;
	s16 hp;
	s16 share;
};

struct strongest {
	u8 target;
	s16 attack;
};

struct ablest {
	u8 target;
	s16 power;
	s16 agility;
};

struct vulnerable {
	int standing;
	u8 target;
	u8 resistance;
	s16 power;
};

struct bulky {
	u8 target;
	u8 resistance;
	s16 score;
	s16 hp;
};

struct slowest {
	u8 target;
	s16 agility;
};

struct slow_attacker {
	u8 target;
	s16 score;
	s16 attack;
};

struct brisk {
	u8 target;
	u8 resistance;
	s16 score;
	s16 attack;
};

struct dullest {
	u8 target;
	s16 wisdom;
	s16 tie;
};

struct healing_choice {
	int ratio;
	bool knows_revival;
	bool knows_healing;
	u8 target;
};

struct revival_choice {
	int score;
	int attack;
	int metal_attack;
	u8 target;
};

struct curing_choice {
	int ratio;
	int hp;
	u8 target;
};

struct breather_choice {
	int score;
	int agility;
	u8 target;
	u8 resistance;
	bool deep;
	bool by_agility;
};

struct resistance_choice {
	int resistance;
	int strength;
	int agility;
	u8 target;
};

struct weakest_choice {
	int score;
	int hp;
	u8 target;
};

struct finishing_choice {
	int left;
	int bulk;
	int attack;
	u8 target;
};

struct killable_choice {
	int left;
	int resistance;
	int tension;
	int hp;
	u8 target;
};

struct metal_choice {
	int left;
	u8 target;
	bool metal;
};

struct looting_choice {
	int left;
	int odds;
	u8 target;
};

struct golden_choice {
	u32 gold;
	int left;
	u8 target;
};

struct least_resistant {
	u8 target;
	u8 resistance;
	u8 higher;
	s16 hp;
};

struct wounded_choice {
	int left;
	int max_hp;
	u8 target;
};

struct frail_choice {
	int left;
	int bulk;
	int defence;
	u8 target;
};

struct favoured_choice {
	struct wounded_choice end;
	u8 family;
	bool found;
	bool killing;
};

struct favoured_kill {
	struct finishing_choice end;
	u8 family;
	bool found;
	bool killing;
};

SIZE_IS(struct aim_choice, 0x10);
SIZE_IS(struct brisk, 6);
SIZE_IS(struct dullest, 6);
SIZE_IS(struct bulky, 6);
SIZE_IS(struct slowest, 4);
SIZE_IS(struct slow_attacker, 6);
SIZE_IS(struct ailing, 0xc);
SIZE_IS(struct strongest, 4);
SIZE_IS(struct ablest, 6);
SIZE_IS(struct vulnerable, 8);
SIZE_IS(struct healing_choice, 8);
SIZE_IS(struct revival_choice, 0x10);
SIZE_IS(struct curing_choice, 0xc);
SIZE_IS(struct breather_choice, 0xc);
SIZE_IS(struct killable_choice, 0x14);
SIZE_IS(struct favoured_kill, 0x14);
SIZE_IS(struct frail_choice, 0x10);
SIZE_IS(struct favoured_choice, 0x10);
SIZE_IS(struct least_resistant, 6);
SIZE_IS(struct wounded_choice, 0xc);
SIZE_IS(struct golden_choice, 0xc);
SIZE_IS(struct finishing_choice, 0x10);
SIZE_IS(struct metal_choice, 8);
SIZE_IS(struct looting_choice, 0xc);
SIZE_IS(struct resistance_choice, 0x10);
SIZE_IS(struct weakest_choice, 0xc);

#endif
