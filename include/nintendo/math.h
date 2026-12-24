#ifndef NINTENDO_MATH_H
#define NINTENDO_MATH_H

#include "types.h"

struct vector;

s32 divide_fixed(s32 dividend, s32 divisor);
void normalize_vector(const struct vector *from, struct vector *to);

#endif
