#pragma once
#include "../pseudocode.h"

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

u32 draw_below(u32 bound);
