#ifndef SYSTEM_PAD_H
#define SYSTEM_PAD_H

#include "types.h"

struct pad {
	u16 held;
	u16 pressed;
	u16 released;
	u16 repeated;
	u16 former;
	u16 frames;
	u16 is_repeating;
	u8 unknown_e[2];
};

SIZE_IS(struct pad, 0x10);

bool start_pad(void);
struct pad *pad_state(void);
int set_repeat_delay(int frames);
int set_repeat_period(int frames);
struct pad *read_pad(void);

#endif
