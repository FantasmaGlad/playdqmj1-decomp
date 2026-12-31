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

void overlay1_021cbc80(void)
{
	if (runs_past_mark(1))
		overlay1_021cbcf4();
}

void overlay1_021cbcf4(void)
{
	strike_in_view(100, 19, 1);
}

void overlay1_021cbe4c(void)
{
	if (runs_past_mark(1))
		overlay1_021cbec0();
}

void overlay1_021cbec0(void)
{
	strike_in_view(101, 19, 0);
}

void overlay1_021cc018(void)
{
	if (runs_past_mark(1))
		overlay1_021cc08c();
}

void overlay1_021cc08c(void)
{
	place_in_view(102, 20);
}

void overlay1_021cc1b8(void)
{
	if (runs_past_mark(1))
		overlay1_021cc22c();
}

void overlay1_021cc22c(void)
{
	place_in_view(103, 21);
}

void overlay1_021cc358(void)
{
	if (runs_past_mark(1))
		overlay1_021cc3cc();
}

void overlay1_021cc3cc(void)
{
	launch_in_view(115, 25);
}

void overlay1_021cc518(void)
{
	if (runs_past_mark(1))
		overlay1_021cc58c();
}

void overlay1_021cc58c(void)
{
	launch_in_view(116, 25);
}

void overlay1_021cc6d8(void)
{
	if (runs_past_mark(1))
		overlay1_021cc74c();
}

void overlay1_021cc74c(void)
{
	launch_in_view(117, 26);
}

void overlay1_021cc898(void)
{
	if (runs_past_mark(1))
		overlay1_021cc90c();
}

void overlay1_021cc90c(void)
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

void overlay1_021cca58(void)
{
	if (runs_past_mark(1))
		overlay1_021ccacc();
}

void overlay1_021ccacc(void)
{
	launch_in_view(110, 111);
}

void overlay1_021ccc18(void)
{
	if (runs_past_mark(1))
		overlay1_021ccc8c();
}

void overlay1_021ccc8c(void)
{
	launch_in_view(111, 111);
}

void overlay1_021ccdd8(void)
{
	if (runs_past_mark(1))
		overlay1_021cce4c();
}

void overlay1_021cce4c(void)
{
	launch_in_view(112, 112);
}

void overlay1_021ccf98(void)
{
	if (runs_past_mark(1))
		overlay1_021cd00c();
}

void overlay1_021cd00c(void)
{
	launch_in_view(113, 113);
}

void overlay1_021cd158(void)
{
	if (runs_past_mark(1))
		overlay1_021cd1cc();
}
