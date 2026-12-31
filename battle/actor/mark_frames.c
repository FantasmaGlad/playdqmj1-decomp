#include "battle/actor.h"
#include "battle/camera.h"
#include "battle/staging.h"

static inline s32 mark_or_end(const struct actor *actor, s32 mark)
{
	return mark == NO_MARK ? end_of_motion(actor) : mark;
}

s32 overlay1_021c7430(int slot)
{
	const struct actor *actor = &actors[slot];

	if (actor->is_master)
		return NO_MARK;
	return mark_or_end(actor, mark_frames[actor->number].motion_1);
}

s32 overlay1_021c74a8(int slot)
{
	const struct actor *actor = &actors[slot];

	if (actor->is_master)
		return NO_MARK;
	return mark_or_end(actor, mark_frames[actor->number].motion_3);
}
