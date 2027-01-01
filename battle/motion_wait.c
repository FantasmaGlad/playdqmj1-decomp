#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/staging.h"
#include "lib/vector.h"

bool both_motions_are_over(void)
{
	const struct model *caster = &actors[battle.caster].model;
	bool is_caster_done = !caster->pose || motion_is_over(caster);
	const struct model *target = &actors[battle.target].model;
	bool is_target_done = !target->pose || motion_is_over(target);

	return is_caster_done && is_target_done;
}

bool is_caster_at_rest(void)
{
	int slot = battle.caster;
	const struct actor *actor = &actors[slot];

	if (slot % SLOTS_PER_SIDE == SLOTS_PER_SIDE - 1) {
		u8 scouting = battle.scouting[side_of(slot)];

		if (scouting != SCOUTING_NONE && scouting < SCOUTING_DRAWN)
			return actor->model.pose == 5 ||
			       motion_is_over(&actor->model);
		return actor->model.pose == 0 || actor->model.pose == 9 ||
		       motion_is_over(&actor->model);
	}
	return actor->model.pose == 0 || motion_is_over(&actor->model);
}

bool is_target_at_rest(void)
{
	int slot = battle.target;
	const struct actor *actor = &actors[slot];

	if (slot % SLOTS_PER_SIDE == SLOTS_PER_SIDE - 1) {
		u8 scouting = battle.scouting[side_of(slot)];

		if (scouting != SCOUTING_NONE && scouting < SCOUTING_DRAWN)
			return actor->model.pose == 5 ||
			       motion_is_over(&actor->model);
		return actor->model.pose == 0 || motion_is_over(&actor->model);
	}
	return actor->model.pose == 0 || motion_is_over(&actor->model);
}
