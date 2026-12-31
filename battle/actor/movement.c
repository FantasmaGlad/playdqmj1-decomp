#include "battle/actor.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "nintendo/math.h"

static inline s32 share_of(s32 time, s32 length)
{
	return time < length ? divide_fixed(time, length) : 1 << FIXED_SHIFT;
}

static inline s32 between(s32 start, s32 end, s32 share)
{
	return start + round_fixed((s64)share * (end - start));
}

void overlay1_021c7008(int slot)
{
	struct actor *actor = &actors[slot];
	const struct vector *start = &actor->slide_start;
	const struct vector *end = &actor->slide_end;
	s32 share;

	if (actor->is_master || !actor->sliding)
		return;
	share = share_of(actor->slide_time, actor->slide_length);
	actor->position.x = between(start->x, end->x, share);
	actor->position.y = between(start->y, end->y, share);
	actor->position.z = between(start->z, end->z, share);
	actor->slide_time += 1 << FIXED_SHIFT;
	if (actor->slide_time >= actor->slide_length)
		actor->sliding = 0;
	place_model(&actor->model, actor->position.x, actor->position.y,
		    actor->position.z);
}

void start_turn(int slot, s32 angle, s32 length)
{
	struct actor *actor = &actors[slot];

	if (actor->is_master || !actor->loaded)
		return;
	actor->turning = 1;
	actor->turn_start = actor->angle;
	actor->turn_end = angle;
	actor->turn_length = length;
	actor->turn_time = 0;
}

void overlay1_021c71f0(int slot)
{
	struct actor *actor = &actors[slot];
	s32 share;

	if (actor->is_master || !actor->turning)
		return;
	share = share_of(actor->turn_time, actor->turn_length);
	actor->angle = between(actor->turn_start, actor->turn_end, share);
	actor->turn_time += 1 << FIXED_SHIFT;
	if (actor->turn_time >= actor->turn_length) {
		actor->angle = actor->turn_end;
		actor->turn_time = actor->turn_length;
		if (actor->visible)
			actor->turning = 0;
	}
	set_model_heading(&actor->model, actor->angle, 0);
}
