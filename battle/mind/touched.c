#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind_conditions.h"
#include "battle/mind_sides.h"

static bool is_side_touched(int slot)
{
	return battle.side_effects[side_of(slot)] &
	       (SIDE_SEALED | SIDE_HEADWIND | SIDE_INTERCEPTING);
}

static bool is_disturbed(const struct fighter *foe)
{
	return foe->shrouded || foe->confused || foe->pinned || foe->stunned ||
	       foe->spell_sealed || foe->dance_sealed || foe->breath_sealed;
}

static bool awaits_recovery(const struct fighter *foe)
{
	return foe->healing_ready || foe->healing_share || foe->revival_ready ||
	       foe->revival_granted;
}

static bool is_altered(const struct fighter *foe)
{
	return foe->blinded || foe->mirroring || foe->tension ||
	       foe->deep_breath || foe->exposed || foe->ward_ready ||
	       foe->resistance_raised || foe->resistance_lowered ||
	       foe->critical_ward || foe->breath_barrier || foe->regenerating ||
	       foe->dodging || foe->memorizing;
}

static bool has_changed_stage(const struct fighter *foe)
{
	return foe->attack_stage || foe->defence_stage || foe->agility_stage ||
	       foe->wisdom_stage;
}

static bool is_touched(int slot)
{
	const struct fighter *foe = &fighters[slot];

	return is_side_touched(slot) || is_disturbed(foe) ||
	       awaits_recovery(foe) || is_altered(foe) ||
	       has_changed_stage(foe);
}

int ai_condition_189(void)
{
	return !some_foe_slot(is_touched);
}
