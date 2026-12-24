#ifndef NINTENDO_INTERRUPT_H
#define NINTENDO_INTERRUPT_H

#include "types.h"

void set_interrupt_handler(u32 sources, void (*handler)(void));
u32 enable_interrupts(u32 sources);
void wait_for_vblank(void);

#endif
