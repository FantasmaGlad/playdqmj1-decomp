#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void strike_with_sound(int number, int stream, int sound)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	play_sound_effect(sound);
	cast_on_target(number, 1);
	staging.effect_step = 2;
}

void cast_effect_105(void)
{
	strike_in_view(105, 22, 0);
}

void cast_effect_106_past_mark(void)
{
	if (runs_past_mark(1))
		launch_in_view(106, 22);
}

void cast_effect_106(void)
{
	launch_in_view(106, 22);
}

void cast_effect_107_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_107();
}

void cast_effect_107(void)
{
	launch_in_view(107, 23);
}

void cast_effect_108_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_108();
}

void cast_effect_108(void)
{
	launch_in_view(108, 24);
}

void cast_effect_120_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_120();
}

void cast_effect_120(void)
{
	strike_in_view(120, 28, 1);
}

void cast_effect_121_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_121();
}

void cast_effect_121(void)
{
	strike_in_view(121, 28, 1);
}

void cast_effect_122_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_122();
}

void cast_effect_122(void)
{
	strike_in_view(122, 29, 1);
}

void cast_effect_123_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_123();
}

void cast_effect_123(void)
{
	strike_in_view(123, 30, 1);
}

void cast_effect_125(void)
{
	if (!runs_effect(125))
		return;
	play_sound_stream(34);
	cast_on_target(125, 0);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_125_for_side(void)
{
	cast_effect_125();
}

void cast_effect_127_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_127();
}

void cast_effect_127(void)
{
	launch_in_view(127, 35);
}

void cast_effect_130_on_target(void)
{
	strike_with_sound(130, 36, 76);
}

void cast_effect_131_on_target(void)
{
	strike_with_sound(131, 36, 76);
}
