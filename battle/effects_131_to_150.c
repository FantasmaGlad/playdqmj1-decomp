#include "battle/battle.h"
#include "battle/effect_steps.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_assets.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static inline void strike_side_at_once(int number, int stream)
{
	u8 end = first_slot_of(battle.target) +
		 battle.count[side_with(battle.target)];

	if (!runs_effect(number))
		return;
	play_sound_stream(stream);
	play_sound_effect(76);
	for (u8 slot = first_slot_of(battle.target); slot < end; slot++) {
		if (!fighters[slot].standing)
			cast_on_slot(number, slot, 1);
	}
	staging.effect_step = 2;
}

static inline void load_effect_pair(int first, int second)
{
	switch (staging.unknown_1c) {
	case 0:
		restore_effect_memory();
		load_effect_file(first, 0);
		staging.unknown_1c++;
		break;
	case 1:
		arm9_02037e40(first);
		load_effect_file(second, 0);
		staging.effect_step = 1;
		break;
	}
}

static inline void cast_pair_on_caster(int first, int second, int stream)
{
	switch (staging.effect_step) {
	case 0:
		load_effect_pair(first, second);
		break;
	case 1:
		arm9_02037e40(second);
		play_sound_stream(stream);
		cast_on_caster(first);
		cast_on_caster(second);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		release_effect_file(second);
		unload_effect(first);
		break;
	}
}

void cast_effect_132_on_target(void)
{
	if (!runs_effect(132))
		return;
	play_sound_stream(37);
	play_sound_effect(76);
	cast_on_target(132, 1);
	staging.effect_step = 2;
}

void cast_effect_131_on_side(void)
{
	strike_side_at_once(131, 36);
}

void cast_effect_132_on_side(void)
{
	strike_side_at_once(132, 37);
}

void cast_effects_135_136_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effects_135_136();
}

void cast_effects_135_136(void)
{
	cast_pair_on_caster(135, 136, 38);
}

void cast_effects_135_137_past_mark(void)
{
	if (runs_past_mark(1))
		cast_effects_135_137();
}

void cast_effects_135_137(void)
{
	cast_pair_on_caster(135, 137, 39);
}

void cast_effect_138_on_target(void)
{
	switch (staging.effect_step) {
	case 0:
		load_effect(138);
		break;
	case 1:
		play_sound_effect(77);
		arm9_02037e40(138);
		cast_on_target(138, 1);
		staging.effect_step = 2;
		break;
	case 2:
		await_effect();
		break;
	case 3:
		unload_effect(138);
		break;
	}
}

void cast_effect_138_on_caster(void)
{
	sound_and_cast_on_caster(138, 77);
}

void cast_effect_140(void)
{
	strike_at_once(140, 40, 0);
}

void cast_effect_141(void)
{
	strike_at_once(141, 41, 0);
}

void cast_effect_141_or_132(void)
{
	if (hits[battle.target].kind == HIT_REVIVAL)
		cast_effect_141();
	else
		cast_effect_132_on_target();
}

void cast_effect_145(void)
{
	strike_at_once(145, 42, 1);
}

void cast_effect_146(void)
{
	strike_at_once(146, 42, 1);
}

void cast_effect_150(void)
{
	strike_at_once(150, 43, 0);
}
