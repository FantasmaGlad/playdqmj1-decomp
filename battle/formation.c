#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/scene.h"
#include "battle/sides.h"
#include "battle/teams.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "nintendo/math.h"

#define NO_MODEL (-1)
#define SHARED_MASTER_MODEL 11

static inline bool is_master_place(int slot)
{
	return (slot & 3) == 3;
}

static inline int fighter_model(int slot, int side)
{
	if (slot < battle.first_slot[side] + battle.count[side])
		return fighters[slot].species + MODELS_BEFORE_SPECIES;
	return NO_MODEL;
}

static inline int own_model(int slot)
{
	return is_master_place(slot) ? 0 : fighter_model(slot, 0);
}

static int foe_master_model(int slot)
{
	switch (battle.mode) {
	case BATTLE_WIFI_A:
		return 0;
	case BATTLE_WIFI_SYNCED:
	case BATTLE_WIFI_B:
	case BATTLE_ARENA:
		return SHARED_MASTER_MODEL;
	case BATTLE_TRAINER:
	case BATTLE_MODE_11:
	case BATTLE_MODE_21:
		return battle.trainer_record.model + 1;
	default:
		return fighter_model(slot, 1);
	}
}

static inline int foe_model(int slot)
{
	return is_master_place(slot) ? foe_master_model(slot)
				     : fighter_model(slot, 1);
}

static void place_actor(int slot, int number, int count)
{
	struct formation_row rows[MOST_FOES + 1] = {
		formation_distances,
		formation_headings[0],
		formation_headings[1],
		formation_headings[2],
	};
	struct vector focuses[2] = { formation_focuses[0],
				     formation_focuses[1] };
	const struct vector *focus = &focuses[side_of(slot)];
	struct vector at = formation_origin;
	s32 heading = rows[count].slots[slot];
	struct rotation rotation;

	at.z = rows[0].slots[slot];
	set_identity(&rotation);
	set_heading(&rotation, side_with(slot) ? heading : -heading);
	rotate_vector(&at, &rotation, &at);
	heading = angle_of(focus->x - at.x, focus->z - at.z);
	overlay1_021c6600(slot, number, at, divide_fixed(heading, 71));
}

void overlay1_021c1f7c(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		int side = side_with(slot);
		int number = side ? foe_model(slot) : own_model(slot);

		if (number != NO_MODEL)
			place_actor(slot, number, battle.count[side]);
		if (fighters[slot].standing == STANDING_FALLEN) {
			actors[slot].model.opacity = 0;
			overlay1_021c72e8(slot, 0);
		}
	}
}
