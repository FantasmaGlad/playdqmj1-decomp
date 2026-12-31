#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/takes_hold.h"

void formula_154(void)
{
	struct fighter *fighter = &fighters[battle.target];
	int turns;

	fighter->dodging = true;
	turns = lasting_turns(battle.target, 3, 3);
	fighter->dodge_turns = turns;
	fighter->dance_sealed = false;
	battle.action_step = 5;
	fighter->dance_seal_turns = 0;
}

void formula_162(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	fighter->deep_breath = true;
	fighter->deep_breath_turns = 1;
	leave_strike_for_status();
}

void formula_168(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	fighter->ward_ready = true;
	fighter->warded = false;
	leave_strike_for_status();
}

void formula_169(void)
{
	battle.side_effects[side_of(battle.target)] |= SIDE_INTERCEPTING;
	battle.action_step = 5;
	battle.turn_effects[side_of(battle.target)] |= SIDE_INTERCEPTING;
	battle.interceptors[side_of(battle.target)].slot = battle.caster;
}

void formula_170(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	battle.action_step = 5;
	fighter->revival_ready = true;
	fighter->revival_delay = 1;
}

void formula_171(void)
{
	u8 shares[sizeof(healing_share_draws)];
	struct fighter *fighter;
	u32 roll;

	for (int i = 0; i < (int)sizeof(shares); i += 2) {
		shares[i] = healing_share_draws[i];
		shares[i + 1] = healing_share_draws[i + 1];
	}
	fighter = &fighters[battle.caster];
	fighter->healing_ready = true;
	fighter->healing_delay = 1;
	roll = draw_for_battle();
	fighters[battle.caster].healing_share = shares[roll % sizeof(shares)];
	battle.action_step = 5;
}

void formula_175(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	battle.action_step = 5;
	fighter->memorizing = true;
}

void formula_176(void)
{
	fighters[battle.caster].standing = STANDING_GONE;
	battle.action_step = 5;
}
