#include "battle/aims.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "skill/skill.h"

static inline int other_side(int slot)
{
	return first_slot_of(slot) == battle.first_slot[0];
}

static bool aim_at_scouting_target(int slot)
{
	int side = side_of(battle.first_slot[0]);
	int target;

	if (battle.scouting[side] != SCOUTING_CHOSEN &&
	    battle.scouting[side] != SCOUTING_UNDER_WAY)
		return false;
	if (first_slot_of(slot) != battle.first_slot[0])
		return false;
	target = battle.scouting_targets[side];
	if (fighters[target].standing != STANDING_UP)
		return false;
	fighters[slot].action_target = target;
	return true;
}

static void aim_at_first(int slot, int side, int standing)
{
	int first = battle.first_slot[side];
	int end = first + battle.count[side];

	for (int i = first; i < end; i++) {
		if (fighters[i].standing == standing) {
			fighters[slot].action_target = i;
			return;
		}
	}
}

static void aim_at_first_ally(int slot)
{
	int side = side_with(slot);
	int first = battle.first_slot[side];
	int end = first + battle.count[side];

	for (int i = first; i < end; i++) {
		if ((u8)i == slot)
			continue;
		if (fighters[i].standing == STANDING_UP ||
		    fighters[i].standing == STANDING_FALLEN) {
			fighters[slot].action_target = i;
			return;
		}
	}
}

static int gather(u8 *choices, int side, int standing)
{
	int first = battle.first_slot[side];
	int end = first + battle.count[side];
	int count = 0;

	for (int i = first; i < end; i++) {
		if (fighters[i].standing == standing)
			choices[count++] = i;
	}
	return count;
}

static int gather_allies(u8 *choices, int slot)
{
	int side = side_with(slot);
	int first = battle.first_slot[side];
	int end = first + battle.count[side];
	int count = 0;

	for (int i = first; i < end; i++) {
		if ((u8)i != slot && fighters[i].standing == STANDING_UP)
			choices[count++] = i;
	}
	return count;
}

static void aim_at_one_of(int slot, const u8 *choices, int count)
{
	fighters[slot].action_target = choices[draw_for_battle() % (u32)count];
}

static void aim_at_random_ally(int slot)
{
	u8 choices[FIGHTER_SLOTS];
	int count = 0;
	int skill = fighters[slot].action;

	if (skill == 39 || skill == 40) {
		count = gather(choices, side_with(slot), STANDING_FALLEN);
	} else if (skill == 233) {
		count = gather_allies(choices, slot);
		if (count < 1)
			choices[count++] = slot;
		aim_at_one_of(slot, choices, count);
		return;
	}
	if (count <= 0)
		count = gather(choices, side_with(slot), STANDING_UP);
	aim_at_one_of(slot, choices, count);
}

static void aim_at_ally_in_turn(int slot)
{
	switch (fighters[slot].action) {
	case 41:
	case 163:
		fighters[slot].action_target = slot;
		aim_at_first_ally(slot);
		break;
	case 182:
	case 244:
		fighters[slot].action_target = slot;
		aim_at_first(slot, side_with(slot), STANDING_FALLEN);
		break;
	default:
		fighters[slot].action_target = slot;
		aim_at_first(slot, side_with(slot), STANDING_UP);
		break;
	}
}

static void aim_at_ally(int slot)
{
	switch (arm9_02036124(slot, fighters[slot].action)) {
	case 0:
	case 2:
		aim_at_random_ally(slot);
		break;
	case 1:
		aim_at_ally_in_turn(slot);
		break;
	}
}

static void aim_at_foe(int slot)
{
	u8 choices[FIGHTER_SLOTS];
	int count;

	switch (arm9_02036124(slot, fighters[slot].action)) {
	case 0:
	case 2:
		count = gather(choices, other_side(slot), STANDING_UP);
		aim_at_one_of(slot, choices, count);
		break;
	case 1:
		aim_at_first(slot, other_side(slot), STANDING_UP);
		break;
	}
}

static void aim_at_first_foe(int slot)
{
	int kind = arm9_02036124(slot, fighters[slot].action);

	if (kind == 1 || kind == 2)
		aim_at_first(slot, other_side(slot), STANDING_UP);
}

void aim_by_skill(int slot)
{
	if (aim_at_scouting_target(slot))
		return;
	switch (skill_aim(fighters[slot].action)) {
	case 0:
		fighters[slot].action_target = slot;
		break;
	case 1:
		aim_at_ally(slot);
		break;
	case 2:
		aim_at_foe(slot);
		break;
	case 3:
		aim_at_first_foe(slot);
		break;
	}
}
