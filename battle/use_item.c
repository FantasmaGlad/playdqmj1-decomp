#include "battle/ailments.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/item_effect.h"
#include "battle/menu.h"
#include "battle/scouting_display.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/teams.h"
#include "item/item.h"
#include "text/window.h"

#define ALWAYS_SPENT 100

static void show_item_amount(int slot)
{
	bool is_healing;

	if (hits[slot].kind == HIT_DEATH)
		return;
	is_healing = is_healing_hit(slot);
	queue_amount(slot, hits[slot].amount, is_healing);
}

static void tell_item_result(int amount, bool landed)
{
	const struct battle_message *message = &battle.messages[!landed];

	arm9_02035ab8((u16)amount, 32);
	arm9_0203636c(amount);
	if (message->number)
		open_battle_message((u8)message->unknown_0,
				    (u8)message->unknown_2, message->number, 2);
}

static inline void tell_result_on_target(int amount)
{
	copy_fighter_name(battle.target, 0);
	tell_item_result(amount, hits[battle.target].landed);
}

static inline void tell_result_on_side(void)
{
	int slot = first_slot_of(battle.target);
	int end = end_of_side(battle.target);
	int total = 0;
	int changed = 0;
	bool landed = false;
	bool has_receiver = false;

	for (; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		total += hits[slot].amount;
		show_item_amount(slot);
		if (!changed)
			copy_fighter_name(slot, 0);
		has_receiver = true;
		if (hits[slot].landed)
			landed = true;
		if (hits[slot].amount)
			changed++;
	}
	total /= changed;
	if (has_receiver)
		tell_item_result(total, landed);
}

static inline void tell_result(void)
{
	int amount;

	switch (battle.skill) {
	case 1 ... 3:
	case 6 ... 8:
		amount = hits[battle.target].amount;
		show_item_amount(battle.target);
		tell_result_on_target(amount);
		break;
	case 4 ... 5:
		tell_result_on_side();
		break;
	default:
		tell_result_on_target(0);
		break;
	}
	battle.item_step = 7;
}

static inline bool reaches_whole_side(void)
{
	return !battle.skill ||
	       (item_at(battle.skill)->whole_side == 1 && battle.strikes_side);
}

static void fall(int slot, int fallen)
{
	struct fighter *fighter = &fighters[slot];

	fighter->standing = STANDING_FALLEN;
	start_fall(slot);
	clear_fallen(slot);
	fighter->defeated = 1;
	arm9_0203825c(scouting_display.glows[slot], 0);
	fighter->turn_state = fighter->turn_state == TURN_TO_PLAY ? 0xfd : 0xfe;
	if (fallen < 1)
		copy_fighter_name(slot, 0);
}

static inline int fell_side(int end)
{
	int fallen = 0;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP || fighters[slot].hp)
			continue;
		fall(slot, fallen);
		fallen++;
	}
	return fallen;
}

static inline int fell_target(void)
{
	if (fighters[battle.target].hp)
		return 0;
	fall(battle.target, 0);
	return 1;
}

static bool some_receiver_falls(void)
{
	int end = end_of_side(battle.target);
	int fallen = 0;

	if (lands_on_target_side())
		fallen = reaches_whole_side() ? fell_side(end) : fell_target();
	battle.item_step = 9;
	if (!fallen)
		return false;
	open_battle_message(1, 2, message_of_item_falls(), 2);
	return true;
}

static inline bool display_is_over(void)
{
	return is_caster_at_rest() && is_target_at_rest() && !staging.running &&
	       !staging.vanishing_count && no_amount_is_shown();
}

static inline void aim_after_target(int end)
{
	for (int slot = battle.target + 1; slot < end; slot++) {
		if (fighters[slot].standing != STANDING_UP)
			continue;
		battle.target = slot;
		copy_fighter_name(slot, 32);
		battle.item_step = 3;
		return;
	}
}

static void pass_to_next_receiver(void)
{
	int end;

	if (!display_is_over())
		return;
	end = end_of_side(battle.target);
	if (settle_sides()) {
		battle.item_step = 0;
		return;
	}
	battle.item_step = 10;
	if (reaches_whole_side())
		aim_after_target(end);
}

static inline bool item_is_spent(void)
{
	u32 draw;

	if (item_at(battle.skill)->spent_odds == ALWAYS_SPENT)
		return true;
	if (!item_at(battle.skill)->spent_odds)
		return false;
	draw = draw_for_battle() % 100;
	if (draw >= item_at(battle.skill)->spent_odds)
		return false;
	copy_table_text(0, 8, battle.skill, 0);
	name_fighter_in_message(0, battle.target);
	open_battle_message(1, 2, 22, 2);
	return true;
}

static void spend_item(void)
{
	if (first_slot_of(battle.caster) == battle.first_slot[0]) {
		if (item_is_spent())
			empty_pocket_place(battle.item_rank);
		forget_master_item();
	}
	battle.item_step = 11;
}

static inline bool begins_scouting(int team)
{
	int side = side_of(battle.first_slot[team]);

	if (battle.scouting[side] != SCOUTING_CHOSEN)
		return false;
	battle.unknown_124[side] = 0;
	battle.shown_gauge[side] = 0;
	battle.scouting_gauge[side] = 0;
	battle.scouting[side] = SCOUTING_UNDER_WAY;
	return true;
}

static void finish_item(void)
{
	if (begins_scouting(0)) {
		battle.gauge_ceiling = 10000;
		show_scouting_gauge();
		drop_delayed_effects(1);
	}
	if (begins_scouting(1)) {
		battle.gauge_ceiling = (draw_for_battle() % 21 + 60) * 100;
		show_scouting_gauge();
		drop_delayed_effects(0);
	}
	battle.action_step = 8;
	battle.item_step = 0;
}

static inline void take_item_order(void)
{
	const struct fighter *caster = &fighters[battle.caster];

	battle.item_step = 1;
	battle.skill = caster->item;
	battle.target = caster->action_target;
}

int use_item(void)
{
	switch (battle.item_step) {
	case 0:
		take_item_order();
		__attribute__((fallthrough));
	case 1:
		announce_item();
		break;
	case 2:
		if (!staging.running)
			battle.item_step = 3;
		break;
	case 3:
		battle.item_step = 4;
		__attribute__((fallthrough));
	case 4:
		run_item_formula();
		battle.item_step = 5;
		break;
	case 5:
		show_item_effect();
		break;
	case 6:
		tell_result();
		break;
	case 7:
		if (staging.running)
			break;
		apply_item_result();
		battle.item_step = 8;
		__attribute__((fallthrough));
	case 8:
		if (some_receiver_falls())
			break;
		__attribute__((fallthrough));
	case 9:
		pass_to_next_receiver();
		break;
	case 10:
		spend_item();
		break;
	case 11:
		finish_item();
		break;
	}
	return 2;
}
