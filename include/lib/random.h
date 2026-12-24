#ifndef LIB_RANDOM_H
#define LIB_RANDOM_H

#include "types.h"

#define GENERATOR_STEP 0x795b3d1f

struct generator {
	u32 counter;
	u32 value;
};

SIZE_IS(struct generator, 8);

extern struct generator main_generator;
extern struct generator synced_generator;

static inline u32 advance(struct generator *generator)
{
	u32 counter = generator->counter;
	u32 value = generator->value;

	value += (value >> 1) + counter + GENERATOR_STEP;
	generator->counter = counter + 1;
	generator->value = value;
	return value;
}

u32 draw_random(void);

#endif
