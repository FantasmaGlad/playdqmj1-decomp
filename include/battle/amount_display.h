#ifndef BATTLE_AMOUNT_DISPLAY_H
#define BATTLE_AMOUNT_DISPLAY_H

#include "types.h"

#define NUMBERS_SHOWN 3
#define NUMBER_DIGITS 5
#define NO_DIGIT 10

struct amount_display {
	union {
		s32 shown[NUMBERS_SHOWN];
		struct {
			u8 unknown_00[6];
			s16 capped_by_skill;
		};
	};
	u16 palettes[NUMBERS_SHOWN][NUMBER_DIGITS];
	u8 unknown_2a[2];
	s32 count;
	u32 running[NUMBERS_SHOWN];
	u32 unknown_3c[NUMBERS_SHOWN];
	u16 slots[NUMBERS_SHOWN];
	u16 amounts[NUMBERS_SHOWN];
	u16 digits[NUMBERS_SHOWN][NUMBER_DIGITS];
	u8 unknown_72[2];
	s32 x[NUMBERS_SHOWN];
	s32 y[NUMBERS_SHOWN];
	s32 x_shift[NUMBERS_SHOWN];
	s32 y_shift[NUMBERS_SHOWN];
	u32 frames[NUMBERS_SHOWN];
};

SIZE_IS(struct amount_display, 0xb0);
FIELD_AT(struct amount_display, palettes, 0xc);
FIELD_AT(struct amount_display, count, 0x2c);
FIELD_AT(struct amount_display, running, 0x30);
FIELD_AT(struct amount_display, slots, 0x48);
FIELD_AT(struct amount_display, amounts, 0x4e);
FIELD_AT(struct amount_display, digits, 0x54);
FIELD_AT(struct amount_display, x, 0x74);
FIELD_AT(struct amount_display, y, 0x80);
FIELD_AT(struct amount_display, x_shift, 0x8c);
FIELD_AT(struct amount_display, y_shift, 0x98);
FIELD_AT(struct amount_display, frames, 0xa4);

extern struct amount_display amount_display;

void reset_amount_display(void);
void overlay1_021c8ecc(void);
void queue_skill_amount(int slot, int amount, u32 unknown_2);
void queue_amount(int slot, int amount, u32 unknown_2);
void clear_amount_display(void);
void draw_amounts(void);
bool no_amount_is_shown(void);
void end_amount_display(void);

#endif
