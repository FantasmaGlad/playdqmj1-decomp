#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "sound/effect.h"

static inline void launch_turned(int number)
{
	struct vector from = stands[battle.caster];
	s32 count = effects.count;
	s32 handle = arm9_02038024(number, from);

	effects.handles[count] = handle;
	arm9_0203816c(handle, actors[battle.target].angle);
	effects.count++;
}

void cast_effect_41(void)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(41);
		break;
	case 1:
		arm9_02037e40(41);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(116);
		cast_on_target_side(41, 0);
		staging.effect_step = 2;
		staging.camera_step = 0;
		view_target_side();
		staging.camera_script = 7;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(41);
		break;
	}
}

void cast_effect_51(void)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(51);
		break;
	case 1:
		arm9_02037e40(51);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(114);
		launch_turned(51);
		staging.effect_step = 2;
		staging.camera_step = 0;
		view_target_side();
		staging.camera_script = 7;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(51);
		break;
	}
}

void cast_effect_249(void)
{
	cast_on_staged_slot(249, 91);
}

void cast_effect_210_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_210();
}
