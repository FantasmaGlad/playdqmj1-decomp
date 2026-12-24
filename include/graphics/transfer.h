#ifndef GRAPHICS_TRANSFER_H
#define GRAPHICS_TRANSFER_H

#include "types.h"

void start_transfers(void *places, u32 count);
bool run_transfers(void);
bool queue_transfer(int kind, u32 to, const void *from, u32 size);

#endif
