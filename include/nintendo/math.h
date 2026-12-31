#ifndef NINTENDO_MATH_H
#define NINTENDO_MATH_H

#include "types.h"

struct vector;

struct rotation {
	s32 rows[3][3];
};

SIZE_IS(struct rotation, 0x24);

extern const s16 sine_table[];

void set_identity(struct rotation *rotation);
void rotate_vector(const struct vector *from, const struct rotation *by,
		   struct vector *to);
s32 divide_fixed(s32 dividend, s32 divisor);
s32 square_root_fixed(s32 square);
s32 divide_whole(s32 dividend, s32 divisor);
void normalize_vector(const struct vector *from, struct vector *to);
s32 distance_between(const struct vector *a, const struct vector *b);
s16 angle_of(s32 opposite, s32 adjacent);
s64 divide_long(s64 dividend, s64 divisor);

#endif
