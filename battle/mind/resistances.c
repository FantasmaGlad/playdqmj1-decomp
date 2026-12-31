#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_fighters.h"
#include "battle/mind_sides.h"
#include "battle/sides.h"
#include "skill/skill.h"

static bool has_resistance_21_at_most_3(const struct fighter *foe)
{
	return foe->resistances[21] <= 3;
}

static bool is_about_to_play_a_resisted_action(const struct fighter *foe)
{
	return (foe->action == 65 || foe->action == 120 ||
		foe->action == 121) &&
	       foe->turn_state == TURN_TO_PLAY &&
	       has_resistance_21_at_most_3(foe);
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

static bool is_breath_free_once_asked(int slot)
{
	if (fighters[slot].breath_sealed)
		return false;
	ask_skills_between(slot, 72, 79);
	return true;
}

static bool is_dance_free_once_asked(int slot)
{
	if (fighters[slot].dance_sealed)
		return false;
	ask_skills_between(slot, 158, 164);
	return true;
}

static bool is_not_confused(int slot)
{
	return !fighters[slot].confused;
}

static bool is_not_paralysed(int slot)
{
	return !fighters[slot].paralysed;
}

static bool is_awake(int slot)
{
	return !fighters[slot].asleep;
}

static bool is_free_of_poison(int slot)
{
	return !fighters[slot].poisoned && !fighters[slot].envenomed;
}

static bool is_not_blinded(int slot)
{
	return !fighters[slot].blinded;
}

static bool has_mp_left(int slot)
{
	return fighters[slot].mp;
}

static bool has_attack_not_lowered(int slot)
{
	return fighters[slot].attack_stage != -2 &&
	       fighters[slot].attack_stage != -1;
}

static bool may_have_defence_lowered(int slot)
{
	return fighters[slot].defence_stage != -2 &&
	       fighters[slot].defence_stage != -1 &&
	       fighters[slot].defence != 1;
}

static bool may_have_agility_lowered(int slot)
{
	return fighters[slot].agility_stage != -2 &&
	       fighters[slot].agility_stage != -1 &&
	       fighters[slot].agility != 1;
}

static bool may_have_wisdom_lowered(int slot)
{
	return fighters[slot].wisdom_stage != -2 &&
	       fighters[slot].wisdom_stage != -1 && fighters[slot].wisdom != 1;
}

static bool is_not_stunned(int slot)
{
	return !fighters[slot].stunned;
}

static bool has_a_stage_at_minus_2(const struct fighter *foe)
{
	return foe->attack_stage == -2 || foe->defence_stage == -2 ||
	       foe->agility_stage == -2 || foe->wisdom_stage == -2;
}

static int mean_of(int total, int count)
{
	return total / count;
}

static inline int mean_foe_resistance(int rank, bool (*counts)(int slot))
{
	int side = side_against(battle.chooser);
	int slot = battle.first_slot[side];
	int end = slot + battle.count[side];
	u16 total = 0;
	u16 count = 0;

	for (; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP &&
		    (!counts || counts(slot))) {
			count++;
			total += fighters[slot].resistances[rank];
		}
	}
	return mean_of(total, count);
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

int ai_condition_158(void)
{
	return some_foe(is_about_to_play_a_resisted_action);
}

int ai_condition_198(void)
{
	return mean_foe_resistance(18, is_breath_free_once_asked) >= 5;
}

int ai_condition_201(void)
{
	return mean_foe_resistance(19, is_dance_free_once_asked) >= 5;
}

int ai_condition_202(void)
{
	return mean_foe_resistance(20, is_not_confused) >= 5;
}

int ai_condition_203(void)
{
	return mean_foe_resistance(20, is_not_paralysed) >= 5;
}

int ai_condition_204(void)
{
	return mean_foe_resistance(23, is_awake) >= 5;
}

int ai_condition_205(void)
{
	return mean_foe_resistance(15, is_free_of_poison) >= 5;
}

int ai_condition_206(void)
{
	return mean_foe_resistance(14, is_not_blinded) >= 5;
}

int ai_condition_207(void)
{
	return mean_foe_resistance(16, has_mp_left) >= 5;
}

int ai_condition_208(void)
{
	return mean_foe_resistance(24, has_attack_not_lowered) >= 5;
}

int ai_condition_209(void)
{
	return mean_foe_resistance(25, may_have_defence_lowered) >= 5;
}

int ai_condition_210(void)
{
	return mean_foe_resistance(26, may_have_agility_lowered) >= 5;
}

int ai_condition_211(void)
{
	return mean_foe_resistance(27, may_have_wisdom_lowered) >= 5;
}

int ai_condition_212(void)
{
	return mean_foe_resistance(21, is_not_stunned) >= 5;
}

int ai_condition_213(void)
{
	return mean_foe_resistance(13, NULL) >= 5 ||
	       every_foe(has_a_stage_at_minus_2);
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
