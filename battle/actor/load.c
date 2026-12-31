#include "battle/actor.h"
#include "battle/fighter.h"
#include "battle/stage_assets.h"
#include "graphics/model.h"
#include "nintendo/memory.h"

static inline void set_number(struct actor *actor, int slot, u16 number)
{
	if ((slot & 3) == 3) {
		actor->is_master = 1;
		actor->number = number;
	} else {
		actor->is_master = 0;
		actor->number = number - MODELS_BEFORE_SPECIES;
	}
}

static inline void clear_motion(struct actor *actor)
{
	actor->moving = 0;
	actor->motion = MOTION_IDLE;
	actor->former_motion = MOTION_IDLE;
	actor->unknown_1f8 = 0;
	actor->pose = 0;
	actor->former_pose = 0;
}

static inline void clear_slide(struct actor *actor, const struct vector *at)
{
	actor->sliding = 0;
	actor->slide_start = *at;
	actor->slide_end = *at;
	actor->slide_length = 0;
	actor->slide_time = 0;
	actor->home = *at;
}

static inline void clear_turn(struct actor *actor, s32 angle)
{
	actor->turning = 0;
	actor->turn_start = angle;
	actor->turn_end = angle;
	actor->turn_length = 0;
	actor->turn_time = 0;
	actor->home_angle = angle;
}

static inline void clear_fades(struct actor *actor)
{
	actor->fading_out = 0;
	actor->fade_out = 0;
	actor->fading_in = 0;
	actor->fade_in = 0;
}

void overlay1_021c6600(int slot, u16 number, struct vector at, s32 angle)
{
	struct actor *actor = &actors[slot];
	int mark;

	set_number(actor, slot, number);
	for (mark = 0; mark < ACTOR_MARKS; mark++)
		actor->marks_reached[mark] = 0;
	if (!overlay1_021c76b8(&actor->model, number))
		return;
	actor->loaded = 1;
	actor->visible = 1;
	actor->position = at;
	actor->angle = angle;
	clear_motion(actor);
	clear_slide(actor, &at);
	clear_turn(actor, angle);
	clear_fades(actor);
	actor->steps = 0;
	place_model(&actor->model, at.x, at.y, at.z);
	actor->model.origin = at;
	set_model_heading(&actor->model, angle, 0);
}

void overlay1_021c6914(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		struct actor *actor = &actors[slot];

		if (!actor->loaded)
			continue;
		overlay1_021c7970(&actor->model);
		actor->loaded = 0;
		fill_blocks(0, &actor->model, sizeof(actor->model));
	}
}
