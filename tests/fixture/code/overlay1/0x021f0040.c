#pragma pseudocode reviewed
#include "types.h"

s32 pick_weighted_slot(struct wheel *wheel, u32 count)
{
    u32 total = 0;

    for (u32 slot = 0; slot < count; slot++) {
        total += wheel->slots[slot].weight;
    }
    if (total == 0) {
        return NO_SLOT;
    }

    u32 drawn = draw_below(total);

    for (u32 slot = 0; slot < count; slot++) {
        u32 weight = wheel->slots[slot].weight;

        if (drawn < weight) {
            INDIRECT(0x021f00a4, wheel->on_pick)(wheel, slot);
            return (s32)slot;
        }
        drawn -= weight;
    }
    return NO_SLOT;
}
