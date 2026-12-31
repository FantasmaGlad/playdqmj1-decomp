#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/strike_amounts.h"
#include "battle/strike_counts.h"
#include "battle/strike_criticals.h"
#include "battle/strike_falls.h"
#include "battle/strike_start.h"
#include "battle/strike_steps.h"
#include "battle/tally.h"
#include "skill/skill.h"
#include "sound/effect.h"
#include "text/window.h"

static inline void gather_on_guard(struct tally *tally)
{
	if (tally->reached && is_covered(battle.target)) {
		tally->hurt = 1;
		tally->reached = 1;
	}
}

static inline void count_side(int end, struct tally *tally)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		if (hits[slot].kind == HIT_DRAIN || goes_back(slot))
			tally->skipped = true;
		else
			count_slot(slot, end, tally);
	}
	if (tally->reached < 2)
		name_lone_target();
	gather_on_guard(tally);
	if (tally->hurt)
		tally->total /= tally->hurt;
}

static inline void announce_amount(void)
{
	int end = end_of_side(battle.target);
	struct tally tally = { 0 };
	const struct battle_message *message;

	battle.gauge_fed = 0;
	if (strikes_whole_side())
		count_side(end, &tally);
	else
		count_target(&tally);
	if (!tally.reached || battle.gauge_fed)
		return;
	message = &battle.messages[tally.landed ? 0 : 1];
	copy_fighter_name(battle.caster, 48);
	arm9_02035ab8((u16)tally.total, 32);
	arm9_0203636c(tally.total);
	if (message->number)
		show_message(message);
}

static inline bool is_drained(int slot)
{
	return hits[slot].kind == HIT_DRAIN && !goes_back(slot) &&
	       !fighters[slot].warded && !fighters[slot].shrouded;
}

static inline int name_drained_guard(void)
{
	copy_fighter_name(guard_of_target(), 0);
	return guard_of_target();
}

static inline void drain_slot(int slot, struct tally *tally)
{
	tally->total += hits[slot].amount;
	if (is_covered(battle.target))
		show_amount_on_guard(&battle.target, slot);
	else
		show_amount(slot);
	if (!tally->reached) {
		if (is_covered(battle.target)) {
			tally->first = name_drained_guard();
		} else {
			copy_fighter_name(slot, 0);
			tally->first = slot;
		}
	}
	tally->reached++;
	if (hits[slot].amount)
		tally->hurt++;
}

static inline void drain_side(int end, struct tally *tally)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP && is_drained(slot))
			drain_slot(slot, tally);
	}
	gather_on_guard(tally);
	tally->total /= tally->hurt;
}

static inline void drain_target(struct tally *tally)
{
	if (!is_drained(battle.target))
		return;
	tally->total = hits[battle.target].amount;
	show_amount_of_target();
	if (is_covered(battle.target)) {
		tally->first = name_drained_guard();
	} else {
		copy_fighter_name(battle.target, 0);
		tally->first = battle.target;
	}
	tally->reached++;
}

static inline int name_drained(const struct tally *tally)
{
	int number;

	if (tally->reached > 1) {
		if (!side_with(battle.target)) {
			number = 310;
		} else {
			number = 312;
			name_fighter_in_message(1, battle.target);
			arm9_0203637c(battle.target);
		}
	} else {
		number = side_with(battle.target) ? 311 : 309;
		name_side_in_message(tally->first < 0 ? battle.target
						      : tally->first);
	}
	arm9_02067994(battle.skill);
	return number;
}

static inline void announce_drain(void)
{
	int end = end_of_side(battle.target);
	struct tally tally = { .first = -1 };
	int number;

	if (strikes_whole_side())
		drain_side(end, &tally);
	else
		drain_target(&tally);
	if (!tally.reached)
		return;
	number = name_drained(&tally);
	if (tally.total < 1)
		number = 25;
	copy_skill_name();
	show_text(number);
	play_sound_stream(36);
	play_sound_effect(76);
}

static inline int open_strike(void)
{
	switch (battle.strike_step) {
	case 0:
		if (staging.running && !staging.struck)
			break;
		__attribute__((fallthrough));
	case 1:
		if (announce_guard())
			break;
		__attribute__((fallthrough));
	case 2:
		if (!start_reaction_effect())
			break;
		__attribute__((fallthrough));
	case 3:
		battle.strike_step = 4;
		__attribute__((fallthrough));
	case 4:
		if (is_stopped())
			break;
		battle.strike_step = 5;
		__attribute__((fallthrough));
	case 5:
		announce_blow();
		__attribute__((fallthrough));
	case 6:
		battle.strike_step = 7;
		run_skill_formula();
		break;
	case 7:
		if (staging.running)
			break;
		amend_hits();
		battle.strike_step = 8;
		__attribute__((fallthrough));
	case 8:
		start_hit_effect();
		battle.strike_step = 9;
		break;
	}
	return 2;
}

static inline int close_strike(void)
{
	switch (battle.strike_step) {
	case 9:
		battle.strike_step = 10;
		__attribute__((fallthrough));
	case 10:
		announce_amount();
		battle.strike_step = 11;
		__attribute__((fallthrough));
	case 11:
		if (!announce_scouting())
			break;
		battle.strike_step = 12;
		__attribute__((fallthrough));
	case 12:
		if (staging.running)
			break;
		apply_skill_result();
		battle.strike_step = 13;
		__attribute__((fallthrough));
	case 13:
		if (announce_falls())
			break;
		__attribute__((fallthrough));
	case 14:
		if (!is_staging_over())
			break;
		announce_drain();
		battle.strike_step = 15;
		break;
	case 15:
		if (is_staging_over())
			leave_strike();
		break;
	case 16:
		return end_action();
	}
	return 2;
}

int aim_action(void)
{
	return battle.strike_step < 9 ? open_strike() : close_strike();
}
