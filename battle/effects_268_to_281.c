#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void launch(int number, struct vector from, const u8 *facing)
{
	s32 count = effects.count;
	s32 handle = arm9_02038024(number, from);

	effects.handles[count] = handle;
	arm9_0203816c(handle, facings[*facing]);
	effects.count++;
}

static inline void launch_mirrored(int number, int origin, const u8 *facing)
{
	struct vector from = stands[origin];

	from.z = -from.z;
	launch(number, from, facing);
}

void cast_effect_268_on_mark(void)
{
	if (!runs_effect(268))
		return;
	if (!actors[battle.caster].marks_reached[3])
		return;
	play_sound_stream(45);
	cast_on_target_side(268, 1);
	staging.effect_step = 2;
	staging.camera_step = 0;
	view_target_side();
	staging.camera_script = 7;
}

void cast_effect_270(void)
{
	launch_on_mark(270, 45);
}

void cast_effect_271(void)
{
	launch_on_mark(271, 105);
}

void cast_effect_272(void)
{
	if (!runs_effect(272))
		return;
	play_sound_stream(99);
	launch_mirrored(272, battle.caster, &battle.target);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_273(void)
{
	if (!runs_effect(273))
		return;
	play_sound_stream(99);
	cast_on_target(273, 1);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_274(void)
{
	if (!runs_effect(274))
		return;
	play_sound_stream(99);
	launch(274, stands[battle.caster], &battle.target);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_275(void)
{
	if (!runs_effect(275))
		return;
	if (staging.moment != 3)
		launch(275, stands[battle.caster], &battle.target);
	else
		launch_mirrored(275, battle.caster, &battle.caster);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_276(void)
{
	strike_on_mark(276, 100);
}

void cast_effect_277(void)
{
	strike_on_mark(277, 101);
}

void cast_effect_278(void)
{
	if (!runs_effect(278))
		return;
	play_sound_stream(102);
	cast_on_fighter(278, &battle.caster, 1);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_279(void)
{
	strike_at_once(279, 103, 1);
}

void cast_effect_280(void)
{
	strike_at_once(280, 103, 1);
}

void cast_effect_281(void)
{
	bool swapped = battle.reactions.unknown_0_7;
	u8 origin = swapped ? battle.target : battle.caster;
	u8 facing = swapped ? battle.caster : battle.target;

	if (!runs_effect(281))
		return;
	play_sound_stream(100);
	launch_mirrored(281, origin, &facing);
	staging.effect_step = 2;
}
