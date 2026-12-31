#ifndef BATTLE_AILMENTS_H
#define BATTLE_AILMENTS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/takes_hold.h"

#define HIGHEST_TENSION 4
#define SKILL_60 60
#define SKILL_166 166
#define SKILL_167 167

static inline void drop_confusion(struct fighter *fighter)
{
	fighter->confused = false;
	fighter->confusion_turns = 0;
}

static inline void drop_deep_breath(struct fighter *fighter)
{
	fighter->deep_breath = false;
	fighter->deep_breath_turns = 0;
}

static inline void drop_dodge(struct fighter *fighter)
{
	fighter->dodging = false;
	fighter->dodge_turns = 0;
}

static inline void drop_healing(struct fighter *fighter)
{
	fighter->healing_ready = false;
	fighter->healing_delay = 0;
	fighter->healing_share = 0;
}

static inline void drop_revival(struct fighter *fighter)
{
	fighter->revival_ready = false;
	fighter->revival_delay = 0;
	fighter->revival_granted = false;
}

static inline void drop_delayed_effects(int rank)
{
	u8 slot = battle.first_slot[rank];
	u8 end = slot + battle.count[rank];

	for (; slot < end; slot++) {
		drop_healing(&fighters[slot]);
		drop_revival(&fighters[slot]);
	}
}

static inline void drop_stance(struct fighter *fighter)
{
	fighter->guarding = false;
	fighter->bulwark = false;
	fighter->countering = false;
}

static inline void drop_tension(struct fighter *fighter)
{
	fighter->tension = 0;
	fighter->tension_spent = false;
}

static inline void drop_preparations(struct fighter *fighter)
{
	drop_confusion(fighter);
	drop_deep_breath(fighter);
	drop_dodge(fighter);
	drop_healing(fighter);
	drop_revival(fighter);
	fighter->exposed = false;
	drop_stance(fighter);
	fighter->memorizing = false;
	drop_tension(fighter);
}

static inline void recover(struct fighter *fighter)
{
	fighter->paralysed = false;
	fighter->paralysis_turns = 0;
	fighter->asleep = false;
	fighter->sleep_turns = 0;
	fighter->confused = false;
	fighter->confusion_turns = 0;
	fighter->stunned = 0;
	fighter->pinned = false;
	fighter->pinned_turns = 0;
}

static inline void rouse(struct fighter *fighter)
{
	if (fighter->tension < HIGHEST_TENSION)
		fighter->tension++;
	recover(fighter);
}

static inline void confuse(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->confused = true;
	fighter->confusion_turns = lasting_turns(slot, 1, 1);
	drop_stance(fighter);
	drop_revival(fighter);
	fighter->memorizing = false;
}

static inline void paralyse(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->paralysed = true;
	fighter->paralysis_turns = lasting_turns(slot, 3, 1);
	drop_confusion(fighter);
	fighter->asleep = false;
	fighter->sleep_turns = 0;
	fighter->exposed = false;
	drop_deep_breath(fighter);
	drop_dodge(fighter);
	drop_stance(fighter);
	drop_revival(fighter);
	fighter->memorizing = false;
	drop_tension(fighter);
	fighter->stunned = 0;
	fighter->pinned = false;
	fighter->pinned_turns = 0;
}

static inline void stun(int slot, int stage)
{
	fighters[slot].stunned = stage;
	drop_preparations(&fighters[slot]);
}

static inline void put_to_sleep(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->asleep = true;
	fighter->sleep_turns = lasting_turns(slot, 2, 1);
	drop_confusion(fighter);
	fighter->exposed = false;
	drop_deep_breath(fighter);
	drop_dodge(fighter);
	drop_stance(fighter);
	drop_revival(fighter);
	fighter->memorizing = false;
	drop_tension(fighter);
	fighter->stunned = 0;
	fighter->pinned = false;
	fighter->pinned_turns = 0;
}

static inline void pin_target(void)
{
	struct fighter *fighter = &fighters[battle.target];

	fighter->pinned = true;
	fighter->pinned_turns = 0;
	fighter->stunned = 0;
	drop_preparations(fighter);
	fighter->defence_stage = 0;
	fighter->defence_stage_turns = 0;
	restore_defence(battle.target);
	fighters[battle.target].agility_stage = 0;
	fighters[battle.target].agility_stage_turns = 0;
	restore_agility(battle.target);
}

static inline bool free_to_act(int slot)
{
	const struct fighter *fighter = &fighters[slot];

	return fighter->standing != STANDING_FALLEN && !fighter->paralysed &&
	       !fighter->asleep && !fighter->confused;
}

static inline bool free_and_unpinned(int slot)
{
	return free_to_act(slot) && !fighters[slot].pinned;
}

static inline void blind_target(void)
{
	struct fighter *fighter;
	int turns;

	switch (battle.skill) {
	case SKILL_60:
		fighters[battle.target].blinded = 1;
		break;
	case SKILL_166:
		fighters[battle.target].blinded = 2;
		break;
	case SKILL_167:
		fighters[battle.target].blinded = 3;
		break;
	}
	turns = lasting_turns(battle.target, 1, 1);
	fighter = &fighters[battle.target];
	fighter->blindness_turns = turns;
}

#endif
