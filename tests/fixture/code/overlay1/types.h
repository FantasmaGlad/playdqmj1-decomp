#pragma once
#include "../pseudocode.h"
#include "../arm9/types.h"

#define NO_SLOT -1

struct wheel;

typedef void (*pick_handler)(struct wheel *wheel, u32 slot);

struct slot {
    u16 item;
    u16 weight;
};
SIZE(struct slot, 0x04);

struct wheel {
    pick_handler on_pick;
    u32 turns;
    struct slot slots[8];
};
SIZE(struct wheel, 0x28);
FIELD(struct wheel, slots, 0x08);

s32 pick_weighted_slot(struct wheel *wheel, u32 count);
