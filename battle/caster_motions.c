#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "nintendo/math.h"

s32 heading_to_target(void)
{
	const struct vector *caster;
	struct vector target;

	overlay1_021c78d4(&actors[battle.target].model, &target);
	caster = &actors[battle.caster].position;
	return divide_fixed(
		angle_of(target.x - caster->x, target.z - caster->z), 71);
}

static inline int acting_slot(void)
{
	return is_answered() ? battle.kept_caster : battle.caster;
}

static inline void settle_model(struct model *model)
{
	struct vector position;

	overlay1_021c78d4(model, &position);
	place_model(model, position.x, position.y, position.z);
	overlay1_021c7680(model, 0, 0);
}

static void await_motion(int slot, int mark)
{
	struct actor *actor = &actors[slot];
	struct vector stand;

	if (motion_is_over(&actor->model)) {
		settle_model(&actor->model);
		stand = stands[slot];
		turn_model_to(&actor->model, &stand);
		actor->marks_reached[mark] = 1;
		staging.caster_step = 2;
	} else if (actor->marks_reached[mark]) {
		staging.caster_step = 2;
	}
}

static inline void play_motion(int motion, int mark)
{
	int slot = acting_slot();

	switch (staging.caster_step) {
	case 0:
		start_motion(slot, motion);
		staging.caster_step = 1;
		break;
	case 1:
		await_motion(slot, mark);
		break;
	}
}

void overlay1_021ca0d8(void)
{
	staging.caster_step = 2;
}

void overlay1_021ca0ec(void)
{
	start_motion(battle.target, MOTION_IDLE);
	staging.caster_step = 2;
}

void overlay1_021ca118(void)
{
	int slot = acting_slot();

	switch (staging.caster_step) {
	case 0:
		start_motion(slot, MOTION_1);
		start_turn(slot, heading_to_target(), 0);
		staging.caster_step = 1;
		break;
	case 1:
		await_motion(slot, 0);
		break;
	}
}

void overlay1_021ca2a8(void)
{
	start_motion(battle.caster, MOTION_IDLE);
	staging.caster_step = 2;
}

void overlay1_021ca2d4(void)
{
	play_motion(MOTION_2, 1);
}

void overlay1_021ca450(void)
{
	play_motion(MOTION_3, 2);
}

void overlay1_021ca5cc(void)
{
	play_motion(MOTION_4, 3);
}

static inline int struck_slot(void)
{
	int slot = battle.target;

	if (is_covered(battle.target))
		slot = battle.interceptors[side_of(battle.target)].slot;
	return slot;
}

static void await_hurt_motion(int slot)
{
	struct model *model = &actors[slot].model;

	if (!motion_is_over(model))
		return;
	if (fighters[slot].hp > hits[slot].amount)
		settle_model(model);
	staging.caster_step = 2;
}

void overlay1_021ca748(void)
{
	switch (staging.caster_step) {
	case 0:
		if (hits[battle.target].kind == HIT_DRAIN) {
			staging.caster_step = 2;
			return;
		}
		start_motion(struck_slot(), MOTION_HURT);
		staging.caster_step = 1;
		break;
	case 1:
		await_hurt_motion(struck_slot());
		break;
	}
}
