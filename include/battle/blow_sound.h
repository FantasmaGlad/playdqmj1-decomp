#ifndef BATTLE_BLOW_SOUND_H
#define BATTLE_BLOW_SOUND_H

#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"
#include "item/item.h"
#include "skill/skill.h"
#include "sound/effect.h"

static inline void play_weapon_sound(int weapon, int armed, int bare)
{
	switch (item_at(weapon)->weapon_type) {
	case 0:
	case 1:
	case 2:
	case 4:
	case 5:
		play_sound_effect(armed);
		break;
	case 3:
	case 6:
		play_sound_effect(bare);
		break;
	}
}

static __attribute__((unused)) void play_blow_sound(int slot, int armed,
						    int bare)
{
	int weapon;

	if (staging.sound != NO_SOUND || !hits[slot].landed)
		return;
	if (!skill_flags(battle.skill).physical) {
		play_sound_effect(bare);
		return;
	}
	if (fighters[slot].traits.metal_body) {
		play_sound_effect(152);
		return;
	}
	if (fighters[battle.caster].species == 145) {
		play_sound_effect(151);
		return;
	}
	weapon = fighters[battle.caster].weapon;
	if (weapon)
		play_weapon_sound(weapon, armed, bare);
	else
		play_sound_effect(bare);
}

#endif
