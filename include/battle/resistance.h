#ifndef BATTLE_RESISTANCE_H
#define BATTLE_RESISTANCE_H

#include "types.h"
#include "battle/fighter.h"

#define RESISTANCE_TIERS 8
#define RESISTANCE_CLASSES 13

enum shift {
	SHIFT_RAISED = 0,
	SHIFT_NONE = 1,
	SHIFT_LOWERED = 2,
};

struct tier_line {
	s32 drained[RESISTANCE_TIERS];
	s32 mirrored[RESISTANCE_TIERS];
	u16 percents[RESISTANCE_TIERS];
};

SIZE_IS(struct tier_line, 0x50);
FIELD_AT(struct tier_line, mirrored, 0x20);
FIELD_AT(struct tier_line, percents, 0x40);

extern const struct tier_line rate_tiers_5;
extern const struct tier_line rate_tiers_6;
extern const struct tier_line rate_tiers_7;
extern const struct tier_line rate_tiers_8;
extern const s32 drained_tiers[RESISTANCE_CLASSES * RESISTANCE_TIERS];
extern const s32 mirrored_tiers[RESISTANCE_CLASSES * RESISTANCE_TIERS];
extern const u16 resistance_percents[RESISTANCE_CLASSES * RESISTANCE_TIERS];
extern const u16
	returned_resistance_percents[RESISTANCE_CLASSES * RESISTANCE_TIERS];

s16 resisted_power(u32 skill, int target, s16 power);
s16 scale_by_resistance(u32 skill, int target, s16 power);
s16 scale_by_returned_resistance(u32 skill, int target, s16 amount);
s16 resistance_rate(int slot);
s16 resist_as_class_5(int slot);
s16 resist_as_class_6(int slot);
s16 resist_as_class_7(int slot);
s16 resist_as_class_8(int slot);

static inline s16 resistance_shift(const struct fighter *fighter)
{
	s16 shift = SHIFT_NONE;

	if (fighter->resistance_raised)
		shift--;
	if (fighter->resistance_lowered)
		shift++;
	return shift;
}

#endif
