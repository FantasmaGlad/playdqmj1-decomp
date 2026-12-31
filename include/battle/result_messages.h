#ifndef BATTLE_RESULT_MESSAGES_H
#define BATTLE_RESULT_MESSAGES_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/sides.h"

static inline void frame_returned_messages(void)
{
	battle.messages[1].unknown_0 = 1;
	battle.messages[0].unknown_0 = 1;
	battle.messages[1].unknown_2 = 2;
	battle.messages[0].unknown_2 = 2;
}

static inline void announce_by_side(int own, int other)
{
	if (!side_with(battle.target))
		battle.messages[0].number = own;
	else
		battle.messages[0].number = other;
	name_fighter_in_message(0, battle.target);
}

static inline void finish_announcement(void)
{
	battle.messages[1].number = 19;
	name_fighter_in_message(0, battle.target);
}

static inline void announce_side_healing(int count, int named)
{
	frame_returned_messages();
	if (count > 1) {
		battle.messages[0].number = 0x112;
		name_fighter_in_message(1, named);
	} else {
		battle.messages[0].number = 0x111;
		name_fighter_in_message(0, named);
	}
	battle.messages[1].number = 25;
}

static inline void announce_blinding(void)
{
	if (fighters[battle.target].blinded == 1) {
		battle.messages[0].number = 65;
		battle.messages[1].number = 63;
	} else {
		battle.messages[0].number = 64;
		battle.messages[1].number = 19;
	}
	name_fighter_in_message(0, battle.target);
}

static inline void announce_twice(int number)
{
	battle.messages[1].number = number;
	battle.messages[0].number = number;
}

static inline void announce_resistance(void)
{
	if (first_slot_of(battle.target) == battle.first_slot[1]) {
		battle.messages[0].number = 117;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 116;
		name_fighter_in_message(0, battle.target);
	}
	finish_announcement();
}

static inline void announce_second_blinding(void)
{
	if (fighters[battle.target].blinded == 2) {
		battle.messages[0].number = 178;
		battle.messages[1].number = 176;
		name_side_in_message(battle.target);
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 177;
		finish_announcement();
	}
}

static inline void announce_third_blinding(void)
{
	if (fighters[battle.target].blinded == 3) {
		battle.messages[0].number = 181;
		battle.messages[1].number = 179;
		name_side_in_message(battle.target);
	} else {
		battle.messages[0].number = 180;
		finish_announcement();
		name_side_in_message(battle.target);
	}
}

static inline void announce_pinning(void)
{
	battle.messages[0].number = 190;
	name_fighter_in_message(0, battle.target);
	if (!fighters[battle.target].pinned) {
		battle.messages[1].number = 192;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[1].number = 193;
		name_fighter_in_message(0, battle.target);
	}
}

static inline void announce_dance_seal(void)
{
	if (!fighters[battle.target].dance_sealed) {
		battle.messages[0].number = 137;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 138;
		name_side_in_message(battle.target);
	}
	finish_announcement();
}

static inline void announce_breath_seal(void)
{
	if (!fighters[battle.target].breath_sealed) {
		battle.messages[0].number = 196;
		name_fighter_in_message(0, battle.target);
	} else {
		battle.messages[0].number = 197;
		name_fighter_in_message(0, battle.target);
		name_side_in_message(battle.target);
	}
	finish_announcement();
}

static inline void announce_by_own_side(void)
{
	if (!side_with(battle.target)) {
		announce_twice(220);
		name_fighter_in_message(0, battle.target);
	} else {
		announce_twice(221);
		name_fighter_in_message(0, battle.target);
	}
}

#endif
