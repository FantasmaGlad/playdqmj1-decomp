#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void start_camera_11(void)
{
	staging.camera_step = 0;
	pan_over_target_side();
	staging.camera_script = 11;
}

static inline void strike_with_camera_11(int number, int stream)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	cast_on_target(number, 0);
	staging.effect_step = 2;
	start_camera_11();
}

void overlay1_021cf898(void)
{
	strike_with_camera_11(150, 43);
}

void overlay1_021cf9f0(void)
{
	strike_at_once(152, 44, 0);
}

void overlay1_021cfb30(void)
{
	overlay1_021cf9f0();
}

void overlay1_021cfb3c(void)
{
	strike_at_once(155, 43, 0);
}

void overlay1_021cfc7c(void)
{
	strike_with_camera_11(155, 43);
}

void overlay1_021cfdd4(void)
{
	strike_at_once(157, 44, 0);
}

void overlay1_021cff14(void)
{
	overlay1_021cfdd4();
}

void overlay1_021cff20(void)
{
	strike_at_once(160, 43, 0);
}

void overlay1_021d0060(void)
{
	strike_with_camera_11(160, 43);
}

void overlay1_021d01b8(void)
{
	strike_at_once(162, 44, 0);
}

void overlay1_021d02f8(void)
{
	overlay1_021d01b8();
}

void overlay1_021d0304(void)
{
	strike_at_once(165, 43, 0);
}

void overlay1_021d0444(void)
{
	strike_with_camera_11(165, 43);
}

void overlay1_021d059c(void)
{
	strike_at_once(167, 44, 0);
}

void overlay1_021d06dc(void)
{
	overlay1_021d059c();
}

void overlay1_021d06e8(void)
{
	if (runs_past_mark(1))
		overlay1_021d075c();
}

void overlay1_021d075c(void)
{
	if (!runs_effect(170))
		return;
	play_sound_stream(45);
	launch_from_stand(170);
	staging.effect_step = 2;
	start_camera_11();
}

void overlay1_021d08a8(void)
{
	strike_at_once(135, 94, 1);
}

void overlay1_021d09e8(void)
{
	sound_and_cast_on_caster(138, 77);
}

void overlay1_021d0b28(void)
{
	strike_at_once(171, 46, 1);
}

void overlay1_021d0c68(void)
{
	overlay1_021d0b28();
}
