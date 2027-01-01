#ifndef BATTLE_SCRIPT_STEPS_H
#define BATTLE_SCRIPT_STEPS_H

#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/staging.h"
#include "graphics/model.h"

static inline void settle_in_pose(const u8 *slot, int pose)
{
	struct vector origin;

	model_origin(&actors[*slot].model, &origin);
	place_model(&actors[*slot].model, origin.x, origin.y, origin.z);
	set_model_pose(&actors[*slot].model, pose, 0);
}

static inline void show_caster_side(u8 end, int is_visible)
{
	for (u8 slot = first_slot_of(battle.caster); slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			set_actor_visible(slot, is_visible);
	}
}

#endif
