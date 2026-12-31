#ifndef BATTLE_RETURNED_DAMAGE_H
#define BATTLE_RETURNED_DAMAGE_H

#include "types.h"
#include "battle/amend.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/scouting_display.h"
#include "battle/sides.h"
#include "battle/stage_drops.h"
#include "battle/staging.h"
#include "text/window.h"

struct returned_total {
	int amount;
	int count;
	bool landed;
};

SIZE_IS(struct returned_total, 0xc);

static inline void settle_returned_hit(int slot)
{
	if (hits[slot].amount) {
		hits[slot].landed = true;
	} else {
		hits[slot].landed = false;
		battle.reactions.without_effect = true;
	}
}

static inline void settle_returned_side(void)
{
	int end = end_of_side(battle.caster);

	for (u8 slot = first_slot_of(battle.caster); slot < end; slot++) {
		if (amend_returned_damage(slot))
			settle_returned_hit(slot);
	}
}

static inline void settle_returned_damage(void)
{
	if (strikes_all())
		settle_returned_side();
	else if (amend_returned_damage(battle.caster))
		settle_returned_hit(battle.caster);
	battle.result_step = 12;
}

static inline bool some_hit_came_back(bool drains_count)
{
	int end = end_of_side(battle.caster);
	bool found = false;

	for (int slot = first_slot_of(battle.caster); slot < end; slot++) {
		if (came_back(slot) &&
		    (drains_count || hits[slot].kind != HIT_DRAIN))
			found = true;
	}
	return found;
}

static inline void show_returned_blow(void)
{
	int moment = some_hit_came_back(false) ? 5 : 2;

	start_skill_effect(battle.skill, battle.target, moment);
}

static inline void name_target(void)
{
	copy_fighter_name(battle.target, 0);
	name_fighter_in_message(0, battle.target);
}

static inline void add_hit_of_slot(int slot, struct returned_total *total)
{
	if (fighters[slot].standing != STANDING_UP || !hits[slot].reflected)
		return;
	total->amount += hits[slot].amount;
	if (hits[slot].kind != HIT_DEATH) {
		bool flag = overlay1_021a64f0((u8)slot);

		queue_skill_amount(battle.target, hits[slot].amount, flag);
	}
	if (!total->count)
		name_target();
	total->count++;
	if (hits[slot].landed)
		total->landed = true;
}

static inline void add_hit_of_caster(struct returned_total *total)
{
	int slot = battle.caster;

	if (!hits[slot].reflected)
		return;
	total->amount = hits[slot].amount;
	if (hits[slot].kind != HIT_DEATH) {
		bool flag = overlay1_021a64f0(slot);

		queue_skill_amount(battle.target, hits[battle.caster].amount,
				   flag);
	}
	total->landed = hits[battle.caster].landed;
	name_target();
}

static inline void add_returned_hits(struct returned_total *total)
{
	int end = end_of_side(battle.caster);

	if (arm9_02036124(battle.caster, battle.skill) == 1 &&
	    !battle.strikes_side) {
		for (int slot = first_slot_of(battle.caster); slot < end;
		     slot++)
			add_hit_of_slot(slot, total);
	} else {
		add_hit_of_caster(total);
	}
}

static inline void change_struck_message(int from, int to, int place)
{
	if (battle.messages[0].number != from)
		return;
	battle.messages[0].number = to;
	name_fighter_in_message(place, battle.target);
	arm9_0203636c(hits[battle.target].amount);
}

static inline void change_missed_message(int from, int to)
{
	if (battle.messages[1].number != from)
		return;
	battle.messages[1].number = to;
	name_fighter_in_message(0, battle.target);
}

static inline void choose_struck_message(int count)
{
	if (count > 1) {
		change_struck_message(5, 16, 1);
		change_struck_message(6, 16, 1);
		change_struck_message(7, 17, 1);
		change_struck_message(8, 17, 1);
	} else {
		change_struck_message(6, 5, 0);
		change_struck_message(16, 5, 0);
		change_struck_message(8, 7, 0);
		change_struck_message(17, 7, 0);
	}
}

static inline void announce_returned_hits(void)
{
	struct returned_total total = { 0, 0, false };
	const struct battle_message *message;

	add_returned_hits(&total);
	if (total.landed) {
		message = &battle.messages[0];
		if (total.amount)
			choose_struck_message(total.count);
	} else {
		message = &battle.messages[1];
		change_missed_message(10, 9);
		change_missed_message(12, 11);
	}
	arm9_02035ab8((u16)total.amount, 32);
	arm9_0203636c(total.amount);
	if (message->number)
		open_battle_message((u8)message->unknown_0,
				    (u8)message->unknown_2, message->number, 2);
	battle.result_step = 15;
}

static inline void defeat_target(void)
{
	struct fighter *fighter;
	s32 glow;
	int number;

	fighters[battle.target].standing = STANDING_FALLEN;
	start_fall(battle.target);
	clear_fallen(battle.target);
	glow = scouting_display.glows[battle.target];
	fighters[battle.target].defeated = 1;
	arm9_0203825c(glow, 0);
	fighter = &fighters[battle.target];
	fighter->turn_state = fighter->turn_state == TURN_TO_PLAY ? 0xfd : 0xfe;
	number = overlay1_021e084c(battle.skill, battle.target, 1);
	copy_fighter_name(battle.target, 0);
	show_text(number);
}

static inline void fell_target_if_spent(void)
{
	if (some_hit_came_back(true) && !fighters[battle.target].hp)
		defeat_target();
	battle.result_step = 18;
}

#endif
