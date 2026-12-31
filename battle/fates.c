#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/foe.h"
#include "battle/order.h"
#include "battle/scene.h"
#include "battle/scouting.h"
#include "battle/sides.h"
#include "battle/spoils.h"
#include "battle/teams.h"
#include "graphics/screen.h"
#include "save/player.h"
#include "system/hardware.h"
#include "text/window.h"

#define MASTER_PLACE 3

bool foes_share_species(void)
{
	return foes_are_of_one_species();
}

void overlay1_021ab054(void)
{
	keep_party_order();
}

static int count_standing(int side)
{
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int standing = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			standing++;
	}
	return standing;
}

static void record_foe_fate(int slot)
{
	int place = slot & (SLOTS_PER_SIDE - 1);

	switch (fighters[slot].standing) {
	case STANDING_UP:
	case STANDING_GONE:
		arm9_0216f808[place] = 0;
		break;
	case STANDING_FALLEN:
		if (battle.mode == BATTLE_SOLO)
			mark_species_defeated(fighters[slot].species);
		arm9_0216f808[place] = is_scouted(slot) ? 2 : 1;
		break;
	}
}

static int record_foe_fates(void)
{
	int slot = battle.first_slot[1];
	int end = slot + battle.count[1];
	int standing = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			standing++;
		record_foe_fate(slot);
	}
	return standing;
}

static bool some_side_gave_up(void)
{
	return battle.gave_up[side_of(battle.first_slot[0])] ||
	       battle.gave_up[side_of(battle.first_slot[1])];
}

static bool some_side_forfeited(void)
{
	return battle.forfeited[side_of(battle.first_slot[0])] ||
	       battle.forfeited[side_of(battle.first_slot[1])];
}

static void announce_draw(void)
{
	int shift = battle.mode == BATTLE_WIFI_SYNCED ? 32 : 0;

	move_battle_camera(10, battle.first_slot[0]);
	copy_fighter_name(battle.first_slot[1] + MASTER_PLACE, 0);
	copy_fighter_name(battle.first_slot[0] + MASTER_PLACE, 32);
	open_battle_message(1, 4, shift + 90, 2);
}

bool overlay1_021ab0bc(void)
{
	int allies;
	int foes;

	keep_party_order();
	copy_fighter_name(battle.first_slot[0], 16);
	arm9_020466e0(1, MAIN_MAP_1, arm9_0209b5d0, overlay1_0221d3d0[0]);
	allies = count_standing(0);
	foes = plays_both_sides() ? count_standing(1) : record_foe_fates();
	if (!some_side_gave_up() &&
	    scouting_roll(side_of(battle.first_slot[0])) && allies)
		return false;
	if (battle.mode != BATTLE_WIFI_SYNCED && battle.mode != BATTLE_ARENA)
		return false;
	if (some_side_forfeited() || some_side_gave_up())
		return false;
	if ((allies > 0) == (foes > 0))
		announce_draw();
	return false;
}
