#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void overlay1_021d75b8(void)
{
	strike_in_view(210, 31, 1);
}

void overlay1_021d7710(void)
{
	if (runs_past_mark(1))
		overlay1_021d7784();
}

void overlay1_021d7784(void)
{
	strike_in_view(211, 31, 1);
}

void overlay1_021d78dc(void)
{
	if (runs_past_mark(1))
		overlay1_021d7950();
}

void overlay1_021d7950(void)
{
	strike_in_view(212, 32, 1);
}

void overlay1_021d7aa8(void)
{
	if (runs_past_mark(1))
		overlay1_021d7b1c();
}

void overlay1_021d7b1c(void)
{
	strike_in_view(213, 33, 1);
}

void overlay1_021d7c74(void)
{
	if (!runs_effect(252))
		return;
	play_sound_stream(108);
	attach_to_caster(252, 0);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void overlay1_021d7dbc(void)
{
	strike_on_mark(253, 108);
}

void overlay1_021d7f34(void)
{
	strike_on_mark(254, 108);
}

void overlay1_021d80ac(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d80e0();
}

void overlay1_021d80e0(void)
{
	launch_in_view(241, 89);
}

void overlay1_021d822c(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d8260();
}

void overlay1_021d8260(void)
{
	launch_in_view(242, 89);
}

void overlay1_021d83ac(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d83e0();
}

void overlay1_021d83e0(void)
{
	launch_in_view(243, 90);
}

void overlay1_021d852c(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d8560();
}

void overlay1_021d8560(void)
{
	launch_in_view(244, 90);
}

void overlay1_021d86ac(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d86e0();
}

void overlay1_021d86e0(void)
{
	launch_in_view(245, 89);
}

void overlay1_021d882c(void)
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
