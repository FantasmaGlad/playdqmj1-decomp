#ifndef MONSTER_MONSTER_H
#define MONSTER_MONSTER_H

#include "types.h"

#define PARENT_LEVEL 10
#define GROUPS_PER_MONSTER 3

struct statistics {
	u16 max_hp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
};

struct monster {
	u8 unknown_000[0xc];
	u16 species;
	u8 unknown_00e[0x64];
	u8 level;
	u8 unknown_073;
	struct statistics base;
	u16 hp;
	u16 max_hp;
	u16 mp;
	u16 max_mp;
	u16 attack;
	u16 defence;
	u16 agility;
	u16 wisdom;
	u8 unknown_090[0xf];
	u8 weapon;
	u8 groups[GROUPS_PER_MONSTER];
	u8 unknown_0a3[7];
	u16 free_points;
	u8 known_skills[30];
	u8 unknown_0ca[0xca];
};

struct species {
	u8 unknown_00[0x1c];
	struct statistics caps;
	u8 unknown_28[0x60];
};

SIZE_IS(struct statistics, 0xc);
SIZE_IS(struct monster, 0x194);
SIZE_IS(struct species, 0x88);

extern s8 parent_refusal;

struct monster *monster_at(int rank);
const struct species *species_of(u16 species);
void refresh_monster(struct monster *monster);
bool may_be_parent(const struct monster *monster);

#endif
