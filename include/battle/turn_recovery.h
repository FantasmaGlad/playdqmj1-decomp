#ifndef BATTLE_TURN_RECOVERY_H
#define BATTLE_TURN_RECOVERY_H

#include "types.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"
#include "battle/turn_steps.h"
#include "skill/skill.h"

static inline s16 tenth_of(u16 most)
{
	s16 share = most / 10;

	if (share < 1)
		share++;
	return share;
}

static inline s16 share_of_blow(int shift)
{
	s16 amount = hits[battle.target].amount;
	s16 share = amount >> shift;

	if (amount > 1 && share < 1)
		share++;
	return share;
}

static inline bool weapon_drains_hp(void)
{
	return battle.scouting[side_of(battle.caster)] != SCOUTING_UNDER_WAY &&
	       skill_flags(battle.skill).physical &&
	       skill_weapon_flags(battle.skill).uses_weapon &&
	       skill_weapon_flags(battle.skill).drains_hp;
}

static inline s16 hp_to_recover(void)
{
	const struct fighter *fighter = &fighters[battle.caster];
	s16 amount = 0;

	if (fighter->regenerating)
		amount += tenth_of(fighter->max_hp);
	turn_end_step++;
	if (fighter->traits.hp_recovery)
		amount += tenth_of(fighter->max_hp);
	if (!weapon_drains_hp())
		return amount;
	switch (fighters[battle.caster].weapon) {
	case 119:
		amount += share_of_blow(3);
		break;
	case 124:
		amount += share_of_blow(1);
		break;
	}
	return amount;
}

static inline void show_recovery(int skill, s16 amount, int number)
{
	int slot;

	start_skill_effect(skill, battle.caster, 3);
	copy_fighter_name(battle.caster, 0);
	name_fighter_in_message(0, battle.target);
	show_text(number);
	slot = battle.caster;
	if (hits[slot].kind != HIT_DEATH)
		queue_skill_amount(slot, amount, 1);
	watch_caster();
}

static inline void recover_hp(int slot, s16 amount)
{
	struct fighter *fighter = &fighters[slot];
	u8 target = battle.target;
	u8 skill = battle.skill;

	if (amount + fighter->hp > fighter->max_hp)
		amount = fighter->max_hp - fighter->hp;
	fighter->hp += amount;
	if (fighter->hp > fighter->max_hp)
		fighter->hp = fighter->max_hp;
	battle.kept_hit_kind = hits[slot].kind;
	hits[slot].kind = HIT_HEALING;
	battle.target = slot;
	battle.skill = 0;
	show_recovery(188, amount, 24);
	hits[battle.caster].kind = battle.kept_hit_kind;
	battle.target = target;
	battle.skill = skill;
}

static inline bool passes_hp_recovery(void)
{
	const struct fighter *fighter = &fighters[battle.caster];
	s16 amount;

	battle.kept_hit_kind = 0;
	if (fighter->shrouded)
		return true;
	amount = hp_to_recover();
	if (amount <= 0)
		return true;
	fighter = &fighters[battle.caster];
	if (fighter->hp >= fighter->max_hp)
		return true;
	recover_hp(battle.caster, amount);
	return false;
}

static inline bool keeps_regeneration(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	battle.kept_hit_kind = 0;
	if (fighter->shrouded)
		return true;
	if (fighter->regenerating) {
		if (!fighter->regeneration_turns) {
			fighter->regenerating = false;
			fighter->regeneration_turns = 0;
			tell_caster(227);
			watch_caster();
			restore_attack(battle.caster);
			return false;
		}
		fighter->regeneration_turns--;
	}
	turn_end_step++;
	return true;
}

static inline void recover_mp(int slot, s16 amount)
{
	struct fighter *fighter = &fighters[slot];
	u8 target = battle.target;
	u8 skill = battle.skill;

	battle.target = slot;
	fighter->mp += amount;
	if (fighter->mp > fighter->max_mp)
		fighter->mp = fighter->max_mp;
	battle.skill = 37;
	show_recovery(37, amount, 29);
	battle.skill = skill;
	battle.target = target;
}

static inline bool passes_mp_recovery(void)
{
	int slot = battle.caster;
	const struct fighter *fighter = &fighters[slot];
	s16 amount;

	if (staging.running)
		return false;
	turn_end_step++;
	if (fighter->shrouded)
		return true;
	if (battle.kept_hit_kind) {
		hits[slot].kind = battle.kept_hit_kind;
		battle.kept_hit_kind = 0;
	}
	if (!fighter->traits.mp_recovery)
		return true;
	amount = tenth_of(fighter->max_mp);
	if (amount + fighter->mp > fighter->max_mp)
		amount = fighter->max_mp - fighter->mp;
	if (fighter->mp >= fighter->max_mp)
		return true;
	recover_mp(slot, amount);
	return false;
}

static inline bool keeps_lowered_resistance(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->resistance_lowered)
		return true;
	if (fighter->lowered_turns) {
		fighter->lowered_turns--;
		return true;
	}
	if (fighter->resistance_lowered == 1)
		tell_caster(120);
	else if (fighter->resistance_lowered == 2)
		tell_side_of_caster(0x145);
	watch_caster();
	fighters[battle.caster].resistance_lowered = 0;
	fighters[battle.caster].lowered_turns = 0;
	return false;
}

static inline bool has_no_critical_ward(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	int slot;

	turn_end_step++;
	if (!fighter->critical_ward)
		return true;
	if (fighter->critical_ward_turns) {
		fighter->critical_ward_turns--;
		return false;
	}
	fighter->critical_ward = false;
	fighter->critical_ward_turns = 0;
	copy_fighter_name(battle.caster, 0);
	slot = battle.caster;
	if (first_slot_of(slot) == battle.first_slot[0]) {
		name_side_in_message(slot);
		show_text(224);
	} else {
		name_side_in_message(slot);
		show_text(225);
	}
	watch_caster();
	return false;
}

static inline bool keeps_breath_barrier(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->breath_barrier)
		return true;
	if (fighter->breath_barrier_turns) {
		fighter->breath_barrier_turns--;
		return true;
	}
	fighter->breath_barrier = 0;
	fighter->breath_barrier_turns = 0;
	tell_caster(96);
	watch_caster();
	restore_attack(battle.caster);
	return false;
}

static inline bool run_recovery_steps(u32 step)
{
	switch (step) {
	default:
		if (!keeps_lowered_resistance())
			return false;
		__attribute__((fallthrough));
	case 19:
		if (!has_no_critical_ward())
			return false;
		__attribute__((fallthrough));
	case 20:
		if (!keeps_breath_barrier())
			return false;
		__attribute__((fallthrough));
	case 21:
		turn_end_step++;
		__attribute__((fallthrough));
	case 22:
		turn_end_step++;
		__attribute__((fallthrough));
	case 23:
		if (!passes_hp_recovery())
			return false;
		__attribute__((fallthrough));
	case 24:
		if (!keeps_regeneration())
			return false;
		__attribute__((fallthrough));
	case 25:
		return passes_mp_recovery();
	}
}

#endif
