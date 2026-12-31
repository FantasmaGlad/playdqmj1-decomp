#include "battle/banned_skills.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/chosen_action.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/takes_hold.h"
#include "skill/skill.h"

#define NO_MESSAGE 0xffff
#define SKILL_105 105

static inline bool settle_refusal(void)
{
	if (is_refused()) {
		pay_unless_short_of_mp();
		announce_refusal(battle.refusal);
		abandon_action();
		return true;
	}
	if (battle.refusal == REFUSAL_7) {
		abandon_action();
		return true;
	}
	return false;
}

static inline bool settle_action(void)
{
	if (staging.running)
		return false;
	take_order();
	check_action_allowed();
	if (battle.skill == SKILL_244)
		draw_revival();
	if (fighters[battle.caster].actions_taken && is_refused()) {
		pay_unless_short_of_mp();
		abandon_action();
		return false;
	}
	choose_again();
	if (settle_refusal())
		return false;
	avoid_repeating();
	if (target_must_change() ||
	    fighters[battle.caster].tactic != TACTIC_MANUAL)
		aim_again();
	battle.opening_step = 2;
	return true;
}

static inline void gamble(void)
{
	if (battle.skill == SKILL_105 &&
	    !fighters[battle.caster].critical_ward && gamble_critical())
		fighters[battle.caster].critical = true;
	battle.opening_step = 3;
}

static inline void tell_action(void)
{
	const struct battle_message *message = &battle.messages[0];

	announce_action(battle.skill, battle.caster, battle.target);
	if (message->number == NO_MESSAGE)
		return;
	copy_fighter_name(battle.caster, 0);
	copy_table_text(0, 4, battle.skill, 16);
	copy_fighter_name(battle.target, 32);
	open_battle_message((u8)message->unknown_0, (u8)message->unknown_2,
			    message->number, 2);
}

static inline void show_action(void)
{
	if (!overlay1_021c857c() || !overlay1_021c86a4())
		return;
	if (skill_flags(battle.skill).may_be_critical &&
	    (fighters[battle.caster].attack_stage <= 0 ||
	     !skill_flags(battle.skill).follows_attack_stage))
		arm_critical();
	start_skill_effect(battle.skill, battle.target, 0);
	battle.opening_step = 6;
}

static inline bool caster_forfeits(void)
{
	int side = side_of(battle.caster);

	if (!plays_both_sides())
		return false;
	if (is_banned_skill(battle.skill)) {
		battle.forfeited[side] = true;
		battle.unknown_14c[side] = 2;
		open_battle_message(1, 2, 385, 2);
	}
	return battle.forfeited[side];
}

static inline void start_strikes(void)
{
	battle.action_step = 3;
	battle.opening_step = 0;
	battle.strike_step = 0;
}

int begin_action(void)
{
	switch (battle.opening_step) {
	case 0:
		if (!open_action())
			break;
		__attribute__((fallthrough));
	case 1:
		if (!settle_action())
			break;
		__attribute__((fallthrough));
	case 2:
		gamble();
		__attribute__((fallthrough));
	case 3:
		tell_action();
		__attribute__((fallthrough));
	case 4:
		battle.opening_step = 5;
		__attribute__((fallthrough));
	case 5:
		show_action();
		break;
	case 6:
		return overlay1_021bcc64();
	case 7:
		if (caster_forfeits()) {
			battle.phase = PHASE_CLOSING;
			battle.opening_step = 0;
			break;
		}
		battle.opening_step = 8;
		__attribute__((fallthrough));
	case 8:
		pay_mp();
		__attribute__((fallthrough));
	case 9:
		start_strikes();
		break;
	}
	return 2;
}
