#ifndef BATTLE_TURN_RIPOSTE_H
#define BATTLE_TURN_RIPOSTE_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/amend.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/staging.h"
#include "battle/turn_aftermath.h"
#include "battle/turn_steps.h"
#include "item/item.h"
#include "skill/skill.h"
#include "text/window.h"

static inline bool blow_may_be_riposted(void)
{
	if (!skill_flags(battle.skill).may_be_riposted)
		return false;
	return battle.skill ||
	       item_at(fighters[battle.caster].weapon)->weapon_type != 4;
}

static inline bool is_ready_to_riposte(const struct fighter *fighter)
{
	return can_move(fighter) && !fighter->shrouded && !fighter->mirroring &&
	       !fighter->warded && !fighter->healing_ready &&
	       !fighter->revival_ready && !fighter->countering &&
	       !fighter->bulwark && !fighter->guarding && !fighter->memorized;
}

static inline bool target_ripostes(void)
{
	int slot = battle.target;
	const struct fighter *fighter = &fighters[slot];
	u8 scouting = battle.scouting[side_of(battle.caster)];

	if (!fighter->traits.riposte || fighter->standing != STANDING_UP ||
	    !hits[slot].landed || !is_ready_to_riposte(fighter))
		return false;
	if ((battle.side_effects[side_of(slot)] & SIDE_INTERCEPTING) &&
	    battle.interceptors[side_of(slot)].slot == slot)
		return false;
	return scouting != SCOUTING_CHOSEN && scouting != SCOUTING_UNDER_WAY;
}

static inline void announce_riposte(void)
{
	announce_action(battle.skill, battle.caster, battle.target);
	copy_fighter_name(battle.caster, 0);
	copy_table_text(0, 4, battle.skill, 16);
	copy_fighter_name(battle.target, 32);
	name_side_in_message(battle.caster);
	show_text(0x148);
}

static inline void start_riposte(void)
{
	struct fighter *fighter;
	u8 caster;

	if (!blow_may_be_riposted() || !target_ripostes()) {
		battle.blow_step = 7;
		return;
	}
	fighter = &fighters[battle.target];
	if (!strikes_are_over())
		return;
	fighter->critical = false;
	keep_results();
	caster = battle.caster;
	battle.skill = 0;
	battle.caster = battle.target;
	battle.target = caster;
	start_skill_effect(0, caster, 0);
	announce_riposte();
	battle.blow_step = 3;
}

static inline void weigh_riposte(void)
{
	if (staging.running)
		return;
	run_skill_formula();
	if (amend_damage(battle.target))
		mark_struck(battle.target);
	hits[battle.target].reflected = false;
	battle.blow_step = 4;
}

static inline const struct battle_message *show_riposte_effect(void)
{
	if (hits[battle.target].landed) {
		start_skill_effect(battle.skill, battle.target, 1);
		return &battle.messages[0];
	}
	start_skill_effect(battle.skill, battle.target, 2);
	return &battle.messages[1];
}

static inline void apply_riposte(void)
{
	const struct battle_message *message;

	apply_skill_result();
	queue_hit(battle.target);
	copy_fighter_name(battle.target, 0);
	message = show_riposte_effect();
	arm9_02035ab8((u16)hits[battle.target].amount, 32);
	if (message->number) {
		arm9_0203636c((u16)hits[battle.target].amount);
		open_battle_message((u8)message->unknown_0,
				    (u8)message->unknown_2, message->number, 2);
	}
	battle.blow_step = 5;
}

static inline void return_to_action(void)
{
	u8 slot = battle.target;
	struct fighter *fighter = &fighters[slot];
	int number;

	if (staging.running)
		return;
	battle.skill = fighter->action;
	battle.target = battle.caster;
	battle.caster = slot;
	restore_results();
	if (!fighter->hp) {
		lay_down(fighter);
		start_fall(battle.caster);
		clear_fallen(battle.caster);
		fighter->defeated = true;
		show_fallen_caster();
		number = overlay1_021e084c(battle.skill, battle.caster, 1);
		show_text(number);
	}
	battle.blow_step = 6;
}

static inline void calm_target(void)
{
	struct fighter *fighter = &fighters[battle.target];

	if (fighter->tension) {
		drop_tension(fighter);
		copy_fighter_name(battle.target, 0);
		name_side_in_message(battle.target);
		show_text(0x125);
		move_battle_camera(6, battle.target);
	}
	battle.blow_step = 7;
}

static inline void follow_riposte(void)
{
	if (!skill_flags(battle.skill).may_be_riposted) {
		battle.blow_step = 7;
		return;
	}
	switch (battle.blow_step) {
	case 3:
		weigh_riposte();
		break;
	case 4:
		apply_riposte();
		break;
	case 5:
		return_to_action();
		break;
	}
}

static inline void answer_blow(void)
{
	switch (battle.blow_step) {
	case 0:
	case 1:
		battle.blow_step = 2;
		__attribute__((fallthrough));
	case 2:
		start_riposte();
		break;
	case 3:
	case 4:
	case 5:
		follow_riposte();
		break;
	case 6:
		calm_target();
		break;
	case 7:
		close_blow();
		break;
	}
}

static inline void run_aftermath(void)
{
	switch (battle.skill) {
	case 31:
	case 41:
	case 163:
		sacrifice_caster();
		break;
	case 107:
		suffer_half_recoil();
		break;
	case 151:
		suffer_near_death();
		break;
	case 152:
		suffer_heavy_recoil();
		break;
	default:
		answer_blow();
		break;
	}
}

#endif
