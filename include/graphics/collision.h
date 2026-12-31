#ifndef GRAPHICS_COLLISION_H
#define GRAPHICS_COLLISION_H

#include "types.h"
#include "lib/vector.h"

#define CHUNK_C01 0x313063

struct chunk {
	s32 offset;
	s32 count;
	u32 name;
};

struct chunk_file {
	u8 unknown_0[8];
	s16 chunk_count;
	u8 unknown_a[2];
	struct chunk chunks[];
};

struct triangle {
	struct vector normal;
	struct vector corners[3];
	u8 unknown_30[0x14];
};

struct ray {
	struct vector origin;
	struct vector direction;
	s32 squared_length;
};

SIZE_IS(struct chunk, 0xc);
SIZE_IS(struct chunk_file, 0xc);
SIZE_IS(struct triangle, 0x44);
SIZE_IS(struct ray, 0x1c);

extern const struct chunk_file *collision_map;
extern const struct chunk_file *ground_map;

int find_chunk(const struct chunk_file *file, u32 name);
u8 ground_chunk_at(const struct vector *position);
bool find_wall_hit(const struct vector *target, const struct vector *eye,
		   struct vector *hit);

#endif
