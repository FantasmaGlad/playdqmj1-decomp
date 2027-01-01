#ifndef SYSTEM_PAD_H
#define SYSTEM_PAD_H

#include "types.h"

struct touch;

enum key {
	KEY_A = 0x001,
	KEY_B = 0x002,
	KEY_UP = 0x040,
	KEY_DOWN = 0x080,
	KEY_L = 0x200,
	KEY_Y = 0x800,
};

enum touch_step {
	TOUCH_STARTED = 1,
	TOUCH_3 = 3,
};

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

struct touch_state {
	u16 unknown_0;
	u8 unknown_2[2];
	u8 state;
	u8 unknown_5;
};

SIZE_IS(struct pad, 0x10);
SIZE_IS(struct touch_state, 6);
FIELD_AT(struct touch_state, state, 0x4);

bool start_pad(void);
struct pad *pad_state(void);
int set_repeat_delay(int frames);
int set_repeat_period(int frames);
struct pad *read_pad(void);
struct touch *arm9_02042768(void);
struct touch_state *arm9_02048cfc(void);
void arm9_02048be4(void);

#endif
