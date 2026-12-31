#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"

#define SIDE_DISPELLABLE (SIDE_SEALED | SIDE_HEADWIND | SIDE_INTERCEPTING)

static inline bool has_status_or_stage(const struct fighter *fighter)
{
	return fighter->ward_ready || fighter->warded || fighter->confused ||
	       fighter->confusion_turns || fighter->blinded ||
	       fighter->blindness_turns || fighter->spell_sealed ||
	       fighter->spell_seal_turns || fighter->attack_stage ||
	       fighter->attack_stage_turns || fighter->defence_stage ||
	       fighter->defence_stage_turns || fighter->agility_stage ||
	       fighter->agility_stage_turns || fighter->wisdom_stage ||
	       fighter->wisdom_stage_turns;
}

static inline bool has_barrier_or_shift(const struct fighter *fighter)
{
	return fighter->breath_barrier_turns || fighter->breath_barrier ||
	       fighter->raised_turns || fighter->resistance_raised ||
	       fighter->lowered_turns || fighter->resistance_lowered;
}

static inline bool is_screened_or_countering(const struct fighter *fighter)
{
	return fighter->mirror_turns || fighter->mirroring ||
	       fighter->shroud_turns || fighter->shrouded ||
	       fighter->countering;
}

static inline bool is_held_or_dodging(const struct fighter *fighter)
{
	return fighter->pinned || fighter->pinned_turns || fighter->stunned ||
	       fighter->dodging || fighter->dodge_turns;
}

static inline bool is_sealed_or_regenerating(const struct fighter *fighter)
{
	return fighter->dance_sealed || fighter->dance_seal_turns ||
	       fighter->breath_sealed || fighter->breath_seal_turns ||
	       fighter->regenerating || fighter->regeneration_turns;
}

static inline bool is_prepared_or_exposed(const struct fighter *fighter)
{
	return fighter->critical_ward || fighter->critical_ward_turns ||
	       fighter->deep_breath || fighter->deep_breath_turns ||
	       fighter->memorizing || fighter->exposed;
}

static inline bool awaits_recovery(const struct fighter *fighter)
{
	return fighter->revival_ready || fighter->revival_delay ||
	       fighter->revival_granted || fighter->healing_ready ||
	       fighter->healing_delay || fighter->healing_share;
}

static inline bool has_or_spent_tension(const struct fighter *fighter)
{
	return fighter->tension || fighter->tension_spent;
}

bool has_dispellable_effect(u8 slot)
{
	const struct fighter *fighter = &fighters[slot];

	return has_status_or_stage(fighter) || has_barrier_or_shift(fighter) ||
	       is_screened_or_countering(fighter) ||
	       is_held_or_dodging(fighter) ||
	       is_sealed_or_regenerating(fighter) ||
	       is_prepared_or_exposed(fighter) || awaits_recovery(fighter) ||
	       has_or_spent_tension(fighter) ||
	       (battle.side_effects[side_of(slot)] & SIDE_DISPELLABLE);
}

static inline void lose_turn(struct fighter *fighter)
{
	if ((fighter->confused || fighter->shrouded || fighter->revival_ready ||
	     fighter->healing_ready) &&
	    fighter->turn_state == TURN_TO_PLAY)
		fighter->turn_state = TURN_DONE;
}

static inline void dispel_statuses(struct fighter *fighter)
{
	fighter->ward_ready = false;
	fighter->warded = false;
	fighter->confused = false;
	fighter->confusion_turns = 0;
	fighter->blinded = 0;
	fighter->blindness_turns = 0;
	fighter->spell_sealed = false;
	fighter->spell_seal_turns = 0;
}

static inline void dispel_stages(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->attack_stage = 0;
	fighter->attack_stage_turns = 0;
	restore_attack(slot);
	fighter->defence_stage = 0;
	fighter->defence_stage_turns = 0;
	restore_defence(slot);
	fighter->agility_stage = 0;
	fighter->agility_stage_turns = 0;
	restore_agility(slot);
	fighter->wisdom_stage = 0;
	fighter->wisdom_stage_turns = 0;
	restore_wisdom(slot);
}

static inline void dispel_barrier_and_shifts(struct fighter *fighter)
{
	fighter->breath_barrier = 0;
	fighter->breath_barrier_turns = 0;
	fighter->resistance_raised = false;
	fighter->raised_turns = 0;
	fighter->resistance_lowered = 0;
	fighter->lowered_turns = 0;
}

static inline void dispel_screens_and_counter(struct fighter *fighter)
{
	fighter->mirroring = false;
	fighter->mirror_turns = 0;
	fighter->shrouded = false;
	fighter->shroud_turns = 0;
	fighter->countering = false;
}

static inline void dispel_holds_and_dodge(struct fighter *fighter)
{
	fighter->pinned = false;
	fighter->pinned_turns = 0;
	fighter->stunned = 0;
	fighter->dodging = false;
	fighter->dodge_turns = 0;
}

static inline void dispel_seals_and_regeneration(struct fighter *fighter)
{
	fighter->dance_sealed = false;
	fighter->dance_seal_turns = 0;
	fighter->breath_sealed = false;
	fighter->breath_seal_turns = 0;
	fighter->regenerating = false;
	fighter->regeneration_turns = 0;
}

static inline void dispel_preparations(struct fighter *fighter)
{
	fighter->critical_ward = false;
	fighter->critical_ward_turns = 0;
	fighter->deep_breath = false;
	fighter->deep_breath_turns = 0;
	fighter->memorizing = false;
	fighter->exposed = false;
}

static inline void dispel_awaited_recovery(struct fighter *fighter)
{
	fighter->revival_ready = false;
	fighter->revival_delay = false;
	fighter->revival_granted = false;
	fighter->healing_ready = false;
	fighter->healing_delay = false;
}

void dispel_effects(u8 slot)
{
	struct fighter *fighter = &fighters[slot];
	int side = side_of(slot);

	lose_turn(fighter);
	dispel_statuses(fighter);
	dispel_stages(slot);
	dispel_barrier_and_shifts(fighter);
	dispel_screens_and_counter(fighter);
	dispel_holds_and_dodge(fighter);
	dispel_seals_and_regeneration(fighter);
	dispel_preparations(fighter);
	dispel_awaited_recovery(fighter);
	battle.side_effects[side] &= ~SIDE_DISPELLABLE;
	battle.interceptors[side].slot = NO_SLOT;
	fighter->healing_share = 0;
	battle.turn_effects[side] &= ~SIDE_INTERCEPTING;
}
