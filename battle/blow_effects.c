#include "battle/battle.h"
#include "battle/blow_steps.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "sound/effect.h"

static void play_blow_sound(int slot, int armed, int bare)
{
	sound_blow(slot, armed, bare);
}

void overlay1_021dc188(void)
{
	int slot = battle.caster;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 224;
		overlay1_021dc220();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 225;
		overlay1_021dc52c();
	} else {
		staging.effect_script = 226;
		overlay1_021dc8c0();
	}
}

void overlay1_021dc220(void)
{
	int slot = blow_receiver(&battle.caster);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 147, 149);
		cast_blow(slot, 1, 60);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_slot(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dc52c(void)
{
	int slot = blow_receiver(&battle.caster);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 147, 149);
		cast_blow(slot, 1, 60);
		cast_blow(slot, 2, 61);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_slot(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dc8c0(void)
{
	int slot = blow_receiver(&battle.caster);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 148, 150);
		cast_blow(slot, 1, 60);
		cast_blow(slot, 2, 61);
		cast_blow(slot, 3, 62);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_slot(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dccdc(void)
{
	int slot = blow_receiver(&battle.caster);

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_sound_effect(149);
		cast_blow(slot, 1, 60);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_slot(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dced4(void)
{
	int slot = battle.target;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 229;
		overlay1_021dcf6c();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 230;
		overlay1_021dd28c();
	} else {
		staging.effect_script = 231;
		overlay1_021dd670();
	}
}

void overlay1_021dcf6c(void)
{
	int slot = battle.caster;

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 147, 149);
		cast_blow_on_target(slot, 1, 60);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_target(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dd28c(void)
{
	int slot = battle.caster;

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 147, 149);
		cast_blow_on_target(slot, 1, 60);
		cast_blow_on_target(slot, 2, 61);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_target(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}

void overlay1_021dd670(void)
{
	int slot = battle.caster;

	switch (staging.effect_step) {
	case 0:
		staging.effect_step = 1;
		__attribute__((fallthrough));
	case 1:
		play_blow_sound(slot, 148, 150);
		cast_blow_on_target(slot, 1, 60);
		cast_blow_on_target(slot, 2, 61);
		cast_blow_on_target(slot, 3, 62);
		staging.effect_step = 2;
		break;
	case 2:
		end_blow_on_target(slot);
		break;
	case 3:
		await_blow_end();
		break;
	}
}
