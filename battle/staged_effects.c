#include "battle/effect_steps.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void cast_at_once(int number, int stream, int unknown_2)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(number);
		break;
	case 1:
		arm9_02037e40(number);
		play_sound_stream(stream);
		cast_on_target(number, unknown_2);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(number);
		break;
	}
}

void overlay1_021d0c74(void)
{
	cast_at_once(174, 47, 1);
}

void overlay1_021d0db4(void)
{
	overlay1_021d0c74();
}

void overlay1_021d0dc0(void)
{
	cast_on_staged_slot(176, 48);
}

void overlay1_021d0ef8(void)
{
	cast_at_once(177, 49, 1);
}

void overlay1_021d1038(void)
{
	overlay1_021d0ef8();
}

void overlay1_021d1044(void)
{
	cast_on_staged_slot(180, 50);
}

void overlay1_021d117c(void)
{
	cast_at_once(181, 51, 0);
}

void overlay1_021d147c(void)
{
	cast_at_once(183, 53, 0);
}

void overlay1_021d15bc(void)
{
	cast_at_once(282, 105, 1);
}
