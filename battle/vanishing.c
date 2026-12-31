#include "battle/actor.h"
#include "battle/camera.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "sound/effect.h"

u8 start_fall(int slot)
{
	u8 *is_vanishing = staging.vanishing;
	u8 *slots = staging.vanishing_slots;
	int rank = staging.vanishing_count;
	struct actor *actor;
	s32 count;
	s32 handle;

	is_vanishing[rank] = 1;
	slots[rank] = slot;
	staging.vanishing_count++;
	play_sound_effect(140);
	actor = &actors[slot];
	count = effects.count;
	handle = arm9_020380a8(4, &actor->model, 0);
	effects.handles[count] = handle;
	fit_effect(&actor->model, handle);
	arm9_0203816c(effects.handles[effects.count], actor->angle);
	effects.count++;
	return is_vanishing[rank];
}

static inline void fade_vanishing(int rank)
{
	u8 *is_vanishing = staging.vanishing;
	const u8 *slots = staging.vanishing_slots;
	struct model *model = &actors[slots[rank]].model;

	if (model->opacity == 0) {
		overlay1_021c72e8(slots[rank], 0);
		actors[slots[rank]].model.opacity = OPAQUE_MODEL;
		is_vanishing[rank] = 0;
	} else if (model->opacity < 2) {
		model->opacity = 0;
	} else {
		model->opacity -= 2;
	}
}

static inline void close_rank(int rank)
{
	int i;

	for (i = rank; i < MOST_VANISHING - 1; i++) {
		staging.vanishing[i] = staging.vanishing[i + 1];
		staging.vanishing_slots[i] = staging.vanishing_slots[i + 1];
		staging.vanishing[i + 1] = 0;
		staging.vanishing_slots[i + 1] = 0;
	}
}

void overlay1_021c8284(void)
{
	const u8 *is_vanishing = staging.vanishing;
	u8 gone = 0;
	int i;

	for (i = 0; i < staging.vanishing_count; i++) {
		if (is_vanishing[i])
			fade_vanishing(i);
	}
	i = 0;
	while (i < staging.vanishing_count) {
		if (!is_vanishing[i]) {
			close_rank(i);
			gone++;
		} else {
			i++;
		}
		if (staging.vanishing_count == gone)
			break;
	}
	staging.vanishing_count -= gone;
}

u8 overlay1_021c83c4(int slot)
{
	struct actor *actor = &actors[slot];
	struct vector origin;

	staging.appearing = 1;
	staging.appearing_slot = slot;
	overlay1_021c78d4(&actor->model, &origin);
	place_model(&actor->model, origin.x, origin.y, origin.z);
	overlay1_021c7680(&actor->model, 0, 0);
	actor->model.opacity = 0;
	overlay1_021c72e8(slot, 1);
	return staging.appearing;
}

void overlay1_021c8454(void)
{
	struct model *model;

	if (!staging.appearing)
		return;
	model = &actors[staging.appearing_slot].model;
	if (model->opacity < OPAQUE_MODEL) {
		model->opacity = model->opacity >= OPAQUE_MODEL
					 ? OPAQUE_MODEL
					 : model->opacity + 1;
	} else {
		model->opacity = OPAQUE_MODEL;
		staging.appearing = 0;
	}
}
