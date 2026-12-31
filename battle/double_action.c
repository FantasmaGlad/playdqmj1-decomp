#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "skill/skill.h"

static inline bool doubles_action(int slot, u32 skill)
{
	return fighters[slot].traits.double_action &&
	       !skill_flags(skill).acts_early;
}

static inline bool is_free_to_act(int slot)
{
	const struct fighter *fighter = &fighters[slot];

	return fighter->actions_taken < 1 && !fighter->paralysed &&
	       !fighter->asleep && !fighter->confused && !fighter->pinned &&
	       !fighter->stunned && fighter->turn_state != TURN_DONE &&
	       fighter->tactic != TACTIC_MANUAL;
}

bool earns_second_action(int slot, u32 skill)
{
	return doubles_action(slot, skill) && skill != 197 && skill != 218 &&
	       skill != 244 && skill != 245 && is_free_to_act(slot);
}

bool overlay1_021bf9b0(int slot, u32 skill)
{
	return doubles_action(slot, skill) && skill != 197 && skill != 218 &&
	       is_free_to_act(slot);
}
