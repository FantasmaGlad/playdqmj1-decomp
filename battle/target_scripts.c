#include "battle/battle.h"
#include "battle/battle_ground.h"
#include "battle/hit.h"
#include "battle/scouting_display.h"
#include "battle/script_steps.h"
#include "battle/sides.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/screen.h"

#define FADE_END 24
#define BRIGHTEST 31

static inline void start_appearing(void)
{
	overlay1_021c83c4(battle.target);
	staging.target_step = 1;
}

static inline void await_appearing(void)
{
	overlay1_021c8454();
	if (!staging.appearing)
		staging.target_step = 2;
}

static inline void appear_if(bool is_appearing)
{
	if (is_appearing)
		start_appearing();
	else
		staging.target_step = 2;
}

static inline u16 grey(u32 level)
{
	return level | level << 5 | level << 10;
}

static inline void darken_stage(void)
{
	if ((s32)battle_fade < FADE_END) {
		battle_fade++;
	} else {
		arm9_02038a48(1, 3, 16);
		staging.target_step = 1;
	}
}

static inline void glow_on_target(void)
{
	s32 glow = arm9_020380a8(8, &actors[battle.target].model, 2);
	int slot = battle.target;

	scouting_display.glows[slot] = glow;
	fit_effect(&actors[slot].model, scouting_display.glows[slot]);
	arm9_0203825c(scouting_display.glows[battle.target], 1);
	scouting_display.glowing[battle.target] = 1;
}

static inline void step_appearing(void)
{
	switch (staging.target_step) {
	case 0:
		start_appearing();
		break;
	case 1:
		await_appearing();
		break;
	}
}

void overlay1_021cb054(void)
{
	step_appearing();
}

void overlay1_021cb0b8(void)
{
	step_appearing();
}

void overlay1_021cb11c(void)
{
	switch (staging.target_step) {
	case 0:
		appear_if(hits[battle.target].kind == HIT_REVIVAL);
		break;
	case 1:
		await_appearing();
		break;
	}
}

void overlay1_021cb1a8(void)
{
	switch (staging.target_step) {
	case 0:
		appear_if(hits[battle.target].kind == HIT_REVIVAL &&
			  hits[battle.target].landed);
		break;
	case 1:
		await_appearing();
		break;
	}
}

void overlay1_021cb24c(void)
{
	u32 level = BRIGHTEST - battle_fade;
	u8 end = end_of_side(battle.caster);

	switch (staging.target_step) {
	case 0:
		show_caster_side(end, 0);
		darken_stage();
		overlay1_021dff8c(grey(level));
		break;
	case 1:
		if (arm9_02038bf8())
			staging.target_step = 2;
		break;
	}
}

void overlay1_021cb360(void)
{
	u8 end = end_of_side(battle.caster);

	switch (staging.target_step) {
	case 0:
		show_caster_side(end, 1);
		arm9_02038a48(0, 3, 8);
		glow_on_target();
		staging.target_step = 1;
		__attribute__((fallthrough));
	case 1:
		if (arm9_02038bf8())
			staging.target_step = 2;
		break;
	}
}

void overlay1_021cb4a4(void)
{
	u8 end = end_of_side(battle.caster);

	switch (staging.target_step) {
	case 0:
		show_caster_side(end, 1);
		settle_in_pose(&battle.caster, 0);
		staging.target_step = 1;
		break;
	case 1:
		staging.target_step = 2;
		break;
	}
}

void overlay1_021cb5d4(void)
{
	u8 end = end_of_side(battle.caster);

	switch (staging.target_step) {
	case 0:
		show_caster_side(end, 1);
		settle_in_pose(&battle.caster, 0);
		start_appearing();
		break;
	case 1:
		await_appearing();
		break;
	}
}

void overlay1_021cbaf4(void)
{
}
