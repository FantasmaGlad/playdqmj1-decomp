#include "battle/battle.h"
#include "battle/blow_sound.h"
#include "battle/blow_steps.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "sound/effect.h"

void show_blow_on_caster(void)
{
	int slot = battle.caster;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 224;
		show_light_blow_on_caster();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 225;
		show_medium_blow_on_caster();
	} else {
		staging.effect_script = 226;
		show_heavy_blow_on_caster();
	}
}

void show_light_blow_on_caster(void)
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

void show_medium_blow_on_caster(void)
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

void show_heavy_blow_on_caster(void)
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

void show_bare_blow_on_caster(void)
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

void show_blow_on_aimed_target(void)
{
	int slot = battle.target;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 229;
		show_light_blow_on_aimed_target();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 230;
		show_medium_blow_on_aimed_target();
	} else {
		staging.effect_script = 231;
		show_heavy_blow_on_aimed_target();
	}
}

void show_light_blow_on_aimed_target(void)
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

void show_medium_blow_on_aimed_target(void)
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

void show_heavy_blow_on_aimed_target(void)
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
