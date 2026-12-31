#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"

void overlay1_021d2034(void)
{
	launch_at_once(192, 58, 11);
}

void overlay1_021d2180(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d21b4();
}

void overlay1_021d21b4(void)
{
	launch_at_once(193, 59, 7);
}

void overlay1_021d2300(void)
{
	strike_near_end(195, 60, 1);
}

void overlay1_021d246c(void)
{
	strike_near_end(196, 61, 1);
}

void overlay1_021d25d8(void)
{
	strike_near_end(215, 68, 1);
}

void overlay1_021d2744(void)
{
	strike_near_end(216, 69, 1);
}

void overlay1_021d28b0(void)
{
	strike_near_end(197, 62, 1);
}

void overlay1_021d2a1c(void)
{
	strike_near_end(198, 63, 1);
}

void overlay1_021d2b88(void)
{
	strike_near_end(200, 64, 1);
}

void overlay1_021d2cf4(void)
{
	strike_near_end(201, 65, 1);
}

void overlay1_021d2e60(void)
{
	strike_near_end(202, 66, 1);
}

void overlay1_021d2fcc(void)
{
	strike_near_end(203, 67, 1);
}
