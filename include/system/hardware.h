#ifndef SYSTEM_HARDWARE_H
#define SYSTEM_HARDWARE_H

#include "types.h"

struct blending {
	u16 control;
	u8 upper_weight;
	u8 lower_weight;
	u16 brightness;
};

struct scroll {
	u16 x;
	u16 y;
};

struct transform {
	u8 unknown_0[8];
	s32 x;
	s32 y;
};

struct screen_registers {
	u32 control;
	u16 status;
	u16 line;
	u16 backgrounds[4];
	struct scroll scrolls[4];
	struct transform transforms[2];
	u16 windows_x[2];
	u16 windows_y[2];
	u16 windows_inside;
	u16 windows_outside;
	u8 background_mosaic;
	u8 unknown_4d[3];
	struct blending blending;
	u8 unknown_56[0xa];
	u16 render_control;
	u8 unknown_62[2];
	u32 capture;
	u8 unknown_68[4];
	u16 brightness;
};

SIZE_IS(struct blending, 6);
SIZE_IS(struct scroll, 4);
SIZE_IS(struct transform, 0x10);
SIZE_IS(struct screen_registers, 0x70);
FIELD_AT(struct blending, brightness, 4);
FIELD_AT(struct transform, x, 8);
FIELD_AT(struct screen_registers, backgrounds, 8);
FIELD_AT(struct screen_registers, scrolls, 0x10);
FIELD_AT(struct screen_registers, transforms, 0x20);
FIELD_AT(struct screen_registers, windows_x, 0x40);
FIELD_AT(struct screen_registers, windows_y, 0x44);
FIELD_AT(struct screen_registers, windows_inside, 0x48);
FIELD_AT(struct screen_registers, windows_outside, 0x4a);
FIELD_AT(struct screen_registers, background_mosaic, 0x4c);
FIELD_AT(struct screen_registers, blending, 0x50);
FIELD_AT(struct screen_registers, render_control, 0x60);
FIELD_AT(struct screen_registers, capture, 0x64);
FIELD_AT(struct screen_registers, brightness, 0x6c);

#define MAIN_SCREEN ((volatile struct screen_registers *)0x04000000)
#define SUB_SCREEN ((volatile struct screen_registers *)0x04001000)
#define HELD_KEYS (*(const volatile u16 *)0x04000130)
#define INTERRUPTS_ALLOWED (*(volatile u16 *)0x04000208)
#define POWER_CONTROL (*(volatile u16 *)0x04000304)
#define FOG_COLOR (*(volatile u32 *)0x04000358)
#define SWAP_BUFFERS (*(volatile u32 *)0x04000540)
#define VIEWPORT (*(volatile u32 *)0x04000580)
#define RESET_PARAMETER (*(const volatile u32 *)0x027ffc20)
#define FRAME_COUNT (*(const volatile u32 *)0x027ffc3c)
#define SHARED_KEYS (*(const volatile u16 *)0x027fffa8)

#define MAIN_PALETTES ((void *)0x05000000)
#define MAIN_BACKGROUND_MEMORY ((void *)0x06000000)
#define MAIN_MAP_1 ((void *)0x06000800)
#define MAIN_MAP_2 ((void *)0x06001000)
#define SUB_BACKGROUND_MEMORY ((void *)0x06200000)
#define MAIN_OBJECT_MEMORY ((void *)0x06400000)
#define SUB_OBJECT_MEMORY ((void *)0x06600000)
#define BANK_C_MEMORY ((void *)0x06840000)
#define BANK_D_MEMORY ((void *)0x06860000)
#define MAIN_OBJECT_TABLE ((void *)0x07000000)

#endif
