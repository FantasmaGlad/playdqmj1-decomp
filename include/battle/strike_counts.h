#ifndef BATTLE_STRIKE_COUNTS_H
#define BATTLE_STRIKE_COUNTS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/blow_steps.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/result_messages.h"
#include "battle/scouting.h"
#include "battle/strike_amounts.h"
#include "battle/strike_steps.h"
#include "battle/tally.h"

#define SKILL_35 35
#define SKILL_36 36
#define SKILL_164 164
#define SKILL_169 169
#define SKILL_171 171
#define SKILL_245 245

static inline bool is_warded(int slot)
{
	return fighters[slot].ward_ready && fighters[slot].warded;
}

static inline bool renumber(struct battle_message *message, int from, int to,
			    int place, int slot)
{
	if (message->number != from)
		return false;
	message->number = to;
	name_fighter_in_message(place, slot);
	return true;
}

static inline void name_guard(void)
{
	renumber(&battle.messages[0], 6, 16, 1, guard_of_target());
	renumber(&battle.messages[0], 8, 17, 1, guard_of_target());
	renumber(&battle.messages[1], 10, 9, 0, guard_of_target());
	renumber(&battle.messages[1], 12, 11, 0, guard_of_target());
	copy_fighter_name(guard_of_target(), 0);
}

static inline void name_slot(int slot, struct tally *tally)
{
	copy_fighter_name(slot, 0);
	tally->named = true;
	if (tally->skipped)
		name_fighter_in_message(0, slot);
}

static inline void name_first_landed(int end, struct tally *tally)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP ||
		    hits[slot].kind == HIT_DRAIN)
			continue;
		if (goes_back(slot) || !hits[slot].landed)
			continue;
		name_slot(slot, tally);
		return;
	}
}

static inline void name_someone(int slot, int end, struct tally *tally)
{
	if (is_covered(battle.target)) {
		name_guard();
		tally->named = true;
		return;
	}
	switch (battle.skill) {
	case SKILL_35:
	case SKILL_36:
	case SKILL_164:
	case SKILL_245:
		name_first_landed(end, tally);
		break;
	case SKILL_169:
	case SKILL_171:
		if (hits[slot].landed)
			name_slot(slot, tally);
		break;
	default:
		if (!is_warded(slot))
			name_slot(slot, tally);
		break;
	}
}

static inline int scouting_message(u32 share)
{
	if (share >= 3000)
		return 444;
	if (share >= 600)
		return 445;
	return share >= 1 ? 446 : 447;
}

static inline void announce_share(int slot)
{
	u16 share = scouting_share((u16)hits[slot].amount);

	announce_twice(scouting_message(share));
	name_fighter_in_message(
		0, battle.scouting_targets[side_of(battle.caster)]);
}

static inline void count_slot(int slot, int end, struct tally *tally)
{
	tally->total += hits[slot].amount;
	if (!is_being_scouted(slot)) {
		if (is_covered(battle.target))
			show_amount_on_guard(&battle.target, slot);
		else if (!is_warded(slot))
			show_amount(slot);
	}
	if (!tally->named)
		name_someone(slot, end, tally);
	if (hits[slot].landed)
		tally->landed = true;
	if (!is_warded(slot)) {
		tally->reached++;
		if (hits[slot].amount)
			tally->hurt++;
	}
	if (!is_being_scouted(slot))
		return;
	announce_share(slot);
	feed_scouting_gauge((u8)slot, (u16)hits[slot].amount);
	battle.gauge_fed = 1;
}

static inline void name_lone_target(void)
{
	if (renumber(&battle.messages[0], 6, 5, 0, battle.target))
		arm9_0203636c(hits[battle.target].amount);
	if (renumber(&battle.messages[0], 8, 7, 0, battle.target))
		arm9_0203636c(hits[battle.target].amount);
	renumber(&battle.messages[1], 10, 9, 0, battle.target);
	renumber(&battle.messages[1], 12, 11, 0, battle.target);
}

static inline void count_target(struct tally *tally)
{
	if (hits[battle.target].kind == HIT_DRAIN || goes_back(battle.target))
		return;
	tally->total = hits[battle.target].amount;
	if (!is_being_scouted(battle.target))
		show_amount_of_target();
	if (is_covered(battle.target))
		name_guard();
	else
		copy_fighter_name(battle.target, 0);
	tally->landed = hits[battle.target].landed;
	tally->reached++;
	if (!is_being_scouted(battle.target))
		return;
	announce_share(battle.target);
	feed_scouting_gauge(battle.target, (u16)hits[battle.target].amount);
	battle.gauge_fed = 1;
}

static inline bool announce_scouting(void)
{
	const struct battle_message *message;
	int side = side_of(battle.caster);
	int slot;

	if (!battle.gauge_fed)
		return true;
	if (battle.scouting_gauge[side] > battle.shown_gauge[side])
		return false;
	slot = battle.scouting_targets[side];
	message = &battle.messages[hits[slot].landed ? 0 : 1];
	copy_fighter_name(slot, 0);
	if (message->number)
		show_message(message);
	battle.gauge_fed = 0;
	return true;
}

#endif
