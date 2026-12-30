#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "skill/skill.h"

static inline bool knows_skill_between(int slot, int first, int last)
{
	int skill;

	for (skill = first; skill <= last; skill++) {
		if (knows_skill((u8)slot, skill))
			return true;
	}
	return false;
}

static bool knows_listed_skill(int slot)
{
	bool found = false;
	int skill;

	for (skill = 1; skill <= 24; skill++) {
		if (knows_skill((u8)slot, skill))
			found = true;
	}
	if (knows_skill((u8)slot, 32) || knows_skill((u8)slot, 33) ||
	    knows_skill((u8)slot, 164) || knows_skill((u8)slot, 181))
		found = true;
	return found;
}

static u16 total_statistics(const struct fighter *fighter)
{
	return fighter->max_hp + fighter->max_mp + fighter->attack +
	       fighter->defence;
}

static u16 least_ally_total(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 least = 0xffff;

	for (; slot < end; slot++) {
		u16 total = total_statistics(&fighters[slot]);

		if (fighters[slot].standing == STANDING_UP && total < least)
			least = total;
	}
	return least;
}

static bool some_ally_about_to_play_knows(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool found = false;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    fighters[slot].turn_state == TURN_TO_PLAY &&
		    (knows_skill_between(slot, 32, 38) ||
		     knows_skill((u8)slot, 188)))
			found = true;
	}
	return found;
}

static bool some_healthier_foe_is_weak(void)
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool found = false;

	for (; slot < end; slot++) {
		const struct fighter *foe = &fighters[slot];

		if (foe->hp >= fighters[battle.chooser].hp + 100 &&
		    foe->resistances[skill_element(battle.candidate)] <= 1)
			found = true;
	}
	return found;
}

int ai_condition_108(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u8 count = 0;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP &&
		    ally->hp <= ally->max_hp / 2 &&
		    (knows_skill((u8)slot, 35) || knows_skill((u8)slot, 36) ||
		     knows_skill((u8)slot, 164)))
			count++;
	}
	return count >= 2;
}

int ai_condition_110(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool found = false;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    knows_listed_skill(slot))
			found = true;
	}
	return !found;
}

int ai_condition_111(void)
{
	int foes = side_against(battle.chooser);
	int slot = battle.first_slot[side_with(battle.chooser)];
	int end = battle.first_slot[foes] + battle.count[foes];
	u16 least = least_ally_total();
	u16 total = 0;
	u16 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_FALLEN &&
		    (knows_skill_between(slot, 32, 38) ||
		     knows_skill((u8)slot, 181) ||
		     knows_skill((u8)slot, 188))) {
			count++;
			total += total_statistics(&fighters[slot]);
		}
	}
	if (count == 0)
		return false;
	return (u16)((u32)total / count) * 4 <= least;
}

int ai_condition_115(void)
{
	bool ready = some_ally_about_to_play_knows();
	const struct fighter *chooser = &fighters[battle.chooser];
	bool hurt = chooser->hp <= chooser->max_hp / 2;
	bool weak = some_healthier_foe_is_weak();

	return hurt && weak && ready;
}
