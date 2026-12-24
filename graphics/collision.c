#include "graphics/collision.h"
#include "nintendo/math.h"

static const void *chunk_data(const struct chunk_file *file, int index)
{
	const void *start = file;

	return start + file->chunks[index].offset;
}

static bool encloses(const struct triangle *triangle,
		     const struct vector *point)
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

static bool crosses(const struct ray *ray, const struct triangle *triangle,
		    struct vector *hit)
{
	s32 facing = dot(&triangle->normal, &ray->direction);
	struct vector offset;
	struct vector step;

	if (facing <= 0)
		return false;
	offset = subtract(&triangle->corners[0], &ray->origin);
	step = scale(&ray->direction,
		     divide_fixed(dot(&triangle->normal, &offset), facing));
	if (dot(&step, &ray->direction) < 0)
		return false;
	if (dot_exact(&step, &step) >> FIXED_SHIFT > ray->squared_length)
		return false;
	*hit = add(&ray->origin, &step);
	return encloses(triangle, hit);
}

bool find_wall_hit(const struct vector *target, const struct vector *eye,
		   struct vector *hit)
{
	const struct chunk_file *file = collision_map;
	const struct triangle *triangles;
	struct vector point;
	struct ray ray;
	int index;
	int count;

	if (!file)
		return false;
	ray.origin = *eye;
	ray.direction = subtract(target, eye);
	ray.squared_length =
		dot_exact(&ray.direction, &ray.direction) >> FIXED_SHIFT;
	normalize_vector(&ray.direction, &ray.direction);
	index = find_chunk(file, CHUNK_C01);
	if (index < 0)
		return false;
	triangles = chunk_data(file, index);
	count = file->chunks[index].count;
	for (int i = 0; i < count; i++) {
		if (!crosses(&ray, &triangles[i], &point))
			continue;
		if (hit)
			*hit = point;
		return true;
	}
	return false;
}
