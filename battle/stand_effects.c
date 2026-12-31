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
	s32 length = overlay1_021c74a8(battle.caster);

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
	s32 length = overlay1_021c74a8(battle.caster);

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
	s32 length = overlay1_021c74a8(battle.caster);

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

void overlay1_021d51d0(void)
{
	launch_near_end(21, 118);
}

void overlay1_021d5350(void)
{
	launch_near_end(22, 119);
}

void overlay1_021d54d0(void)
{
	place_near_end(23, 126);
}

void overlay1_021d5628(void)
{
	launch_near_end(24, 126);
}

void overlay1_021d57a8(void)
{
	launch_near_end(25, 127);
}

void overlay1_021d5928(void)
{
	place_near_end(30, 120);
}

void overlay1_021d5a80(void)
{
	launch_near_end(31, 120);
}

void overlay1_021d5c00(void)
{
	launch_near_end(32, 121);
}

void overlay1_021d5d80(void)
{
	attach_near_end(33, 128);
}

void overlay1_021d5f04(void)
{
	launch_near_end(34, 128);
}

void overlay1_021d6084(void)
{
	launch_near_end(35, 128);
}

void overlay1_021d6204(void)
{
	attach_near_end(40, 116);
}

void overlay1_021d6524(void)
{
	launch_near_end(42, 117);
}

void overlay1_021d66a4(void)
{
	attach_near_end(43, 124);
}

void overlay1_021d6828(void)
{
	launch_near_end(44, 124);
}

void overlay1_021d69a8(void)
{
	launch_near_end(45, 125);
}

void overlay1_021d6b28(void)
{
	attach_near_end(50, 114);
}

void overlay1_021d6e34(void)
{
	launch_near_end(52, 115);
}

void overlay1_021d6fb4(void)
{
	place_near_end(53, 122);
}

void overlay1_021d710c(void)
{
	launch_near_end(54, 122);
}

void overlay1_021d728c(void)
{
	launch_near_end(55, 123);
}
