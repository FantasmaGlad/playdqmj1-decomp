#ifndef BATTLE_SCOUTING_ANSWERS_H
#define BATTLE_SCOUTING_ANSWERS_H

#include "types.h"
#include "battle/actor.h"
#include "battle/ailments.h"
#include "battle/battle.h"
#include "battle/battle_ground.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/scouting.h"
#include "battle/scouting_display.h"
#include "battle/script_steps.h"
#include "battle/staging.h"
#include "graphics/screen.h"
#include "skill/skill.h"
#include "sound/effect.h"

#define FULL_GAUGE 10000
#define BRIGHTEST 31
#define FRAMES_PER_SECOND 60
#define SKILL_197 197
#define SKILL_218 218

static inline int master_against(int slot)
{
	return slot < SLOTS_PER_SIDE ? 7 : 3;
}

static inline void await_gauge(int side)
{
	if (!scouting_gauge_is_settled())
		return;
	if (battle.scouting[side] == SCOUTING_UNDER_WAY)
		battle.wait = 0.5 * (FRAMES_PER_SECOND / arm9_0203e5b0());
	battle.scouting_step = 1;
}

static inline bool acts_again(const struct fighter *fighter)
{
	return fighter->traits.double_action &&
	       !skill_flags(battle.skill).acts_early &&
	       battle.skill != SKILL_197 && battle.skill != SKILL_218 &&
	       !fighter->actions_taken && !fighter->paralysed &&
	       !fighter->asleep && !fighter->confused && !fighter->pinned &&
	       !fighter->stunned;
}

static inline bool side_acts_next(int slot)
{
	int next;

	if (fighters[slot].standing != STANDING_UP ||
	    battle.action_rank >= battle.action_count - 1)
		return false;
	next = battle.order[battle.action_rank + 1];
	return first_slot_of(slot) != first_slot_of(next) ||
	       acts_again(&fighters[battle.caster]);
}

static inline void decide_scouting(int side, int master)
{
	bool succeeds = true;

	if (!scouting_is_certain(side)) {
		if (side_acts_next(battle.scouting_targets[side])) {
			battle.scouting_step = 10;
			return;
		}
		recover(&fighters[battle.scouting_targets[side]]);
		succeeds = scouting_roll(side);
	} else {
		recover(&fighters[battle.scouting_targets[side]]);
	}
	battle.scouting[side] = SCOUTING_UNDER_WAY;
	battle.scouting_step = succeeds ? 2 : 6;
	play_sound_effect(10);
	remove_scouting_glows();
	overlay1_021c7680(&actors[master].model, 6, 0);
	move_battle_camera(6, battle.scouting_targets[side]);
}

static inline void await_strikes(int side, int master)
{
	if (battle.scouting[side] != SCOUTING_UNDER_WAY)
		battle.scouting_step = 10;
	else if (overlay1_021c857c() && overlay1_021c86a4())
		decide_scouting(side, master);
}

static inline void announce_answer(int side)
{
	int slot;

	copy_fighter_name(battle.scouting_targets[side], 0);
	name_side_in_message(battle.scouting_targets[side]);
	slot = battle.scouting_targets[side];
	if (fighters[slot].standing == STANDING_FALLEN) {
		overlay1_021c6f04(slot, 0);
		overlay1_021c72e8(battle.scouting_targets[side], 1);
		open_battle_message(1, 2, 0x1c6, 2);
	} else {
		name_fighter_in_message(0, master_against(slot));
		open_battle_message(1, 2, 0x1ce, 2);
	}
}

static inline void skip_actions_of_other_side(int side)
{
	while (first_slot_of(battle.scouting_targets[side]) !=
	       first_slot_of(battle.order[battle.action_rank + 1]))
		battle.action_rank++;
}

static inline void await_answer(int side, u8 master, bool succeeds)
{
	u32 level = BRIGHTEST - battle_fade;

	if (battle_fade) {
		battle_fade--;
	} else {
		if (!motion_is_over(&actors[master].model))
			return;
		settle_in_pose(&master, 0);
		announce_answer(side);
		if (!succeeds)
			skip_actions_of_other_side(side);
		battle.scouting_step = succeeds ? 3 : 7;
	}
	overlay1_021dff8c(level | level << 5 | level << 10);
}

static inline void announce_success(int side)
{
	stop_music();
	play_sound_stream(2);
	hide_scouting_gauge();
	battle.scouting[side] = SCOUTING_DRAWN;
	if (battle.scouting_gauge[side] >= FULL_GAUGE)
		battle.scouting[side] = SCOUTING_SETTLED;
	copy_fighter_name(battle.scouting_targets[side], 0);
	name_fighter_in_message(0, battle.scouting_targets[side]);
	open_battle_message(1, 2, 0x1c7, 2);
	battle.scouting_step = 4;
}

static inline u8 dismiss_others(int side, u8 *first)
{
	u8 slot = battle.first_slot[1];
	int end = slot + battle.count[1];
	u8 count = 0;

	for (; slot < end; slot++) {
		if (slot == battle.scouting_targets[side] ||
		    fighters[slot].standing != STANDING_UP)
			continue;
		fighters[slot].standing = STANDING_GONE;
		overlay1_021c72e8(slot, 0);
		count++;
		if (*first == NO_SLOT)
			*first = slot;
	}
	return count;
}

static inline void announce_dismissal(int side)
{
	u8 first = NO_SLOT;
	u8 count = dismiss_others(side, &first);

	copy_fighter_name(first, 0);
	if (count) {
		name_side_in_message(first);
		name_fighter_in_message(count > 1, first);
		open_battle_message(1, 2, count > 1 ? 0x1c9 : 0x1c8, 2);
	}
	battle.scouting_step = 5;
}

#endif
