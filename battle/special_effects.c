#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/stage_assets.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "item/item.h"
#include "sound/effect.h"

static inline void keep_handle(s32 handle)
{
	effects.handles[effects.count] = handle;
}

static inline bool is_weapon_with_effect(void)
{
	return item_at(fighters[battle.caster].weapon)->unknown_07 == 7 &&
	       item_at(fighters[battle.caster].weapon)->weapon_type == 0;
}

static inline void cast_by_caster(void)
{
	int critical = fighters[battle.caster].critical;
	struct model *model;

	staging.struck = 1;
	if (critical) {
		if (battle.skill == 105)
			play_sound_stream(80);
		model = &actors[battle.target].model;
		keep_handle(arm9_020380a8(228, model, 1));
		start_camera_bob();
	} else if (battle.skill == 105) {
		play_sound_stream(81);
		model = &actors[battle.target].model;
		keep_handle(arm9_020380a8(227, model, 1));
	} else if (is_weapon_with_effect()) {
		model = &actors[battle.target].model;
		keep_handle(arm9_020380a8(15, model, 1));
	} else {
		staging.effect_step = 3;
		return;
	}
	place_on_target(effects.count);
	staging.effect_step = 2;
}

void cast_effect_227_or_228(void)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_1(battle.caster);

	if (battle.skill == 233)
		length = actors[battle.caster]
					 .model.animation->animation->frames *
				 0x1000 -
			 1;
	switch (staging.effect_step) {
	case 0:
		restore_effect_memory();
		load_effect_file(227, 0);
		load_effect_file(228, 0);
		staging.effect_step = 1;
		break;
	case 1:
		arm9_02037e40(228);
		if (frame < length - 0x6000)
			break;
		if (battle.skill == 116)
			play_sound_stream(73);
		cast_by_caster();
		break;
	case 2:
		await_effect();
		break;
	case 3:
		release_effect_file(228);
		unload_effect(227);
		break;
	}
}

void cast_effect_240(void)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(240);
		break;
	case 1:
		arm9_02037e40(239);
		play_sound_stream(88);
		cast_on_target(240, 1);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(240);
		break;
	}
}

void cast_effect_20(void)
{
	s32 frame = actors[battle.caster].model.animation->frame;
	s32 length = mark_frame_of_motion_3(battle.caster);

	switch (staging.effect_step) {
	case 0:
		load_effect(20);
		break;
	case 1:
		arm9_02037e40(20);
		if (frame < length - 0x5000)
			break;
		play_sound_stream(118);
		launch_on_target(20, 0);
		staging.effect_step = 2;
		staging.camera_step = 0;
		view_target();
		staging.camera_script = 6;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(20);
		break;
	}
}
