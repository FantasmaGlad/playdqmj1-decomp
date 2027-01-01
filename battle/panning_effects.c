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

void cast_effect_150_with_side_pan(void)
{
	strike_with_camera_11(150, 43);
}

void cast_effect_152(void)
{
	strike_at_once(152, 44, 0);
}

void cast_effect_152_for_side(void)
{
	cast_effect_152();
}

void cast_effect_155(void)
{
	strike_at_once(155, 43, 0);
}

void cast_effect_155_with_side_pan(void)
{
	strike_with_camera_11(155, 43);
}

void cast_effect_157(void)
{
	strike_at_once(157, 44, 0);
}

void cast_effect_157_for_side(void)
{
	cast_effect_157();
}

void cast_effect_160(void)
{
	strike_at_once(160, 43, 0);
}

void cast_effect_160_with_side_pan(void)
{
	strike_with_camera_11(160, 43);
}

void cast_effect_162(void)
{
	strike_at_once(162, 44, 0);
}

void cast_effect_162_for_side(void)
{
	cast_effect_162();
}

void cast_effect_165(void)
{
	strike_at_once(165, 43, 0);
}

void cast_effect_165_with_side_pan(void)
{
	strike_with_camera_11(165, 43);
}

void cast_effect_167(void)
{
	strike_at_once(167, 44, 0);
}

void cast_effect_167_for_side(void)
{
	cast_effect_167();
}

void cast_effect_170_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effect_170();
}

void cast_effect_170(void)
{
	if (!runs_effect(170))
		return;
	play_sound_stream(45);
	launch_from_stand(170);
	staging.effect_step = 2;
	start_camera_11();
}

void cast_effect_135(void)
{
	strike_at_once(135, 94, 1);
}

void cast_effect_138_after_135(void)
{
	sound_and_cast_on_caster(138, 77);
}

void cast_effect_171(void)
{
	strike_at_once(171, 46, 1);
}

void cast_effect_171_for_side(void)
{
	cast_effect_171();
}
