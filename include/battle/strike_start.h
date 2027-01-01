#ifndef BATTLE_STRIKE_START_H
#define BATTLE_STRIKE_START_H

#include "types.h"
#include "battle/amend.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/strike_misses.h"
#include "battle/strike_steps.h"
#include "battle/strike_stops.h"
#include "skill/skill.h"

static inline bool announce_guard(void)
{
	battle.strike_step = 2;
	if (!is_covered(battle.target))
		return false;
	copy_fighter_name(guard_of_target(), 0);
	copy_skill_name();
	name_side_in_message(guard_of_target());
	arm9_02067994(battle.skill);
	show_text(317);
	return true;
}

static inline bool start_reaction_effect(void)
{
	struct reactions reactions = battle.reactions;

	if (reactions.unknown_0_4)
		return true;
	if (!reactions.returned && !reactions.unknown_0_1 &&
	    !reactions.intercepted && !reactions.unknown_0_3)
		return true;
	if (staging.running)
		return false;
	show_hidden_target_side();
	start_skill_effect(battle.skill, battle.target, 4);
	return true;
}

static inline bool is_stopped(void)
{
	if (skill_flags(battle.skill).stopped_by_ward &&
	    (strikes_all() ? ward_side() : ward_target()))
		return true;
	if (skill_flags(battle.skill).stopped_by_shroud &&
	    (strikes_all() ? shroud_side() : shroud_target()))
		return true;
	return miss_blindly() || dodge();
}

static inline void settle_amended(int slot)
{
	mark_struck(slot);
	if (!hits[slot].amount)
		battle.reactions.without_effect = true;
}

static inline void amend_hits(void)
{
	int end;

	if (!strikes_all()) {
		if (amend_damage(battle.target))
			settle_amended(battle.target);
		return;
	}
	end = end_of_side(battle.target);
	for (u8 slot = first_slot_of(battle.target); slot < end; slot++) {
		if (amend_damage(slot))
			settle_amended(slot);
	}
}

static inline void start_hit_effect(void)
{
	int end = end_of_side(battle.target);
	int reached = 0;

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (is_struck_directly(slot))
			reached++;
	}
	if (someone_is_struck())
		start_skill_effect(battle.skill, battle.target, 1);
	else if (reached)
		start_skill_effect(battle.skill, battle.target, 2);
}

static inline bool is_staging_over(void)
{
	return both_motions_are_over() && !staging.running &&
	       staging.vanishing_count < 1 && no_amount_is_shown();
}

#endif
