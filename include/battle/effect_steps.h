#ifndef BATTLE_EFFECT_STEPS_H
#define BATTLE_EFFECT_STEPS_H

#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/stage_assets.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "sound/effect.h"

static inline void load_effect(int number)
{
	restore_effect_memory();
	load_effect_file(number, 0);
	staging.effect_step = 1;
}

static inline void await_effect(void)
{
	if (effects_are_over())
		staging.effect_step = 3;
}

static inline void unload_effect(int number)
{
	release_effect_file(number);
	staging.effect_step = 4;
}

static inline bool runs_effect(int number)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		return true;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
	return false;
}

static inline bool runs_past_mark(int mark)
{
	if (!actors[battle.caster].marks_reached[mark]) {
		cast_effects_10_11();
		if (staging.effect_step > 1)
			staging.effect_step = 2;
		return false;
	}
	if (!staging.unknown_18) {
		staging.effect_step = 0;
		staging.unknown_18 = 1;
	}
	return true;
}

static inline void place_on_target(s32 index)
{
	fit_effect(&actors[battle.target].model, effects.handles[index]);
	arm9_0203816c(effects.handles[effects.count],
		      actors[battle.target].angle);
	effects.count++;
}

static inline void cast_on_target(int number, int unknown_2)
{
	struct model *model = &actors[battle.target].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, unknown_2);

	effects.handles[count] = handle;
	place_on_target(count);
}

static inline void attach_to_caster(int number, int unknown_2)
{
	struct model *model = &actors[battle.caster].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, unknown_2);

	effects.handles[count] = handle;
	fit_effect(&actors[battle.caster].model, effects.handles[count]);
	arm9_0203816c(effects.handles[effects.count],
		      actors[battle.caster].angle);
	effects.count++;
}

static inline void launch_on_target(int number, int unknown_2)
{
	struct model *model = &actors[battle.target].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, unknown_2);

	effects.handles[count] = handle;
	arm9_0203816c(handle, actors[battle.target].angle);
	effects.count++;
}

static inline void cast_on_fighter(int number, const u8 *slot, int unknown_2)
{
	struct model *model = &actors[*slot].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, unknown_2);

	effects.handles[count] = handle;
	fit_effect(&actors[*slot].model, effects.handles[count]);
	arm9_0203816c(effects.handles[effects.count], actors[*slot].angle);
	effects.count++;
}

static inline void cast_on_caster(int number)
{
	attach_to_caster(number, 1);
}

static inline void cast_on_slot(int number, int slot, int unknown_2)
{
	s32 count = effects.count;

	effects.handles[count] =
		arm9_020380a8(number, &actors[slot].model, unknown_2);
	fit_effect(&actors[slot].model, effects.handles[count]);
	arm9_0203816c(effects.handles[effects.count], actors[slot].angle);
	effects.count++;
}

static inline int count_on_target_side(void)
{
	if (first_slot_of(battle.target) != battle.first_slot[1])
		return battle.count[0];
	return battle.count[1];
}

static inline void cast_on_target_side(int number, int unknown_2)
{
	int rank;

	for (rank = 0; rank < count_on_target_side(); rank++) {
		int slot = first_slot_of(battle.target) + rank;

		if (fighters[slot].standing)
			continue;
		cast_on_slot(number, slot, unknown_2);
	}
}

static inline void strike_at_once(int number, int stream, int unknown_2)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	cast_on_target(number, unknown_2);
	staging.effect_step = 2;
}

static inline void strike_near_end(int number, int stream, int unknown_2)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_1(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(stream);
		cast_on_target(number, unknown_2);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void sound_and_cast_on_caster(int number, int sound)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		play_sound_effect(sound);
		arm9_02037e40(number);
		cast_on_caster(number);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void launch_from_stand(int number)
{
	struct vector from = stands[battle.caster];
	s32 count = effects.count;
	s32 handle = arm9_02038024(number, from);

	effects.handles[count] = handle;
	arm9_0203816c(handle, facings[battle.target]);
	effects.count++;
}

static inline void launch_at_once(int number, int stream, int camera_script)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		play_sound_stream(stream);
		launch_from_stand(number);
		staging.effect_step = 2;
		staging.camera_step = 0;
		if (camera_script == 7)
			view_target_side();
		else
			pan_over_target_side();
		staging.camera_script = camera_script;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void strike_on_mark(int number, int stream)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (!actors[battle.caster].marks_reached[3])
			break;
		play_sound_stream(stream);
		cast_on_target(number, 1);
		staging.effect_step = 2;
		staging.camera_step = 0;
		view_target();
		staging.camera_script = 6;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void launch_on_mark(int number, int stream)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (!actors[battle.caster].marks_reached[3])
			break;
		play_sound_stream(stream);
		launch_from_stand(number);
		staging.effect_step = 2;
		staging.camera_step = 0;
		view_target_side();
		staging.camera_script = 7;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void cast_on_staged_slot(int number, int stream)
{
	int slot = staging.moment == 3 ? staging.slot : battle.target;

	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		play_sound_stream(stream);
		cast_on_slot(number, slot, 1);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

static inline void follow_strike(void)
{
	staging.effect_step = 2;
	staging.camera_step = 0;
	close_in_on_target();
	staging.camera_script = 10;
}

static inline void strike_in_view(int number, int stream, int unknown_2)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	cast_on_target(number, unknown_2);
	follow_strike();
}

static inline void launch_in_view(int number, int stream)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	launch_from_stand(number);
	staging.effect_step = 2;
	staging.camera_step = 0;
	pan_over_target_side();
	staging.camera_script = 11;
}

#endif
