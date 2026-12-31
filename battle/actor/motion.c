#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "lib/vector.h"
#include "skill/skill.h"
#include "sound/effect.h"

void overlay1_021c6f04(int slot, int pose)
{
	struct actor *actor = &actors[slot];

	if (!actor->loaded)
		return;
	actor->unknown_1f8 = 0;
	actor->former_pose = actor->pose;
	actor->pose = pose;
	overlay1_021c7680(&actor->model, pose, 0);
}

static inline void clear_progress(struct actor *actor)
{
	int mark;

	for (mark = 0; mark < ACTOR_MARKS; mark++)
		actor->marks_reached[mark] = 0;
	actor->unknown_1f8 = 0;
	actor->sliding = 0;
	actor->turning = 0;
	actor->fading_out = 0;
	actor->fading_in = 0;
}

void start_motion(int slot, int motion)
{
	struct actor *actor = &actors[slot];

	if (actor->is_master || !actor->loaded)
		return;
	clear_progress(actor);
	actor->moving = 1;
	actor->former_motion = actor->motion;
	actor->motion = motion;
	switch (motion) {
	case MOTION_IDLE:
		overlay1_021c6f04(slot, 0);
		break;
	case MOTION_1:
		overlay1_021c6f04(slot, 1);
		actor->steps = 0;
		actor->last_position = actor->model.position;
		break;
	case MOTION_2:
		overlay1_021c6f04(slot, 3);
		break;
	case MOTION_3:
	case MOTION_4:
		overlay1_021c6f04(slot, 2);
		break;
	case MOTION_HURT:
		overlay1_021c6f04(slot, 4);
		break;
	case MOTION_FADE_OUT:
		actor->fading_out = 1;
		actor->fade_out = OPAQUE_MODEL;
		break;
	case MOTION_FADE_IN:
		overlay1_021c6f04(slot, 0);
		actor->fading_in = 1;
		actor->fade_in = 0;
		break;
	}
}

bool overlay1_021c736c(int slot)
{
	struct actor *actor = &actors[slot];
	struct vector at;

	if (actor->model.animation->frame < end_of_motion(actor))
		return false;
	actor->moving = 0;
	overlay1_021c78d4(&actor->model, &at);
	place_model(&actor->model, at.x, at.y, at.z);
	start_motion(slot, MOTION_IDLE);
	actor->sliding = 0;
	start_turn(slot, actor->home_angle, 0);
	overlay1_021c71f0(slot);
	return true;
}

static inline bool has_moved(const struct vector *from, const struct vector *to)
{
	struct vector way = subtract(from, to);
	s64 square = dot_exact(&way, &way) >> FIXED_SHIFT;

	return square < -0xcd || square > 0xcd;
}

static void step_forward(int slot, s32 frame, const struct mark_frames *marks)
{
	struct actor *actor = &actors[slot];

	if (has_moved(&actor->last_position, &actor->model.position) &&
	    actor->steps++ % 12 == 0 && fighters[slot].step_sound != NO_SOUND)
		play_sound_effect(fighters[slot].step_sound);
	actor->last_position = actor->model.position;
	if (!overlay1_021c736c(slot) && frame == marks->motion_1)
		actor->marks_reached[0] = 1;
}

static inline bool is_spared_for_scouting(int slot)
{
	return battle.scouting[side_of(battle.caster)] == SCOUTING_UNDER_WAY &&
	       skill_spares_scouted(battle.skill) &&
	       slot == battle.scouting_targets[side_of(battle.caster)];
}

static void suffer(int slot)
{
	struct actor *actor = &actors[slot];

	if (actor->model.animation->frame < end_of_motion(actor))
		return;
	if (is_spared_for_scouting(slot) ||
	    fighters[slot].hp > hits[slot].amount)
		overlay1_021c736c(slot);
	actor->moving = 0;
}

static void fade_out(int slot)
{
	struct actor *actor = &actors[slot];

	if (!actor->fading_out)
		return;
	if (actor->fade_out < 2) {
		actor->fade_out -= 2;
	} else {
		actor->moving = 0;
		actor->fading_out = 0;
		actor->fade_out = 0;
		actor->visible = 0;
		overlay1_021c6f04(slot, 0);
	}
	actor->model.opacity = actor->fade_out;
}

static void fade_in(int slot)
{
	struct actor *actor = &actors[slot];

	if (!actor->fading_in)
		return;
	if (actor->fade_in < 29) {
		actor->fade_in += 2;
		actor->visible = 1;
	} else {
		actor->moving = 0;
		actor->fading_in = 0;
		actor->fade_in = 0;
		overlay1_021c6f04(slot, 0);
	}
	actor->model.opacity = actor->fade_in;
}

void overlay1_021c6b1c(int slot)
{
	struct actor *actor = &actors[slot];
	const struct mark_frames *marks = &mark_frames[actor->number];
	s32 frame = actor->model.animation->frame;

	if (actor->is_master)
		return;
	switch (actor->motion) {
	case MOTION_IDLE:
		actor->moving = 0;
		break;
	case MOTION_1:
		step_forward(slot, frame, marks);
		break;
	case MOTION_2:
		if (overlay1_021c736c(slot) || frame == marks->motion_2)
			actor->marks_reached[1] = 1;
		break;
	case MOTION_3:
		if (overlay1_021c736c(slot) || frame == marks->motion_3)
			actor->marks_reached[2] = 1;
		break;
	case MOTION_4:
		actor->marks_reached[3] = overlay1_021c736c(slot);
		break;
	case MOTION_HURT:
		suffer(slot);
		break;
	case MOTION_FADE_OUT:
		fade_out(slot);
		break;
	case MOTION_FADE_IN:
		fade_in(slot);
		break;
	}
}
