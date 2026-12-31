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

void overlay1_021cd1cc(void)
{
	strike_in_view(105, 22, 0);
}

void overlay1_021cd324(void)
{
	if (runs_past_mark(1))
		launch_in_view(106, 22);
}

void overlay1_021cd4d0(void)
{
	launch_in_view(106, 22);
}

void overlay1_021cd61c(void)
{
	if (runs_past_mark(1))
		overlay1_021cd690();
}

void overlay1_021cd690(void)
{
	launch_in_view(107, 23);
}

void overlay1_021cd7dc(void)
{
	if (runs_past_mark(1))
		overlay1_021cd850();
}

void overlay1_021cd850(void)
{
	launch_in_view(108, 24);
}

void overlay1_021cd99c(void)
{
	if (runs_past_mark(1))
		overlay1_021cda10();
}

void overlay1_021cda10(void)
{
	strike_in_view(120, 28, 1);
}

void overlay1_021cdb68(void)
{
	if (runs_past_mark(1))
		overlay1_021cdbdc();
}

void overlay1_021cdbdc(void)
{
	strike_in_view(121, 28, 1);
}

void overlay1_021cdd34(void)
{
	if (runs_past_mark(1))
		overlay1_021cdda8();
}

void overlay1_021cdda8(void)
{
	strike_in_view(122, 29, 1);
}

void overlay1_021cdf00(void)
{
	if (runs_past_mark(1))
		overlay1_021cdf74();
}

void overlay1_021cdf74(void)
{
	strike_in_view(123, 30, 1);
}

void overlay1_021ce0cc(void)
{
	if (!runs_effect(125))
		return;
	play_sound_stream(34);
	cast_on_target(125, 0);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void overlay1_021ce214(void)
{
	overlay1_021ce0cc();
}

void overlay1_021ce220(void)
{
	if (runs_past_mark(1))
		overlay1_021ce294();
}

void overlay1_021ce294(void)
{
	launch_in_view(127, 35);
}

void overlay1_021ce3e0(void)
{
	strike_with_sound(130, 36, 76);
}

void overlay1_021ce528(void)
{
	strike_with_sound(131, 36, 76);
}
