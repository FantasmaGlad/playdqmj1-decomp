#include "battle/battle.h"
#include "battle/blow_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

static void play_blow_sound(int slot, int armed, int bare)
{
	sound_blow(slot, armed, bare);
}

void overlay1_021dad34(void)
{
	int slot = battle.target;

	if (hits[slot].amount < fighters[slot].max_hp / 4) {
		staging.effect_script = 219;
		overlay1_021dadcc();
	} else if (hits[slot].amount < fighters[slot].max_hp / 2) {
		staging.effect_script = 220;
		overlay1_021db0d8();
	} else {
		staging.effect_script = 221;
		overlay1_021db46c();
	}
}

void overlay1_021dadcc(void)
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

void overlay1_021db0d8(void)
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

void overlay1_021db46c(void)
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
