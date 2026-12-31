#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/returned_formulas.h"
#include "battle/takes_hold.h"

void returned_formula_154(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	int turns;

	fighter->dodging = true;
	turns = lasting_turns(battle.caster, 3, 3);
	fighter->dodge_turns = turns;
	fighter->dance_sealed = false;
	battle.action_step = 5;
	fighter->dance_seal_turns = 0;
}

void returned_formula_162(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	fighter->deep_breath = true;
	fighter->deep_breath_turns = 1;
	leave_strike_for_status();
}

void returned_formula_168(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	fighter->ward_ready = true;
	fighter->warded = false;
	leave_strike_for_status();
}

void returned_formula_169(void)
{
	battle.side_effects[side_of(battle.caster)] |= SIDE_INTERCEPTING;
	battle.action_step = 5;
	battle.turn_effects[side_of(battle.caster)] |= SIDE_INTERCEPTING;
	battle.interceptors[side_of(battle.caster)].slot = battle.target;
}

void returned_formula_173(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	battle.action_step = 5;
	fighter->memorizing = true;
}

void returned_formula_142(void)
{
	battle.action_step = 5;
	fighters[battle.caster].countering = true;
}

void returned_formula_143(void)
{
	battle.action_step = 5;
	fighters[battle.caster].bulwark = true;
}

void returned_formula_144(void)
{
	returned_formula_0();
	hits[battle.caster].amount *= 2;
	fighters[battle.caster].exposed = true;
}
