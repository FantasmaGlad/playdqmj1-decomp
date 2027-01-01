#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void place_in_view(int number, int stream)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	launch_on_target(number, 0);
	follow_strike();
}

void cast_effect_100_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_100();
}

void cast_effect_100(void)
{
	strike_in_view(100, 19, 1);
}

void cast_effect_101_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_101();
}

void cast_effect_101(void)
{
	strike_in_view(101, 19, 0);
}

void cast_effect_102_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_102();
}

void cast_effect_102(void)
{
	place_in_view(102, 20);
}

void cast_effect_103_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_103();
}

void cast_effect_103(void)
{
	place_in_view(103, 21);
}

void cast_effect_115_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_115();
}

void cast_effect_115(void)
{
	launch_in_view(115, 25);
}

void cast_effect_116_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_116();
}

void cast_effect_116(void)
{
	launch_in_view(116, 25);
}

void cast_effect_117_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_117();
}

void cast_effect_117(void)
{
	launch_in_view(117, 26);
}

void cast_effect_118_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_118();
}

void cast_effect_118(void)
{
	if (!runs_effect(118))
		return;
	play_sound_stream(27);
	launch_from_stand(118);
	staging.effect_step = 2;
	staging.camera_step = 0;
	view_target_side();
	staging.camera_script = 7;
}

void cast_effect_110_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_110();
}

void cast_effect_110(void)
{
	launch_in_view(110, 111);
}

void cast_effect_111_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_111();
}

void cast_effect_111(void)
{
	launch_in_view(111, 111);
}

void cast_effect_112_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_112();
}

void cast_effect_112(void)
{
	launch_in_view(112, 112);
}

void cast_effect_113_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_113();
}

void cast_effect_113(void)
{
	launch_in_view(113, 113);
}

void cast_effect_105_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_105();
}
