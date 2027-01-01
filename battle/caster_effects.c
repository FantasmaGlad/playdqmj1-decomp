#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void cast_effects_10_11(void)
{
	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		attach_to_caster(10, 0);
		attach_to_caster(11, 1);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		staging.effect_step = 4;
		break;
	}
}
