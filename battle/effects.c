#include "battle/fighter.h"

static inline void clear_statuses(struct fighter *fighter)
{
	fighter->sleep_turns = 0;
	fighter->paralysed = false;
	fighter->paralysis_turns = 0;
	fighter->confused = false;
	fighter->confusion_turns = 0;
	fighter->poisoned = false;
	fighter->envenomed = false;
	fighter->blinded = 0;
	fighter->blindness_turns = 0;
	fighter->spell_sealed = false;
	fighter->spell_seal_turns = 0;
}

static inline void clear_stages(struct fighter *fighter)
{
	fighter->attack_stage = 0;
	fighter->attack_stage_turns = 0;
	fighter->defence_stage = 0;
	fighter->defence_stage_turns = 0;
	fighter->agility_stage = 0;
	fighter->agility_stage_turns = 0;
	fighter->wisdom_stage = 0;
	fighter->wisdom_stage_turns = 0;
}

static inline void clear_protections(struct fighter *fighter)
{
	fighter->breath_barrier = 0;
	fighter->breath_barrier_turns = 0;
	fighter->resistance_raised = false;
	fighter->raised_turns = 0;
	fighter->resistance_lowered = 0;
	fighter->lowered_turns = 0;
	fighter->mirroring = false;
	fighter->mirror_turns = 0;
	fighter->shrouded = false;
	fighter->shroud_turns = 0;
	fighter->countering = false;
	fighter->bulwark = false;
	fighter->pinned = false;
	fighter->pinned_turns = 0;
	fighter->stunned = 0;
	fighter->dodging = false;
	fighter->dodge_turns = 0;
}

static inline void clear_remaining(struct fighter *fighter)
{
	fighter->dance_sealed = false;
	fighter->dance_seal_turns = 0;
	fighter->breath_sealed = false;
	fighter->breath_seal_turns = 0;
	fighter->regenerating = false;
	fighter->regeneration_turns = 0;
	fighter->critical_ward = false;
	fighter->critical_ward_turns = 0;
	fighter->deep_breath = false;
	fighter->deep_breath_turns = 0;
	fighter->memorizing = false;
	fighter->exposed = false;
	fighter->revival_ready = false;
	fighter->revival_delay = false;
	fighter->revival_granted = false;
	fighter->healing_ready = false;
	fighter->healing_delay = false;
	fighter->healing_share = 0;
	fighter->tension = 0;
	fighter->tension_spent = false;
}

void clear_effects(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->guarding = false;
	fighter->critical = false;
	fighter->ward_ready = false;
	fighter->warded = false;
	fighter->asleep = false;
	clear_statuses(fighter);
	clear_stages(fighter);
	clear_protections(fighter);
	clear_remaining(fighter);
}

static inline bool has_status(const struct fighter *fighter)
{
	return fighter->asleep || fighter->sleep_turns || fighter->paralysed ||
	       fighter->paralysis_turns || fighter->confused ||
	       fighter->confusion_turns || fighter->poisoned ||
	       fighter->envenomed || fighter->blinded ||
	       fighter->blindness_turns || fighter->spell_sealed ||
	       fighter->spell_seal_turns;
}

static inline bool has_lowered_stage(const struct fighter *fighter)
{
	return fighter->attack_stage < 0 || fighter->defence_stage < 0 ||
	       fighter->agility_stage < 0 || fighter->wisdom_stage < 0;
}

bool has_hindrance(int slot)
{
	const struct fighter *fighter = &fighters[slot];

	return has_status(fighter) || has_lowered_stage(fighter) ||
	       fighter->resistance_lowered || fighter->lowered_turns ||
	       fighter->pinned || fighter->pinned_turns ||
	       fighter->dance_sealed || fighter->dance_seal_turns ||
	       fighter->breath_sealed || fighter->breath_seal_turns ||
	       fighter->critical_ward || fighter->critical_ward_turns;
}

static void restore_lowered_stages(int slot)
{
	struct fighter *fighter = &fighters[slot];

	if (fighter->attack_stage < 0) {
		fighter->attack_stage = 0;
		fighter->attack_stage_turns = 0;
		restore_attack(slot);
	}
	if (fighter->defence_stage < 0) {
		fighter->defence_stage = 0;
		fighter->defence_stage_turns = 0;
		restore_defence(slot);
	}
	if (fighter->agility_stage < 0) {
		fighter->agility_stage = 0;
		fighter->agility_stage_turns = 0;
		restore_agility(slot);
	}
	if (fighter->wisdom_stage < 0) {
		fighter->wisdom_stage = 0;
		fighter->wisdom_stage_turns = 0;
		restore_wisdom(slot);
	}
}

void clear_hindrances(int slot)
{
	struct fighter *fighter = &fighters[slot];

	if ((fighter->asleep || fighter->paralysed || fighter->confused) &&
	    fighter->turn_state == TURN_TO_PLAY)
		fighter->turn_state = TURN_DONE;
	fighter->asleep = false;
	clear_statuses(fighter);
	restore_lowered_stages(slot);
	fighter->resistance_lowered = 0;
	fighter->lowered_turns = 0;
	fighter->pinned = false;
	fighter->pinned_turns = 0;
	fighter->dance_sealed = false;
	fighter->dance_seal_turns = 0;
	fighter->breath_sealed = false;
	fighter->breath_seal_turns = 0;
	fighter->critical_ward = false;
	fighter->critical_ward_turns = 0;
}
