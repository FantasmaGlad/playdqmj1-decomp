#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "skill/skill.h"

static bool has_resistance_21_at_most_3(const struct fighter *foe)
{
	return foe->resistances[21] <= 3;
}

static int mean_resistance(const struct fighter *fighter)
{
	int total = 0;
	int i;

	for (i = 1; i < RESISTANCES; i++)
		total += fighter->resistances[i];
	return total / (RESISTANCES - 1);
}

static int mean_of_resistances_11_and_12(const struct fighter *fighter)
{
	return (fighter->resistances[11] + fighter->resistances[12]) / 2;
}

static inline int mean_over_standing(int side,
				     int (*measure)(const struct fighter *))
{
	int values[SLOTS_PER_SIDE] = { 0 };
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	int found = 0;
	int total = 0;
	int i;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			values[found++] = measure(&fighters[slot]);
	}
	for (i = 0; i < found; i++)
		total += values[i];
	return total / found;
}

int ai_condition_112(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 total = 0;
	u16 count = 0;

	for (; slot < end; slot++) {
		const struct fighter *ally = &fighters[slot];

		if (ally->standing == STANDING_UP) {
			count++;
			total += ally->resistances[11] + ally->resistances[12];
		}
	}
	return total / (count * 2) >= 5;
}

int ai_condition_114(void)
{
	int side = side_with(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	bool chosen = false;

	for (; slot < end; slot++) {
		if (fighters[slot].turn_state == TURN_TO_PLAY &&
		    fighters[slot].action == 105)
			chosen = true;
	}
	return chosen && some_foe(has_resistance_21_at_most_3);
}

int ai_condition_269(void)
{
	return mean_over_standing(side_with(battle.chooser), mean_resistance) <=
	       4;
}

int ai_condition_270(void)
{
	return mean_over_standing(side_against(battle.chooser),
				  mean_resistance) >= 2;
}

int ai_condition_272(void)
{
	return mean_over_standing(side_against(battle.chooser),
				  mean_of_resistances_11_and_12) >= 5;
}

int ai_condition_279(void)
{
	int side = side_of(battle.chooser);
	int target;

	if (battle.scouting[side] != SCOUTING_CHOSEN &&
	    battle.scouting[side] != SCOUTING_UNDER_WAY)
		return false;
	target = battle.scouting_targets[side];
	return fighters[target].resistances[skill_element(battle.candidate)] >=
	       5;
}
