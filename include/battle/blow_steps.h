#ifndef BATTLE_BLOW_STEPS_H
#define BATTLE_BLOW_STEPS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/cover.h"
#include "battle/effect_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/scouting.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"
#include "item/item.h"
#include "skill/skill.h"
#include "sound/effect.h"

static inline int blow_receiver(const u8 *aimed)
{
	int slot = *aimed;

	if (is_covered(slot))
		return battle.interceptors[side_of(*aimed)].slot;
	return slot;
}

static inline bool is_being_scouted(int slot)
{
	return is_under_scouting(slot, side_of(battle.caster));
}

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

static inline void sound_blow(int slot, int armed, int bare)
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

static inline void cast_blow(int slot, int number, int scouted_number)
{
	cast_on_slot(is_being_scouted(slot) ? scouted_number : number, slot, 1);
}

static inline void end_blow_on_slot(int slot)
{
	if (!effects_are_over())
		return;
	if (is_being_scouted(slot))
		cast_on_slot(63, slot, 1);
	staging.effect_step = 3;
}

static inline void cast_blow_on_target(int slot, int number, int scouted_number)
{
	cast_on_target(is_being_scouted(slot) ? scouted_number : number, 1);
}

static inline void end_blow_on_target(int slot)
{
	if (effects_are_over()) {
		if (is_being_scouted(slot))
			cast_on_target(63, 1);
		staging.effect_step = 3;
	}
}

static inline void await_blow_end(void)
{
	if (effects_are_over())
		staging.effect_step = 4;
}

#endif
