#ifndef BATTLE_SETTLEMENT_H
#define BATTLE_SETTLEMENT_H

#include "types.h"

struct side_state {
	int hp;
	int max_hp;
	int standing;
	int wear;
};

struct settlement {
	struct side_state own;
	struct side_state foe;
	int gone;
	u16 master;
};

SIZE_IS(struct side_state, 0x10);
SIZE_IS(struct settlement, 0x28);
FIELD_AT(struct side_state, max_hp, 0x4);
FIELD_AT(struct side_state, standing, 0x8);
FIELD_AT(struct side_state, wear, 0xc);
FIELD_AT(struct settlement, foe, 0x10);
FIELD_AT(struct settlement, gone, 0x20);
FIELD_AT(struct settlement, master, 0x24);

void settle_battle(void);

#endif
