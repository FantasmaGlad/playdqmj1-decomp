#ifndef GRAPHICS_TRIANGLE_H
#define GRAPHICS_TRIANGLE_H

#include "graphics/collision.h"

static __attribute__((noinline, unused)) const void *
chunk_data(const struct chunk_file *file, int index)
{
	const void *start = file;

	return start + file->chunks[index].offset;
}

static __attribute__((noinline, unused)) bool
encloses(const struct triangle *triangle, const struct vector *point)
{
	struct vector from = subtract(&triangle->corners[0], point);

	for (int edge = 0; edge < 3; edge++) {
		struct vector to =
			subtract(&triangle->corners[(edge + 1) % 3], point);
		struct vector turn = cross(&from, &to);

		if (dot(&triangle->normal, &turn) < 0)
			return false;
		from = to;
	}
	return true;
}

#endif
