#ifndef BATTLE_STAGE_DROPS_H
#define BATTLE_STAGE_DROPS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/stage_limits.h"
#include "battle/staging.h"
#include "battle/takes_hold.h"

static inline bool blow_reached_target(int struck)
{
	return hits[struck].landed &&
	       fighters[battle.target].standing != STANDING_FALLEN;
}

static inline void show_on_target(int skill)
{
	start_skill_effect(skill, battle.target, 3);
	copy_fighter_name(battle.target, 0);
}

static inline int skill_message(int skill)
{
	return message_of_skill_effect(skill, battle.caster, battle.target);
}

static inline void open_skill_message(void)
{
	show_text(skill_message(battle.skill));
}

static inline int name_target_by_side(int own, int other)
{
	int number = side_with(battle.target) ? other : own;

	name_fighter_in_message(0, battle.target);
	return number;
}

static inline void drop_attack(int stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->attack_stage -= stages;
	turns = lasting_turns(battle.target, 1, 1);
	fighter = &fighters[battle.target];
	fighter->attack_stage_turns = turns;
	fighter->attack_stage_turns++;
}

static inline int drop_attack_by_stage(void)
{
	struct fighter *fighter = &fighters[battle.target];
	int number;

	if (fighter->attack_stage == 2) {
		fighter->attack_stage = 0;
		fighter->attack_stage_turns = 0;
		name_fighter_in_message(0, battle.target);
		return 41;
	}
	if (fighter->attack_stage == -1) {
		number = name_target_by_side(38, 275);
		drop_attack(1);
	} else {
		number = name_target_by_side(37, 276);
		drop_attack(2);
	}
	return number;
}

static inline void blunt_target(int struck)
{
	if (!blow_reached_target(struck) ||
	    fighters[battle.target].attack_stage < -1 ||
	    !attack_drop_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	show_text(drop_attack_by_stage());
}

static inline void drop_defence(int stages)
{
	int turns;

	fighters[battle.target].defence_stage -= stages;
	turns = lasting_turns(battle.target, 3, 3);
	fighters[battle.target].defence_stage_turns = turns;
}

static inline int drop_defence_by_stage(void)
{
	struct fighter *fighter = &fighters[battle.target];
	int number;

	if (fighter->defence_stage == 2) {
		fighter->defence_stage = 0;
		fighter->defence_stage_turns = 0;
		name_fighter_in_message(0, battle.target);
		return 48;
	}
	if (fighter->defence_stage > -1) {
		number = name_target_by_side(44, 279);
		drop_defence(2);
	} else {
		number = name_target_by_side(45, 278);
		drop_defence(1);
	}
	return number;
}

static inline void weaken_target(int struck)
{
	u16 defence;

	if (!blow_reached_target(struck) ||
	    defence_at_floor(&fighters[battle.target]) ||
	    !defence_drop_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	show_text(drop_defence_by_stage());
	defence = apply_stage(fighters[battle.target].defence_stage,
			      base_stats[battle.target].defence);
	fighters[battle.target].defence = defence;
}

static inline void drop_agility(int stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->agility_stage -= stages;
	turns = lasting_turns(battle.target, 3, 3);
	fighter = &fighters[battle.target];
	fighter->agility_stage_turns = turns;
	fighter->agility_stage_turns++;
}

static inline int drop_agility_by_stage(void)
{
	int stage = fighters[battle.target].agility_stage;
	int number;

	if (stage == 2) {
		name_fighter_in_message(0, battle.target);
		fighters[battle.target].agility_stage = 0;
		fighters[battle.target].agility_stage_turns = 0;
		return 55;
	}
	if (stage == -1) {
		number = name_target_by_side(52, 281);
		drop_agility(1);
	} else {
		number = name_target_by_side(51, 282);
		drop_agility(2);
	}
	return number;
}

static inline void slow_target(int struck)
{
	u16 agility;

	if (!blow_reached_target(struck) || !fighters[battle.target].agility ||
	    fighters[battle.target].agility_stage < -1 ||
	    !agility_drop_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	show_text(drop_agility_by_stage());
	agility =
		apply_stage_without_floor(fighters[battle.target].agility_stage,
					  base_stats[battle.target].agility);
	fighters[battle.target].agility = agility;
}

static inline void drop_wisdom(int stages)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->wisdom_stage -= stages;
	turns = lasting_turns(battle.target, 3, 3);
	fighter = &fighters[battle.target];
	fighter->wisdom_stage_turns = turns;
	fighter->wisdom_stage_turns++;
}

static inline int drop_wisdom_by_stage(void)
{
	int stage = fighters[battle.target].wisdom_stage;
	int number;

	if (stage == 2) {
		name_fighter_in_message(0, battle.target);
		fighters[battle.target].wisdom_stage = 0;
		fighters[battle.target].wisdom_stage_turns = 0;
		return 62;
	}
	if (stage == -1) {
		number = name_target_by_side(59, 284);
		drop_wisdom(1);
	} else {
		number = name_target_by_side(58, 285);
		drop_wisdom(2);
	}
	return number;
}

static inline void dull_target(int struck)
{
	u16 wisdom;

	if (!blow_reached_target(struck) || wisdom_cannot_drop() ||
	    !wisdom_drop_takes_hold(battle.target))
		return;
	show_on_target(battle.skill);
	show_text(drop_wisdom_by_stage());
	wisdom = apply_stage_without_floor(fighters[battle.target].wisdom_stage,
					   base_stats[battle.target].wisdom);
	fighters[battle.target].wisdom = wisdom;
}

#endif
