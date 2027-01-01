#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/mind.h"
#include "battle/scene.h"
#include "battle/sides.h"
#include "battle/teams.h"

#define PARTY_PLACES 3
#define FOE_COLUMN 32

bool are_foes_alike(void)
{
	return foes_are_of_one_species();
}

int foe_wording(void)
{
	if (faces_master() || battle.count[1] < 2)
		return 0;
	return are_foes_alike() ? 1 : 2;
}

static inline u32 surprise_weight(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u32 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    fighters[slot].traits.surprises)
			count++;
	}
	return count ? count * 2 : 1;
}

static inline u32 own_surprise_odds(void)
{
	u32 weight = surprise_weight(0);

	switch (arm9_02054368()->surprise) {
	case SURPRISE_OWN:
		return weight * 12;
	case SURPRISE_FOE:
		return 0;
	default:
		return weight;
	}
}

static inline u32 foe_surprise_odds(void)
{
	u32 weight = surprise_weight(1);

	switch (arm9_02054368()->surprise) {
	case SURPRISE_OWN:
		return 0;
	case SURPRISE_FOE:
		return weight * 24;
	default:
		return weight;
	}
}

static inline bool draws_below(u32 odds)
{
	return (draw_for_battle() & 31) < odds;
}

static inline void announce_surprise(int message)
{
	int wording = foe_wording();
	u32 variant = draw_for_battle() & 1;

	open_battle_message(1, 1, (u16)(wording + message + variant * 3), 2);
}

void draw_surprise(void)
{
	copy_table_text(0, 1, foe_species[0], 0);
	arm9_02067598(foe_species[0]);
	name_side_in_message(battle.first_slot[1]);
	if (battle.mode != BATTLE_SOLO)
		return;
	if (draws_below(own_surprise_odds())) {
		announce_surprise(3);
		battle.surprised_side = SURPRISE_OWN;
	} else if (draws_below(foe_surprise_odds())) {
		announce_surprise(9);
		battle.surprised_side = SURPRISE_FOE;
	} else {
		battle.surprised_side = SURPRISE_NONE;
	}
}

static inline void introduce_master(int side, int column)
{
	copy_fighter_name((u16)(battle.first_slot[side] + 3), column);
	arm9_020363c4(column);
	open_battle_message(1, 1, 15, 2);
}

static void hide_party(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (slot >= battle.first_slot[0] && slot < PARTY_PLACES)
			set_actor_visible(slot, 0);
	}
}

static void introduce_foes(void)
{
	if (faces_master()) {
		introduce_master(1, FOE_COLUMN);
		return;
	}
	arm9_02067598(foe_species[0]);
	copy_table_text(0, 1, foe_species[0], 0);
	open_battle_message(1, 1, foe_wording(), 2);
}

static void show_party(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (slot < battle.first_slot[0] || slot >= PARTY_PLACES)
			continue;
		if (fighters[slot].hp >= 1)
			set_actor_visible(slot, 1);
		set_actor_visible(battle.first_slot[0] + 3, 1);
	}
}

static inline void clear_actions(int slot, int end)
{
	for (; slot < end; slot++) {
		fighters[slot].action = 0xff;
		fighters[slot].action_target = NO_SLOT;
	}
}

static void begin_turns(void)
{
	switch (battle.surprised_side) {
	case SURPRISE_NONE:
		battle.phase = PHASE_ORDERS;
		battle.entrance_step = 0;
		battle.turn = 1;
		break;
	case SURPRISE_OWN:
		battle.phase = PHASE_ORDERS;
		battle.entrance_step = 0;
		battle.turn = 0;
		break;
	case SURPRISE_FOE:
		battle.phase = PHASE_PLANNING;
		clear_actions(battle.first_slot[0],
			      battle.first_slot[0] + battle.count[0]);
		battle.entrance_step = 0;
		battle.turn = 0;
		break;
	}
}

static void finish_entrance(void)
{
	if (!camera_move.running) {
		show_party();
		clear_actions(0, FIGHTER_SLOTS);
		begin_turns();
	}
	start_patterns();
}

int run_entrance(void)
{
	switch (battle.entrance_step) {
	case 0:
		if (!arm9_02035e10())
			break;
		if (battle.mode == BATTLE_WIFI_A)
			introduce_master(0, 0);
		battle.entrance_step = 1;
		break;
	case 1:
		if (camera_move.running)
			break;
		hide_party();
		move_battle_camera(1, battle.first_slot[0]);
		battle.entrance_step = 2;
		break;
	case 2:
		introduce_foes();
		battle.entrance_step = 3;
		battle.surprised_side = SURPRISE_NONE;
		break;
	case 3:
		draw_surprise();
		battle.entrance_step = 4;
		break;
	case 4:
		finish_entrance();
		break;
	}
	return 2;
}
