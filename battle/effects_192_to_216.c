#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"

void cast_effect_192(void)
{
	launch_at_once(192, 58, 11);
}

void cast_effect_193_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_193();
}

void cast_effect_193(void)
{
	launch_at_once(193, 59, 7);
}

void cast_effect_195(void)
{
	strike_near_end(195, 60, 1);
}

void cast_effect_196(void)
{
	strike_near_end(196, 61, 1);
}

void cast_effect_215(void)
{
	strike_near_end(215, 68, 1);
}

void cast_effect_216(void)
{
	strike_near_end(216, 69, 1);
}

void cast_effect_197(void)
{
	strike_near_end(197, 62, 1);
}

void cast_effect_198(void)
{
	strike_near_end(198, 63, 1);
}

void cast_effect_200(void)
{
	strike_near_end(200, 64, 1);
}

void cast_effect_201(void)
{
	strike_near_end(201, 65, 1);
}

void cast_effect_202(void)
{
	strike_near_end(202, 66, 1);
}

void cast_effect_203(void)
{
	strike_near_end(203, 67, 1);
}
