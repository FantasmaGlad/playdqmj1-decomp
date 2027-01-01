#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void cast_effect_210(void)
{
	strike_in_view(210, 31, 1);
}

void cast_effect_211_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_211();
}

void cast_effect_211(void)
{
	strike_in_view(211, 31, 1);
}

void cast_effect_212_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_212();
}

void cast_effect_212(void)
{
	strike_in_view(212, 32, 1);
}

void cast_effect_213_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_213();
}

void cast_effect_213(void)
{
	strike_in_view(213, 33, 1);
}

void cast_effect_252(void)
{
	if (!runs_effect(252))
		return;
	play_sound_stream(108);
	attach_to_caster(252, 0);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_253(void)
{
	strike_on_mark(253, 108);
}

void cast_effect_254(void)
{
	strike_on_mark(254, 108);
}

void cast_effect_241_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_241();
}

void cast_effect_241(void)
{
	launch_in_view(241, 89);
}

void cast_effect_242_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_242();
}

void cast_effect_242(void)
{
	launch_in_view(242, 89);
}

void cast_effect_243_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_243();
}

void cast_effect_243(void)
{
	launch_in_view(243, 90);
}

void cast_effect_244_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_244();
}

void cast_effect_244(void)
{
	launch_in_view(244, 90);
}

void cast_effect_245_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_245();
}

void cast_effect_245(void)
{
	launch_in_view(245, 89);
}

void cast_effect_267(void)
{
	if (!runs_effect(267))
		return;
	if (!actors[battle.caster].marks_reached[3])
		return;
	play_sound_stream(43);
	attach_to_caster(267, 0);
	staging.effect_step = 2;
	staging.camera_step = 0;
	view_target();
	staging.camera_script = 6;
}
