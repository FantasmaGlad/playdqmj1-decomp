#ifndef BATTLE_TURN_ROUND_H
#define BATTLE_TURN_ROUND_H

#include "types.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/order.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/sides.h"
#include "battle/teams.h"
#include "battle/turn_steps.h"

#define FULL_GAUGE 10000
#define NO_LIMIT 0xffff

static inline void restore_tactics(int rank)
{
	u8 slot = battle.first_slot[rank];
	int end = slot + battle.count[rank];

	for (; slot < end; slot++) {
		if (fighters[slot].tactic == TACTIC_MANUAL)
			fighters[slot].tactic = fighters[slot].former_tactic;
		clear_turn_protections(slot);
	}
}

static inline void lift_shroud(struct fighter *fighter)
{
	fighter->shrouded = false;
	fighter->shroud_turns = 0;
}

static inline void announce_lifted_shroud(void)
{
	copy_fighter_name(battle.status_slot, 0);
	name_side_in_message(battle.status_slot);
	show_text(0x11f);
	move_battle_camera(6, battle.status_slot);
	battle.status_slot++;
}

static inline bool shroud_ends(struct fighter *fighter)
{
	if (fighter->standing != STANDING_UP) {
		lift_shroud(fighter);
		return false;
	}
	if (!fighter->shrouded)
		return false;
	if (fighter->shroud_turns) {
		fighter->shroud_turns--;
		return false;
	}
	lift_shroud(fighter);
	return true;
}

static inline bool a_shroud_ends(void)
{
	for (; battle.status_slot < FIGHTER_SLOTS; battle.status_slot++) {
		if (shroud_ends(&fighters[battle.status_slot])) {
			announce_lifted_shroud();
			return true;
		}
	}
	return false;
}

static inline u8 count_opponents(int rank, int end, bool are_roused, u8 *first)
{
	u8 count = 0;

	for (u8 slot = battle.first_slot[rank]; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		count++;
		if (*first == NO_SLOT)
			*first = slot;
		if (are_roused)
			rouse(&fighters[slot]);
	}
	return count;
}

static inline void open_gauge(int rank)
{
	battle.unknown_124[side_of(battle.first_slot[rank])] = 0;
	battle.shown_gauge[side_of(battle.first_slot[rank])] = 0;
	battle.scouting_gauge[side_of(battle.first_slot[rank])] = 0;
	battle.scouting[side_of(battle.first_slot[rank])] = SCOUTING_UNDER_WAY;
	if (rank)
		battle.gauge_ceiling = (draw_for_battle() % 21 + 60) * 100;
	else
		battle.gauge_ceiling = FULL_GAUGE;
	show_scouting_gauge();
}

static inline void tell_calm(u8 count, int first)
{
	switch (count) {
	case 0:
		close_fight();
		break;
	case 1:
		copy_fighter_name(first, 0);
		name_side_in_message(first);
		show_text(0x1cf);
		break;
	case 2:
	case 3:
		copy_fighter_name(first, 0);
		name_side_in_message(first);
		show_text(0x1d0);
		break;
	}
	overlay1_022183ec();
	battle.scouting[side_of(battle.first_slot[0])] = SCOUTING_NONE;
}

static inline void tell_anger(int rank, u8 count, int first)
{
	switch (count) {
	case 0:
		name_fighter_in_message(0, first);
		name_side_in_message(first < SLOTS_PER_SIDE ? 7 : 3);
		show_text(0x1c0);
		close_fight();
		break;
	case 1:
		copy_fighter_name(first, 0);
		name_fighter_in_message(0, first);
		show_text(rank ? 0x1d2 : 0x1c1);
		break;
	case 2:
	case 3:
		copy_fighter_name(first, 0);
		name_fighter_in_message(1, first);
		arm9_0203637c(first);
		show_text(rank ? 0x1d3 : 0x1c2);
		break;
	}
}

static inline void draw_scouting(int rank, int side)
{
	u8 first = NO_SLOT;
	bool are_roused;
	u8 count;
	int end;

	if (scouting_roll((u8)side)) {
		close_fight();
	} else {
		end = battle.first_slot[!rank] + battle.count[!rank];
		are_roused = draw_for_battle() & 1;
		count = count_opponents(!rank, end, are_roused, &first);
		if (!are_roused) {
			tell_calm(count, first);
			return;
		}
		tell_anger(rank, count, first);
	}
	battle.scouting[side_of(battle.first_slot[rank])] = SCOUTING_DRAWN;
}

static inline void advance_scouting(int rank)
{
	int side = side_of(battle.first_slot[rank]);

	switch (battle.scouting[side]) {
	case SCOUTING_CHOSEN:
		open_gauge(rank);
		drop_delayed_effects(!rank);
		break;
	case SCOUTING_UNDER_WAY:
		if (!rank)
			recover(&fighters[battle.scouting_targets[side]]);
		draw_scouting(rank, side);
		break;
	case SCOUTING_DRAWN:
		battle.scouting[side] = SCOUTING_SETTLED;
		break;
	case SCOUTING_NONE:
	case SCOUTING_SETTLED:
		break;
	}
}

static inline void close_at_last_turn(void)
{
	u16 last;

	if (!plays_both_sides())
		return;
	last = last_turns[network_battle_rules.turn_limit];
	if (last != NO_LIMIT && battle.turn > last)
		battle.phase = PHASE_CLOSING;
}

static inline void close_round(void)
{
	end_turn();
	restore_tactics(0);
	restore_tactics(1);
	if (a_shroud_ends())
		return;
	battle.turn++;
	battle.phase = PHASE_ORDERS;
	battle.strike_step = 0;
	battle.action_step = 0;
	battle.opening_step = 0;
	advance_scouting(0);
	advance_scouting(1);
	close_at_last_turn();
}

#endif
