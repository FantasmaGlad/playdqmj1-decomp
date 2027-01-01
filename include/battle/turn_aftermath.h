#ifndef BATTLE_TURN_AFTERMATH_H
#define BATTLE_TURN_AFTERMATH_H

#include "types.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"
#include "battle/turn_steps.h"
#include "text/window.h"

static inline void close_aftermath(void)
{
	if (!scene_is_still())
		return;
	battle.action_step = 7;
	battle.aftermath_step = 0;
}

static inline void fall_from_recoil(void)
{
	u8 former;
	int number;

	if (staging.running)
		return;
	if (!fighters[battle.caster].hp) {
		defeat_caster();
		former = battle.target;
		battle.target = battle.caster;
		number = message_of_falls(battle.skill, battle.caster, 1);
		show_text(number);
		battle.target = former;
	}
	battle.aftermath_step = 3;
}

static inline void start_half_recoil(void)
{
	int slot = battle.caster;

	hits[slot].amount = hits[battle.target].amount >> 1;
	if (!hits[slot].amount || fighters[slot].standing == STANDING_FALLEN) {
		battle.aftermath_step = 3;
		return;
	}
	hits[slot].landed = true;
	if (!strikes_are_over())
		return;
	start_skill_effect(battle.skill, battle.caster, 3);
	battle.aftermath_step = 1;
}

static inline void show_half_recoil(void)
{
	int slot = battle.caster;
	const struct hit *hit = &hits[slot];
	int number;
	bool unknown_2;

	copy_fighter_name(slot, 0);
	arm9_02035ab8((u16)hit->amount, 32);
	arm9_0203636c(hit->amount);
	number = message_of_skill_effect(battle.skill, battle.caster,
					 battle.caster);
	show_text(number);
	if (hit->kind != HIT_DEATH) {
		unknown_2 = is_healing_hit(battle.caster);
		queue_skill_amount(battle.caster, hit->amount, unknown_2);
	}
	lose_hp(battle.caster, hit->amount);
	battle.aftermath_step = 2;
}

static inline void suffer_half_recoil(void)
{
	switch (battle.aftermath_step) {
	case 0:
		start_half_recoil();
		break;
	case 1:
		show_half_recoil();
		break;
	case 2:
		fall_from_recoil();
		break;
	case 3:
		close_aftermath();
		break;
	}
}

static inline void start_recoil(int slot, s16 amount)
{
	hits[slot].landed = true;
	hits[slot].amount = amount;
	start_skill_effect(battle.skill, slot, 3);
	battle.aftermath_step = 1;
}

static inline void start_near_death(void)
{
	u16 hp;

	if (!hits[battle.target].landed ||
	    fighters[battle.caster].standing == STANDING_FALLEN) {
		battle.aftermath_step = 3;
		return;
	}
	if (!strikes_are_over())
		return;
	hp = fighters[battle.caster].hp;
	start_recoil(battle.caster, hp > 1 ? hp - 1 : 1);
}

static inline void start_heavy_recoil(void)
{
	if (fighters[battle.caster].standing == STANDING_FALLEN) {
		battle.aftermath_step = 3;
		return;
	}
	if (!strikes_are_over())
		return;
	start_recoil(battle.caster, fighters[battle.caster].hp * 80 / 100 + 1);
}

static inline void show_recoil(void)
{
	int number;

	copy_fighter_name(battle.caster, 0);
	arm9_02035ab8((u16)hits[battle.caster].amount, 32);
	arm9_0203636c(hits[battle.caster].amount);
	number = message_of_skill_effect(battle.skill, battle.caster,
					 battle.caster);
	show_text(number);
	queue_hit(battle.caster);
	lose_hp(battle.caster, hits[battle.caster].amount);
	battle.aftermath_step = 2;
}

static inline void suffer_near_death(void)
{
	switch (battle.aftermath_step) {
	case 0:
		start_near_death();
		break;
	case 1:
		show_recoil();
		break;
	case 2:
		fall_from_recoil();
		break;
	case 3:
		close_aftermath();
		break;
	}
}

static inline void suffer_heavy_recoil(void)
{
	name_fighter_in_message(0, battle.target);
	switch (battle.aftermath_step) {
	case 0:
		start_heavy_recoil();
		break;
	case 1:
		show_recoil();
		break;
	case 2:
		fall_from_recoil();
		break;
	case 3:
		close_aftermath();
		break;
	}
}

static inline void close_blow(void)
{
	if (!scene_is_still())
		return;
	battle.action_step = 7;
	battle.blow_step = 0;
}

static inline void await_sacrifice(void)
{
	if (!strikes_are_over())
		return;
	battle.blow_step = 1;
	if (fighters[battle.caster].standing == STANDING_FALLEN)
		battle.blow_step = 4;
}

static inline void give_all_hp(void)
{
	int slot = battle.caster;

	hits[slot].amount = fighters[slot].hp;
	fighters[battle.target].unscathed = false;
	if (hits[slot].amount >= fighters[slot].hp) {
		fighters[slot].hp = 0;
		battle.blow_step = 3;
		return;
	}
	start_skill_effect(battle.skill, slot, 3);
	battle.blow_step = 2;
}

static inline void fall_from_sacrifice(void)
{
	int slot = battle.caster;
	u8 former;
	int number;

	if (staging.running)
		return;
	fighters[slot].without_spoils = true;
	lay_down(&fighters[slot]);
	start_fall(slot);
	clear_fallen(battle.caster);
	show_fallen_caster();
	copy_fighter_name(battle.caster, 0);
	former = battle.target;
	battle.target = battle.caster;
	number = message_of_skill_effect(battle.skill, battle.caster,
					 battle.caster);
	show_text(number);
	battle.target = former;
	battle.blow_step = 4;
}

static inline void sacrifice_caster(void)
{
	switch (battle.blow_step) {
	case 0:
		await_sacrifice();
		break;
	case 1:
		give_all_hp();
		break;
	case 2:
		queue_hit(battle.caster);
		fighters[battle.caster].hp -= hits[battle.caster].amount;
		battle.blow_step = 4;
		break;
	case 3:
		fall_from_sacrifice();
		break;
	case 4:
		close_blow();
		break;
	}
}

#endif
