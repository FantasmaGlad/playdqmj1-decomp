#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"

void cast_effect_182_past_mark(void)
{
	if (!runs_past_mark(1))
		return;
	cast_effect_182();
}

void cast_effect_182(void)
{
	launch_at_once(182, 52, 11);
}

void cast_effect_185_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_185();
}

void cast_effect_185(void)
{
	launch_at_once(185, 54, 11);
}

void cast_effect_186_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_186();
}

void cast_effect_186(void)
{
	launch_at_once(186, 54, 11);
}

void cast_effect_187_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_187();
}

void cast_effect_187(void)
{
	launch_at_once(187, 55, 11);
}

void cast_effect_188_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_188();
}

void cast_effect_188(void)
{
	launch_at_once(188, 56, 7);
}

void cast_effect_190_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_190();
}

void cast_effect_190(void)
{
	launch_at_once(190, 57, 11);
}

void cast_effect_191_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_191();
}

void cast_effect_191(void)
{
	launch_at_once(191, 57, 11);
}

void cast_effect_192_on_mark(void)
{
	if (actors[battle.caster].marks_reached[2])
		cast_effect_192();
}
