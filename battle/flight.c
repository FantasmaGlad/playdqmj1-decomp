#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_ground.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/order.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "sound/effect.h"

#define TURNS_WITH_ODDS 4
#define BRIGHTEST 31

static inline bool can_pursue(const struct fighter *foe)
{
	return foe->standing == STANDING_UP && !foe->asleep &&
	       !foe->paralysed && !foe->pinned && !foe->stunned;
}

static inline int count_pursuers(void)
{
	int slot = battle.first_slot[1];
	int end = slot + battle.count[1];
	int pursuers = 0;

	for (; slot < end; slot++) {
		if (can_pursue(&fighters[slot]))
			pursuers++;
	}
	return pursuers;
}

static inline bool some_ally_flees_surely(void)
{
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP && ally->traits.sure_flight)
			return true;
	}
	return false;
}

bool flight_succeeds(void)
{
	u32 draw;

	if (!battle.turn && battle.surprised_side == SURPRISE_OWN)
		return true;
	if (battle.turn >= TURNS_WITH_ODDS)
		return true;
	if (arm9_02054a98())
		return true;
	if (count_pursuers() < 1 || some_ally_flees_surely())
		return true;
	draw = draw_for_battle() & 7;
	return draw < flight_odds[battle.turn];
}

static inline void give_up_scouting(void)
{
	int master = first_slot_of(battle.caster) | 3;

	if (battle.scouting[side_of(battle.first_slot[0])] !=
	    SCOUTING_UNDER_WAY)
		return;
	set_model_pose(&actors[master].model, 0, 0);
	remove_scouting_glows();
	hide_scouting_gauge();
	battle.scouting[side_of(battle.first_slot[0])] = SCOUTING_SETTLED;
}

static inline void announce_pursuit(void)
{
	int count = battle.count[1];
	int rank = 0;

	while (rank < count &&
	       fighters[battle.first_slot[1] + rank].standing != STANDING_UP)
		rank++;
	name_fighter_in_message(count != 1, battle.first_slot[1] + rank);
	open_battle_message(1, 3, 2, 2);
	move_battle_camera(18, battle.first_slot[1]);
}

static inline void try_to_flee(void)
{
	if (flight_succeeds()) {
		battle.flight_step = 4;
		return;
	}
	give_up_scouting();
	announce_pursuit();
	battle.flight_step = 5;
}

static inline void leave_battle(void)
{
	int slot;

	keep_party_order_on_flight();
	for (slot = battle.first_slot[0];
	     slot < battle.first_slot[0] + battle.count[0]; slot++)
		restore_base_statistics(slot);
	keep_party_state();
	battle.ending = 0x21;
	battle.phase = PHASE_CLOSING;
	battle.spoils_step = SPOILS_STEP_FINISH;
	battle.closing_step = 0;
}

static inline void resume_after_pursuit(void)
{
	if (battle_fade) {
		battle_fade--;
	} else if (!camera_move.step) {
		battle.phase = PHASE_PLANNING;
		battle.orders_step = 0;
		battle.orders_end_step = 0;
	}
}

static inline void step_flight(void)
{
	switch (battle.flight_step) {
	case 0:
		battle.menu_choice = 4;
		copy_fighter_name(0, 0);
		name_side_in_message(0);
		battle.flight_step = 1;
		break;
	case 1:
		open_battle_message(1, 3, 1, 2);
		move_battle_camera(12, battle.first_slot[0]);
		play_sound_effect(133);
		battle.flight_step = 2;
		break;
	case 2:
		if (is_camera_path_near_end(150))
			battle.flight_step = 3;
		break;
	case 3:
		try_to_flee();
		break;
	case 4:
		leave_battle();
		break;
	case 5:
		resume_after_pursuit();
		break;
	}
}

int run_flight(void)
{
	u32 level = BRIGHTEST - battle_fade;

	step_flight();
	set_ground_color(level | level << 5 | level << 10);
	return 2;
}
