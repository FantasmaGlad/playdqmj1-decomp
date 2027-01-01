#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/stage_assets.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "graphics/model.h"
#include "sound/effect.h"

static inline void end_cast(void)
{
	staging.effect_step = 2;
	staging.camera_step = 0;
}

static inline void strike_and_reset(int number, int stream)
{
	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	cast_on_target(number, 1);
	end_cast();
}

static inline void launch_on_slot(int number, int slot, int unknown_2)
{
	s32 count = effects.count;
	s32 handle = arm9_020380a8(number, &actors[slot].model, unknown_2);

	effects.handles[count] = handle;
	arm9_0203816c(handle, actors[slot].angle);
	effects.count++;
}

static inline void launch_on_target_side(int number)
{
	int rank;

	for (rank = 0; rank < count_on_target_side(); rank++) {
		int slot = first_slot_of(battle.target) + rank;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		launch_on_slot(number, slot, 1);
	}
}

static inline void sound_on_target_side(int number, int stream)
{
	int rank;

	for (rank = 0; rank < count_on_target_side(); rank++) {
		int slot = first_slot_of(battle.target) + rank;

		if (fighters[slot].standing != STANDING_UP)
			continue;
		cast_on_slot(number, slot, 0);
		play_sound_stream(stream);
	}
}

void cast_effect_311(void)
{
	int slot = staging.moment == 3 ? staging.slot : battle.target;

	if (!runs_effect(311))
		return;
	play_sound_stream(110);
	cast_on_slot(311, slot, 1);
	staging.effect_step = 2;
}

void cast_effect_269(void)
{
	if (!runs_effect(269))
		return;
	play_sound_stream(100);
	cast_on_fighter(269, &battle.caster, 1);
	staging.effect_step = 2;
}

void cast_effect_309(void)
{
	strike_and_reset(309, 109);
}

void cast_effect_310(void)
{
	if (!runs_effect(310))
		return;
	play_sound_stream(110);
	cast_on_fighter(310, &battle.caster, 0);
	end_cast();
}

void cast_effect_312_then_132(void)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(312);
		break;
	case 1:
		arm9_02037e40(312);
		play_sound_stream(110);
		launch_on_target_side(312);
		end_cast();
		break;
	case 2:
		await_effect();
		break;
	case 3:
		release_effect_file(312);
		staging.effect_step = 0;
		cast_effect_132_on_side();
		staging.effect_script = 50;
		break;
	}
}

void cast_effect_299(void)
{
	strike_and_reset(299, 103);
}

void cast_effect_306(void)
{
	strike_and_reset(306, 107);
}

void cast_effect_130_on_caster(void)
{
	if (!runs_effect(130))
		return;
	play_sound_stream(36);
	play_sound_effect(76);
	cast_on_fighter(130, &battle.caster, 1);
	staging.effect_step = 2;
}

void cast_effect_305(void)
{
	if (!runs_effect(305))
		return;
	play_sound_stream(106);
	launch_on_target(305, 1);
	end_cast();
	view_target();
	staging.camera_script = 6;
}

void cast_effect_295(void)
{
	if (!runs_effect(295))
		return;
	play_sound_stream(104);
	cast_on_fighter(295, &staging.slot, 1);
	end_cast();
}

void cast_effect_256(void)
{
	if (!runs_effect(256))
		return;
	play_sound_effect(136);
	launch_on_target(256, 0);
	end_cast();
}

void cast_effect_257_on_target(void)
{
	if (!runs_effect(257))
		return;
	cast_on_target(257, 0);
	play_sound_stream(92);
	end_cast();
}

void cast_effect_257_on_side(void)
{
	if (!runs_effect(257))
		return;
	sound_on_target_side(257, 92);
	end_cast();
}
