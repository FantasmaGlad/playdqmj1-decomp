#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"

void overlay1_021d12bc(void)
{
	if (!runs_past_mark(1))
		return;
	overlay1_021d1330();
}

void overlay1_021d1330(void)
{
	launch_at_once(182, 52, 11);
}

void overlay1_021d1700(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d1734();
}

void overlay1_021d1734(void)
{
	launch_at_once(185, 54, 11);
}

void overlay1_021d1880(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d18b4();
}

void overlay1_021d18b4(void)
{
	launch_at_once(186, 54, 11);
}

void overlay1_021d1a00(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d1a34();
}

void overlay1_021d1a34(void)
{
	launch_at_once(187, 55, 11);
}

void overlay1_021d1b80(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d1bb4();
}

void overlay1_021d1bb4(void)
{
	launch_at_once(188, 56, 7);
}

void overlay1_021d1d00(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d1d34();
}

void overlay1_021d1d34(void)
{
	launch_at_once(190, 57, 11);
}

void overlay1_021d1e80(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d1eb4();
}

void overlay1_021d1eb4(void)
{
	launch_at_once(191, 57, 11);
}

void overlay1_021d2000(void)
{
	if (actors[battle.caster].marks_reached[2])
		overlay1_021d2034();
}
