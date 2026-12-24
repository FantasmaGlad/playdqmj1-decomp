#ifndef LIB_VECTOR_H
#define LIB_VECTOR_H

#include "types.h"

#define FIXED_SHIFT 12
#define FIXED_HALF 0x800

struct vector {
	s32 x;
	s32 y;
	s32 z;
};

SIZE_IS(struct vector, 12);

static inline s32 round_fixed(s64 product)
{
	return (product + FIXED_HALF) >> FIXED_SHIFT;
}

static inline s64 dot_exact(const struct vector *a, const struct vector *b)
{
	return (s64)a->x * b->x + (s64)a->y * b->y + (s64)a->z * b->z;
}

static inline s32 dot(const struct vector *a, const struct vector *b)
{
	return round_fixed(dot_exact(a, b));
}

static inline struct vector cross(const struct vector *a,
				  const struct vector *b)
{
	return (struct vector){
		.x = round_fixed((s64)a->y * b->z - (s64)a->z * b->y),
		.y = round_fixed((s64)a->z * b->x - (s64)a->x * b->z),
		.z = round_fixed((s64)a->x * b->y - (s64)a->y * b->x),
	};
}

static inline struct vector scale(const struct vector *a, s32 factor)
{
	return (struct vector){
		.x = round_fixed((s64)a->x * factor),
		.y = round_fixed((s64)a->y * factor),
		.z = round_fixed((s64)a->z * factor),
	};
}

static inline struct vector add(const struct vector *a, const struct vector *b)
{
	return (struct vector){ a->x + b->x, a->y + b->y, a->z + b->z };
}

static inline struct vector subtract(const struct vector *a,
				     const struct vector *b)
{
	return (struct vector){ a->x - b->x, a->y - b->y, a->z - b->z };
}

#endif
