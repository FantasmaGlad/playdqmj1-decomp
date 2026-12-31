#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/chosen_action.h"
#include "battle/fighter.h"
#include "battle/order.h"
#include "skill/skill.h"

#define FIRST_OF_ALL 10000
#define SKILL_246 246

static inline bool scouts_from(int slot, int team)
{
	int first = battle.first_slot[team];
	u8 scouting = battle.scouting[side_of(first)];

	return (scouting == SCOUTING_CHOSEN ||
		scouting == SCOUTING_UNDER_WAY) &&
	       first_slot_of(slot) == first;
}

static inline int bonus_of_skill(u8 skill)
{
	switch (skill) {
	case 69:
		return 6000;
	case 147:
		return 5000;
	case 149:
	case 218:
		return 4000;
	case 193:
		return 7000;
	default:
		return skill_flags(skill).acts_early ? 3000 : 0;
	}
}

static inline void draw_initiative(int slot)
{
	const struct fighter *fighter = &fighters[slot];
	int percent = draw_for_battle() % 51 + 50;
	int bonus;

	initiatives[battle.action_count] = percent * fighter->agility / 100;
	if (fighter->action == SKILL_246) {
		initiatives[battle.action_count] = FIRST_OF_ALL + 100 - slot;
		return;
	}
	bonus = bonus_of_skill(fighter->action);
	initiatives[battle.action_count] += bonus;
}

static inline int bonus_of_traits(const struct fighter *fighter)
{
	if (fighter->traits.acts_first)
		return 2000;
	if (fighter->traits.acts_last)
		return 10;
	return 1000;
}

void initiative_score(int slot)
{
	struct fighter *fighter = &fighters[slot];

	if (fighter->action == 0xff)
		return;
	battle.order[battle.action_count] = slot;
	fighter->turn_state = TURN_TO_PLAY;
	if (scouts_from(slot, 0) || scouts_from(slot, 1))
		initiatives[battle.action_count] =
			FIRST_OF_ALL + fighter->agility;
	else
		draw_initiative(slot);
	if (fighter->action != SKILL_246)
		initiatives[battle.action_count] += bonus_of_traits(fighter);
	battle.action_count++;
}
