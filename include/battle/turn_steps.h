#ifndef BATTLE_TURN_STEPS_H
#define BATTLE_TURN_STEPS_H

#include "types.h"
#include "battle/amount_display.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/scouting_display.h"
#include "battle/staging.h"
#include "skill/skill.h"

static inline bool strikes_are_over(void)
{
	return is_caster_at_rest() && is_target_at_rest();
}

static inline bool scene_is_still(void)
{
	return both_motions_are_over() && !staging.running &&
	       !staging.vanishing_count && no_amount_is_shown();
}

static inline bool can_move(const struct fighter *fighter)
{
	return !fighter->paralysed && !fighter->asleep && !fighter->confused &&
	       !fighter->pinned && !fighter->stunned;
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

static inline void watch_caster(void)
{
	move_battle_camera(6, battle.caster);
}

static inline void tell_side_of_caster(int number)
{
	copy_fighter_name(battle.caster, 0);
	name_side_in_message(battle.caster);
	show_text(number);
}

static inline void tell_caster(int number)
{
	copy_fighter_name(battle.caster, 0);
	name_fighter_in_message(0, battle.caster);
	show_text(number);
}

static inline void tell_target_and_caster(int number)
{
	copy_fighter_name(battle.caster, 0);
	name_fighter_in_message(0, battle.target);
	name_fighter_in_message(0, battle.caster);
	show_text(number);
}

static inline void queue_hit(int slot)
{
	bool unknown_2;

	if (hits[slot].kind == HIT_DEATH)
		return;
	unknown_2 = is_healing_hit(slot);
	queue_skill_amount(slot, hits[slot].amount, unknown_2);
}

static inline void lose_hp(int slot, s16 amount)
{
	struct fighter *fighter = &fighters[slot];

	if (fighter->hp > amount)
		fighter->hp -= amount;
	else
		fighter->hp = 0;
	fighter->unscathed = false;
}

static inline void lay_down(struct fighter *fighter)
{
	fighter->standing = STANDING_FALLEN;
	fighter->turn_state = 0xfe;
}

static inline void show_fallen_caster(void)
{
	watch_caster();
	arm9_0203825c(scouting_display.glows[battle.caster], 0);
}

static inline void defeat_caster(void)
{
	int slot = battle.caster;

	lay_down(&fighters[slot]);
	start_fall(slot);
	clear_fallen(battle.caster);
	fighters[battle.caster].defeated = true;
	show_fallen_caster();
}

static inline void await_next_strike(void)
{
	if (battle.strikes_side && battle.next_target != NO_SLOT) {
		battle.strikes++;
		battle.target = battle.next_target;
		battle.action_step = 3;
		battle.strike_step = 0;
	} else {
		battle.action_step = 6;
		battle.blow_step = 0;
		battle.aftermath_step = 0;
	}
}

#endif
