#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void cast_smaller_on_target(int number)
{
	struct model *model = &actors[battle.target].model;
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, model, 0);

	effects.handles[count] = handle;
	fit_smaller_effect(&actors[battle.target].model,
			   effects.handles[count]);
	arm9_0203816c(effects.handles[effects.count],
		      actors[battle.target].angle);
	effects.count++;
}

void cast_effect_7(void)
{
	if (!runs_effect(7))
		return;
	cast_smaller_on_target(7);
	play_sound_stream(92);
	staging.effect_step = 2;
	staging.camera_step = 0;
}

void cast_effect_224_for_whip(void)
{
	launch_on_mark(224, 78);
}

bool effects_are_over(void)
{
	int i;

	for (i = 0; i < effects.count; i++) {
		if (!arm9_020386ec(effects.handles[i]))
			return false;
	}
	return true;
}
