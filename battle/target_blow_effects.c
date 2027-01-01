#include "battle/battle.h"
#include "battle/blow_sound.h"
#include "battle/blow_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void show_blow_on_receiver(void)
{
	int slot = battle.target;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 219;
		show_light_blow_on_receiver();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 220;
		show_medium_blow_on_receiver();
	} else {
		staging.effect_script = 221;
		show_heavy_blow_on_receiver();
	}
}

void show_light_blow_on_receiver(void)
{
	int slot = blow_receiver(&battle.target);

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

void show_medium_blow_on_receiver(void)
{
	int slot = blow_receiver(&battle.target);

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

void show_heavy_blow_on_receiver(void)
{
	int slot = blow_receiver(&battle.target);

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
