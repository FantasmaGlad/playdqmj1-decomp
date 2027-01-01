#ifndef BATTLE_STRUCK_EFFECTS_H
#define BATTLE_STRUCK_EFFECTS_H

#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_drops.h"
#include "battle/staging.h"
#include "battle/takes_hold.h"
#include "save/player.h"
#include "sound/effect.h"
#include "text/window.h"

#define MOST_GOLD 999999
#define MOST_ITEMS 99
#define MOST_GOLD_PER_THEFT 100
#define MOST_GOLD_PER_BATTLE 300

static inline bool target_is_awake(void)
{
	const struct fighter *fighter = &fighters[battle.target];

	return !fighter->paralysed && !fighter->asleep;
}

static inline void stun_target(int struck)
{
	const struct fighter *fighter = &fighters[battle.target];
	int number;
	int slot;

	if (!blow_reached_target(struck) || !target_is_awake() ||
	    fighter->confused || fighter->pinned || fighter->stunned ||
	    !skill_175_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	number = skill_message(battle.skill);
	slot = battle.target;
	show_text(number);
	stun(slot, 1);
}

static inline u16 gold_to_steal(void)
{
	u32 gold = side_with(battle.target) ? fighters[battle.target].gold
					    : player.gold;
	u16 taken = gold / 10;
	u16 stolen = battle.stolen_gold[side_of(battle.caster)];

	if (taken > MOST_GOLD_PER_THEFT)
		taken = MOST_GOLD_PER_THEFT;
	if (taken + stolen > MOST_GOLD_PER_BATTLE)
		taken = MOST_GOLD_PER_BATTLE - stolen;
	return taken;
}

static inline void move_stolen_gold(u16 taken)
{
	struct fighter *fighter;

	if (!side_with(battle.target)) {
		fighter = &fighters[battle.caster];
		player.gold -= taken;
		fighter->gold += taken;
		if (fighter->gold > MOST_GOLD)
			fighter->gold = MOST_GOLD;
		return;
	}
	fighter = &fighters[battle.target];
	fighter->gold -= taken;
	if (fighter->gold < fighter->least_gold)
		fighter->gold = fighter->least_gold;
	player.gold += taken;
	if (player.gold > MOST_GOLD)
		player.gold = MOST_GOLD;
}

static inline bool may_steal(int struck)
{
	return hits[struck].landed && !plays_both_sides() &&
	       fighters[battle.target].standing != STANDING_FALLEN;
}

static inline void steal_gold(int struck)
{
	u16 taken;

	if (!may_steal(struck) || !gold_is_stolen(battle.caster))
		return;
	taken = gold_to_steal();
	move_stolen_gold(taken);
	if (!taken)
		return;
	battle.stolen_gold[side_of(battle.caster)] += taken;
	show_on_target(battle.skill);
	name_side_in_message(battle.target);
	arm9_02035ab8(taken, 32);
	arm9_0203636c(taken);
	open_skill_message();
}

static inline void keep_stolen_item(u8 item)
{
	open_skill_message();
	player.bag[item]++;
	if (player.bag[item] > MOST_ITEMS)
		player.bag[item] = MOST_ITEMS;
	fighters[battle.target].robbed = true;
	play_sound_stream(82);
}

static inline void steal_item(void)
{
	u8 item;

	if (!may_steal(battle.target))
		return;
	item = item_to_steal(battle.target);
	if (!item)
		return;
	copy_fighter_name(battle.target, 0);
	name_side_in_message(battle.target);
	(void)arm9_0203639c(item);
	copy_table_text(0, 8, item, 32);
	keep_stolen_item(item);
}

static inline void announce_poison(int skill)
{
	show_on_target(skill);
	name_fighter_in_message(0, battle.target);
	show_text(skill_message(skill));
}

static inline void poison_target(int struck)
{
	if (!blow_reached_target(struck) || fighters[battle.target].poisoned ||
	    fighters[battle.target].envenomed ||
	    !poison_takes_hold(battle.target))
		return;
	announce_poison(battle.skill);
	fighters[battle.target].poisoned = true;
}

static inline void envenom_target(int struck)
{
	if (!blow_reached_target(struck) || fighters[battle.target].envenomed ||
	    !poison_takes_hold(battle.target))
		return;
	announce_poison(battle.skill);
	fighters[battle.target].envenomed = true;
	fighters[battle.target].poisoned = false;
}

static inline void break_off(struct fighter *fighter)
{
	drop_confusion(fighter);
	fighter->exposed = false;
	drop_deep_breath(fighter);
	drop_dodge(fighter);
	drop_stance(fighter);
	drop_revival(fighter);
}

static inline void announce_and_paralyse(int skill)
{
	int number = skill_message(skill);
	struct fighter *fighter = &fighters[battle.target];

	show_text(number);
	fighter->paralysed = true;
	fighter->paralysis_turns = lasting_turns(battle.target, 3, 1);
	fighter->asleep = false;
	fighter->sleep_turns = 0;
	break_off(fighter);
}

static inline void paralyse_target(int struck)
{
	if (!blow_reached_target(struck) || fighters[battle.target].paralysed ||
	    !paralysis_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	name_fighter_in_message(0, battle.target);
	announce_and_paralyse(battle.skill);
}

static inline void send_target_to_sleep(int struck)
{
	struct fighter *fighter;
	int number;

	if (!blow_reached_target(struck) || !target_is_awake() ||
	    !skill_115_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	number = skill_message(battle.skill);
	fighter = &fighters[battle.target];
	show_text(number);
	fighter->asleep = true;
	fighter->sleep_turns = lasting_turns(battle.target, 2, 1);
	break_off(fighter);
}

static inline void confuse_target(int struck)
{
	struct fighter *fighter;
	int number;

	if (!blow_reached_target(struck) || !target_is_awake() ||
	    fighters[battle.target].confused ||
	    !skill_116_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	number = skill_message(battle.skill);
	fighter = &fighters[battle.target];
	show_text(number);
	fighter->confused = true;
	fighter->confusion_turns = lasting_turns(battle.target, 1, 1);
	drop_stance(fighter);
	drop_revival(fighter);
}

static inline void seal_breath_of_target(int struck)
{
	int turns;

	if (!blow_reached_target(struck) ||
	    fighters[battle.target].breath_sealed ||
	    !breath_seal_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	open_skill_message();
	fighters[battle.target].breath_sealed = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].breath_seal_turns = turns;
}

static inline void seal_dance_of_target(int struck)
{
	int turns;

	if (!blow_reached_target(struck) ||
	    fighters[battle.target].dance_sealed ||
	    !dance_seal_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	name_side_in_message(battle.target);
	name_fighter_in_message(0, battle.target);
	open_skill_message();
	fighters[battle.target].dance_sealed = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].dance_seal_turns = turns;
}

static inline void dazzle_target(int struck)
{
	int turns;

	if (!blow_reached_target(struck) || fighters[battle.target].blinded ||
	    !takes_hold_awake(battle.target))
		return;
	show_on_target(battle.skill);
	open_skill_message();
	fighters[battle.target].blinded = 1;
	turns = lasting_turns(battle.target, 1, 1);
	fighters[battle.target].blindness_turns = turns;
}

static inline bool calm_target_side(void)
{
	int end = end_of_side(battle.target);

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (!hits[slot].landed || !fighters[slot].tension)
			continue;
		drop_tension(&fighters[slot]);
		copy_fighter_name((u16)slot, 0);
		name_side_in_message(slot);
		show_text(293);
		move_battle_camera(6, (u8)slot);
		return true;
	}
	return false;
}

static inline int dispel_caster_side(u8 *named)
{
	int end = end_of_side(battle.caster);
	int reached = 0;

	for (int slot = first_slot_of(battle.caster); slot < end; slot++) {
		hits[slot].kind = HIT_EFFECT;
		if (fighters[slot].standing == STANDING_FALLEN)
			continue;
		hits[slot].landed = true;
		dispel_effects(slot);
		if (*named == NO_SLOT)
			*named = slot;
		reached++;
	}
	return reached;
}

static inline void seal_caster_side(void)
{
	u8 named = NO_SLOT;
	int reached = dispel_caster_side(&named);
	u8 target = battle.target;

	battle.side_effects[side_of(battle.caster)] = SIDE_SEALED;
	battle.target = battle.caster;
	start_skill_effect(battle.skill, battle.caster, 3);
	battle.target = target;
	copy_fighter_name(named, 0);
	if (reached > 1) {
		name_fighter_in_message(1, battle.target);
		show_text(186);
	} else {
		name_fighter_in_message(0, battle.target);
		show_text(185);
	}
}

static inline void crush_pinned_target(void)
{
	struct fighter *fighter;

	if (!fighters[battle.target].pinned || !hits[battle.target].landed)
		return;
	show_on_target(battle.skill);
	open_skill_message();
	fighter = &fighters[battle.target];
	fighter->defence_stage = 0;
	fighter->defence_stage_turns = 0;
	fighter->defence = 1;
}

static inline void announce_tension_of_caster(int struck)
{
	if (!blow_reached_target(struck))
		return;
	switch (fighters[battle.caster].tension) {
	case 3:
		name_side_in_message(battle.caster);
		show_text(306);
		break;
	case 4:
		name_side_in_message(battle.caster);
		show_text(307);
		break;
	}
}

#endif
