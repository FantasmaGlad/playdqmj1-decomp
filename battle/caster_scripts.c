#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/hit.h"
#include "battle/script_steps.h"
#include "battle/sides.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "sound/effect.h"

static inline bool is_hurt(int slot)
{
	return hits[slot].amount && hits[slot].kind != HIT_DRAIN &&
	       !hits[slot].reflected;
}

static inline u8 receiver_of(int slot)
{
	u8 receiver = slot;

	if (is_covered(receiver))
		receiver = battle.interceptors[side_of(slot)].slot;
	return receiver;
}

static inline void hurt_side(int end)
{
	for (int slot = battle.target; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && is_hurt(slot))
			start_motion(receiver_of(slot), MOTION_HURT);
	}
}

static inline bool is_still_hurt(int slot)
{
	u8 receiver = receiver_of(slot);
	struct actor *actor = &actors[receiver];

	if (!actor->moving)
		return false;
	if (!motion_is_over(&actor->model))
		return true;
	if (fighters[receiver].hp > hits[receiver].amount) {
		actor->moving = 0;
		settle_in_pose(&receiver, 0);
	}
	return false;
}

static inline int count_still_hurt(int end)
{
	int count = 0;

	for (int slot = battle.target; slot < end; slot++) {
		if (actors[slot].moving && is_hurt(slot) && is_still_hurt(slot))
			count++;
	}
	return count;
}

void hurt_target_side(void)
{
	int end = end_of_side(battle.target);

	switch (staging.caster_step) {
	case 0:
		hurt_side(end);
		staging.caster_step = 1;
		break;
	case 1:
		if (count_still_hurt(end) < 1)
			staging.caster_step = 2;
		break;
	}
}

void return_target_after_miss(void)
{
	start_motion(battle.target, MOTION_IDLE);
	staging.caster_step = 2;
}

void hurt_caster(void)
{
	switch (staging.caster_step) {
	case 0:
		start_motion(battle.caster, MOTION_HURT);
		staging.caster_step = 1;
		break;
	case 1:
		if (!motion_is_over(&actors[battle.caster].model))
			break;
		if (fighters[battle.caster].hp)
			settle_in_pose(&battle.caster, 0);
		staging.caster_step = 2;
		break;
	}
}

void hurt_target(void)
{
	switch (staging.caster_step) {
	case 0:
		start_motion(battle.target, MOTION_HURT);
		staging.caster_step = 1;
		break;
	case 1:
		if (!motion_is_over(&actors[battle.target].model))
			break;
		if (fighters[battle.target].hp > hits[battle.target].amount)
			settle_in_pose(&battle.target, 0);
		staging.caster_step = 2;
		break;
	}
}

void hide_caster(void)
{
	set_actor_visible(battle.caster, 0);
	staging.caster_step = 2;
}

void play_caster_poses_4_and_5(void)
{
	switch (staging.caster_step) {
	case 0:
		set_actor_pose(battle.caster, 4);
		play_sound_effect(144);
		staging.caster_step = 1;
		break;
	case 1:
		if (!motion_is_over(&actors[battle.caster].model))
			break;
		settle_in_pose(&battle.caster, 5);
		play_sound_effect(145);
		staging.caster_step = 2;
		staging.camera_step = 0;
		pan_over_target_side();
		staging.camera_script = 11;
		break;
	}
}

void play_caster_poses_8_and_9(void)
{
	u8 end = end_of_side(battle.caster);

	switch (staging.caster_step) {
	case 0:
		set_actor_pose(battle.caster, 8);
		show_caster_side(end, 0);
		staging.caster_step = 1;
		break;
	case 1:
		if (!motion_is_over(&actors[battle.caster].model))
			break;
		settle_in_pose(&battle.caster, 9);
		staging.caster_step = 2;
		break;
	}
}
