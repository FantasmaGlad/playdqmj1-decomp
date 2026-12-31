#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/staging.h"

static inline void keep_action(void)
{
	const struct fighter *caster;
	const struct fighter *target;

	battle.kept_caster = battle.caster;
	battle.kept_target = battle.target;
	battle.kept_strikes_side = battle.strikes_side;
	battle.kept_strikes = battle.strikes;
	battle.kept_next_target = battle.next_target;
	caster = &fighters[battle.caster];
	battle.kept_caster_action = caster->action;
	battle.kept_caster_target = caster->action_target;
	target = &fighters[battle.target];
	battle.kept_target_action = target->action;
	battle.kept_target_target = target->action_target;
	battle.kept_target_state = target->turn_state;
}

void begin_reaction(void)
{
	struct fighter *fighter;

	keep_action();
	battle.caster = battle.kept_target;
	battle.target = battle.kept_caster;
	fighter = &fighters[battle.caster];
	battle.strikes_side = 0;
	fighter->action = battle.skill;
	battle.strikes = 0;
	fighter->action_target = battle.target;
	battle.next_target = NO_SLOT;
}

void keep_results(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++)
		kept_hits[slot] = hits[slot];
}

void restore_results(void)
{
	int slot;

	for (slot = 0; slot < FIGHTER_SLOTS; slot++)
		hits[slot] = kept_hits[slot];
}
