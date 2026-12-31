#ifndef BATTLE_AIM_TABLES_H
#define BATTLE_AIM_TABLES_H

#include "types.h"

#define WIT_LEVELS 5
#define INSTINCT_LEVELS 3

struct aim_tables {
	const u8 *items;
	const u8 (*allies)[WIT_LEVELS];
	const u8 (*foes)[INSTINCT_LEVELS];
};

SIZE_IS(struct aim_tables, 0xc);

extern struct aim_tables aim_tables;
extern const u8 ally_aims_path[];
extern const u8 foe_aims_path[];
extern const u8 item_aims_path[];

bool load_aim_tables(int heap);
bool release_aim_tables(int heap);

#endif
