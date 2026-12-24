#ifndef BATTLE_WHEEL_H
#define BATTLE_WHEEL_H

#include "types.h"

#define SLOTS 8
#define NO_SLOT -1

struct wheel {
	void (*on_pick)(u32 slot);
	u8 weights[SLOTS];
	u8 turns;
	u8 unknown_0d[3];
};

SIZE_IS(struct wheel, 0x10);

s32 pick_slot(struct wheel *wheel, u32 count);
void restart_wheel(struct wheel *wheel);

#endif
