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

	overlay1_021c78d4(&actors[*slot].model, &origin);
	place_model(&actors[*slot].model, origin.x, origin.y, origin.z);
	overlay1_021c7680(&actors[*slot].model, pose, 0);
}

static inline void show_caster_side(u8 end, int is_visible)
{
	for (u8 slot = first_slot_of(battle.caster); slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			overlay1_021c72e8(slot, is_visible);
	}
}

#endif
