#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "sound/effect.h"

static inline void attach_on_target(int number)
{
	struct model *model = &actors[battle.target].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, 0);

	effects.handles[count] = handle;
	fit_effect(&actors[battle.target].model, effects.handles[count]);
	arm9_0203816c(effects.handles[effects.count],
		      actors[battle.target].angle);
	effects.count++;
}

static inline void launch_near_end(int number, int stream)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (frame < length - 0x5000)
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

static inline void place_near_end(int number, int stream)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(stream);
		launch_on_target(number, 0);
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

static inline void attach_near_end(int number, int stream)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(stream);
		attach_on_target(number);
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

void cast_effect_21(void)
{
	launch_near_end(21, 118);
}

void cast_effect_22(void)
{
	launch_near_end(22, 119);
}

void cast_effect_23(void)
{
	place_near_end(23, 126);
}

void cast_effect_24(void)
{
	launch_near_end(24, 126);
}

void cast_effect_25(void)
{
	launch_near_end(25, 127);
}

void cast_effect_30(void)
{
	place_near_end(30, 120);
}

void cast_effect_31(void)
{
	launch_near_end(31, 120);
}

void cast_effect_32(void)
{
	launch_near_end(32, 121);
}

void cast_effect_33(void)
{
	attach_near_end(33, 128);
}

void cast_effect_34(void)
{
	launch_near_end(34, 128);
}

void cast_effect_35(void)
{
	launch_near_end(35, 128);
}

void cast_effect_40(void)
{
	attach_near_end(40, 116);
}

void cast_effect_42(void)
{
	launch_near_end(42, 117);
}

void cast_effect_43(void)
{
	attach_near_end(43, 124);
}

void cast_effect_44(void)
{
	launch_near_end(44, 124);
}

void cast_effect_45(void)
{
	launch_near_end(45, 125);
}

void cast_effect_50(void)
{
	attach_near_end(50, 114);
}

void cast_effect_52(void)
{
	launch_near_end(52, 115);
}

void cast_effect_53(void)
{
	place_near_end(53, 122);
}

void cast_effect_54(void)
{
	launch_near_end(54, 122);
}

void cast_effect_55(void)
{
	launch_near_end(55, 123);
}
