#ifndef BATTLE_ANSWERS_H
#define BATTLE_ANSWERS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/camera.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "skill/skill.h"
#include "sound/effect.h"

enum answer {
	ANSWER_RIPOSTE = 0,
	ANSWER_MIRROR = 1,
	ANSWER_HEADWIND = 2,
	ANSWER_INTERCEPTION = 11,
};

static inline bool reaches_side(void)
{
	return !battle.strikes_side &&
	       arm9_02036124(battle.caster, battle.skill) == 1;
}

static inline bool is_last_strike(void)
{
	return !battle.strikes_side || battle.next_target == NO_SLOT;
}

static inline bool is_shielded(const u8 *slot)
{
	if (skill_flags(battle.skill).stopped_by_ward &&
	    fighters[*slot].ward_ready)
		return true;
	return skill_flags(battle.skill).stopped_by_shroud &&
	       fighters[*slot].shrouded;
}

static inline bool is_sent_back(const u8 *slot)
{
	return !is_shielded(slot) && hits[*slot].kind != HIT_DRAIN &&
	       hits[*slot].reflected;
}

static inline bool caster_stands(void)
{
	return fighters[battle.caster].standing == STANDING_UP;
}

static inline void mark_returned(int answer)
{
	battle.unknown_040 = answer;
	battle.reactions.returned = true;
}

static inline void riposte(void)
{
	battle.unknown_040 = ANSWER_RIPOSTE;
	battle.reactions.countered = true;
	begin_reaction();
}

static inline void intercept(void)
{
	battle.unknown_040 = ANSWER_INTERCEPTION;
	battle.reactions.intercepted = true;
	begin_reaction();
}

static inline const struct fighter *guard_of(int slot)
{
	return &fighters[battle.interceptors[side_of(slot)].slot];
}

static inline void blow_back(void)
{
	if (!is_last_strike())
		return;
	mark_returned(ANSWER_HEADWIND);
	begin_reaction();
}

static inline void mirror_for_target(void)
{
	if (!fighters[battle.target].mirroring ||
	    !skill_flags(battle.skill).mirrored || !caster_stands())
		return;
	mark_returned(ANSWER_MIRROR);
	play_sound_effect(154);
	begin_reaction();
}

static inline void answer_for_target(void)
{
	if (is_breath_intercepted(battle.target)) {
		if (can_intercept(guard_of(battle.target)))
			intercept();
	} else if (meets_headwind(battle.target)) {
		blow_back();
	} else if (is_countered(battle.target)) {
		if (caster_stands())
			riposte();
	} else if (is_mirrored(battle.target)) {
		mirror_for_target();
	} else if (is_sent_back(&battle.target)) {
		if (caster_stands())
			riposte();
	}
}

static inline void intercept_for_side(u8 slot)
{
	if (!can_intercept(guard_of(slot)))
		return;
	battle.next_target = NO_SLOT;
	intercept();
}

static inline bool answer_for_slot(u8 slot)
{
	if (is_breath_intercepted(slot)) {
		intercept_for_side(slot);
	} else if (meets_headwind(slot)) {
		blow_back();
	} else if (is_countered(slot)) {
		if (!caster_stands())
			return false;
		riposte();
	} else if (is_mirrored(slot)) {
		if (!caster_stands())
			return false;
		mark_returned(ANSWER_MIRROR);
		begin_reaction();
	} else if (is_sent_back(&slot)) {
		if (!caster_stands())
			return false;
		riposte();
	}
	return true;
}

static inline void answer_for_side(void)
{
	int end = end_of_side(battle.target);

	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		if (battle.caster != slot && !answer_for_slot(slot))
			continue;
		if (is_answered())
			break;
	}
}

static inline void answer_action(void)
{
	if (reaches_side()) {
		answer_for_side();
	} else if (battle.caster == battle.target) {
		battle.result_step = 20;
		return;
	} else {
		answer_for_target();
	}
	battle.result_step = is_answered() ? 8 : 20;
}

static inline void prepare_answer(void)
{
	if (battle.reactions.unknown_0_4 || !is_answered()) {
		battle.result_step = 10;
		return;
	}
	if (staging.running)
		return;
	show_hidden_target_side();
	battle.result_step = 9;
}

#endif
