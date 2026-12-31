#ifndef BATTLE_TURN_POISON_H
#define BATTLE_TURN_POISON_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/scouting.h"
#include "battle/staging.h"
#include "battle/turn_steps.h"
#include "text/window.h"

#define LAST_UPKEEP 0xffffffff

static inline bool caster_acts_again(void)
{
	return earns_second_action(battle.caster, battle.skill) &&
	       !settle_sides();
}

static inline void count_full_gauge(void)
{
	int side = side_of(battle.caster);

	if (battle.scouting[side] != SCOUTING_UNDER_WAY ||
	    !is_gauge_full((u8)side))
		return;
	fighters[battle.caster].actions_taken++;
	turn_end_step = 0;
}

static inline bool ready_healing(void)
{
	struct fighter *fighter;

	if (caster_acts_again()) {
		turn_end_step = 16;
		count_full_gauge();
		if (turn_end_step)
			return false;
	}
	fighter = &fighters[battle.caster];
	if (fighter->standing != STANDING_UP) {
		turn_end_step = 16;
		return false;
	}
	turn_end_step++;
	if (fighter->healing_ready) {
		if (fighter->healing_delay)
			fighter->healing_delay--;
		else
			drop_healing(fighter);
	}
	return true;
}

static inline void ready_revival(void)
{
	struct fighter *fighter;

	turn_end_step++;
	if (overlay1_021bf9b0(battle.caster, battle.skill) && !settle_sides())
		turn_end_step = 16;
	fighter = &fighters[battle.caster];
	if (!fighter->revival_ready)
		return;
	if (fighter->revival_delay) {
		fighter->revival_delay--;
		return;
	}
	drop_revival(fighter);
	tell_side_of_caster(213);
	watch_caster();
}

static inline void hold_deep_breath(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	turn_end_step++;
	if (!fighter->deep_breath)
		return;
	if (fighter->deep_breath_turns)
		fighter->deep_breath_turns--;
	else
		drop_deep_breath(fighter);
}

static inline void show_poison(s16 damage, int number)
{
	int slot;

	fighters[battle.caster].unscathed = false;
	battle.kept_target = battle.target;
	battle.target = battle.caster;
	start_lone_effect(battle.caster);
	copy_fighter_name(battle.caster, 0);
	name_side_in_message(battle.caster);
	arm9_02035ab8((u16)damage, 32);
	arm9_0203636c(damage);
	show_text(number);
	slot = battle.caster;
	battle.kept_hit_kind = hits[slot].kind;
	hits[slot].kind = HIT_DAMAGE;
	queue_skill_amount(slot, damage, 0);
	watch_caster();
}

static inline void suffer_poison(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	bool is_worse;
	s16 damage;
	u8 skill;

	if (fighter->shrouded || (!fighter->envenomed && !fighter->poisoned)) {
		turn_end_step = 6;
		return;
	}
	if (!strikes_are_over())
		return;
	fighter = &fighters[battle.caster];
	skill = battle.skill;
	battle.skill = 0;
	is_worse = fighter->envenomed;
	damage = is_worse ? fighter->max_hp / 8 : fighter->max_hp / 16;
	if (damage < 1)
		damage++;
	if (fighter->hp > damage) {
		fighter->hp -= damage;
		turn_end_step = 5;
	} else {
		fighter->hp = 0;
		turn_end_step++;
	}
	show_poison(damage, is_worse ? 0x147 : 0x146);
	battle.skill = skill;
}

static inline void fall_from_poison(void)
{
	if (staging.running)
		return;
	turn_end_step++;
	battle.target = battle.kept_target;
	defeat_caster();
	name_side_in_message(battle.caster);
	show_text(23);
	hits[battle.caster].kind = battle.kept_hit_kind;
}

static inline void close_poison(void)
{
	if (!scene_is_still())
		return;
	if (fighters[battle.caster].hp) {
		battle.target = battle.kept_target;
		turn_end_step = 6;
		return;
	}
	turn_end_step = LAST_UPKEEP;
	if (!settle_sides() &&
	    battle.scouting[side_of(battle.caster)] == SCOUTING_UNDER_WAY)
		turn_end_step = 31;
}

static inline void run_poison_steps(u32 step)
{
	switch (step) {
	case 0:
		if (!ready_healing())
			return;
		__attribute__((fallthrough));
	case 1:
		ready_revival();
		break;
	case 2:
		hold_deep_breath();
		__attribute__((fallthrough));
	case 3:
		suffer_poison();
		break;
	case 4:
		fall_from_poison();
		break;
	case 5:
		close_poison();
		break;
	}
}

#endif
