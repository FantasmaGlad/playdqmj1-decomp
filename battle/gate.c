#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "skill/skill.h"

static void show_message(int number)
{
	open_battle_message(1, 2, number, 2);
	move_battle_camera(6, battle.caster);
}

static void show_caster_message(int number)
{
	(void)copy_fighter_name(battle.caster, 0);
	name_side_in_message(battle.caster);
	show_message(number);
}

static bool lose_action(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	fighter->turn_state = TURN_DONE;
	fighter->actions_taken++;
	return false;
}

static bool stays_paralysed(struct fighter *fighter)
{
	if (fighter->paralysis_turns)
		fighter->paralysis_turns--;
	else
		fighter->paralysed = false;
	return fighter->paralysed;
}

static bool stays_asleep(struct fighter *fighter)
{
	if (fighter->sleep_turns)
		fighter->sleep_turns--;
	else
		fighter->asleep = false;
	return fighter->asleep;
}

static bool stays_confused(struct fighter *fighter)
{
	if (fighter->confusion_turns)
		fighter->confusion_turns--;
	else
		fighter->confused = false;
	return fighter->confused;
}

static bool stays_pinned(struct fighter *fighter)
{
	if (fighter->pinned_turns)
		fighter->pinned_turns--;
	else
		fighter->pinned = false;
	return fighter->pinned;
}

static bool pass_paralysis(void)
{
	if (stays_paralysed(&fighters[battle.caster])) {
		battle.target = battle.caster;
		name_side_in_message(battle.caster);
		(void)copy_fighter_name(battle.caster, 0);
		show_message(0x83);
	} else {
		show_caster_message(0x21);
	}
	return lose_action();
}

static bool pass_sleep(void)
{
	if (stays_asleep(&fighters[battle.caster])) {
		battle.target = battle.caster;
		show_caster_message(0x43);
	} else {
		show_caster_message(0x22);
	}
	return lose_action();
}

static bool pass_confusion(void)
{
	bool confused = stays_confused(&fighters[battle.caster]);

	if (confused)
		battle.target = battle.caster;
	(void)copy_fighter_name(battle.caster, 0);
	name_fighter_in_message(0, battle.caster);
	if (confused) {
		arm9_0203637c(battle.caster);
		show_message(0x56);
		return true;
	}
	show_message(0x59);
	return lose_action();
}

static void recompute_defence(void)
{
	restore_defence(battle.caster);
	fighters[battle.target].defence =
		apply_stage(fighters[battle.target].defence_stage,
			    base_stats[battle.target].defence);
}

static bool pass_pin(void)
{
	bool pinned = stays_pinned(&fighters[battle.caster]);

	battle.target = battle.caster;
	if (pinned) {
		show_caster_message(0x13f);
	} else {
		show_caster_message(0x140);
		recompute_defence();
	}
	return lose_action();
}

static bool pass_stun(void)
{
	(void)copy_fighter_name(battle.caster, 0);
	if (fighters[battle.caster].stunned == 2) {
		name_fighter_in_message(0, battle.caster);
		show_message(0xad);
	} else {
		name_side_in_message(battle.caster);
		show_message(0x7c);
	}
	fighters[battle.caster].stunned = 0;
	return lose_action();
}

bool pass_status_gate(void)
{
	const struct fighter *fighter = &fighters[battle.caster];

	(void)mp_cost_for(fighter->action, battle.caster);
	if (fighter->paralysed)
		return pass_paralysis();
	if (fighter->asleep)
		return pass_sleep();
	if (fighter->confused)
		return pass_confusion();
	if (fighter->pinned)
		return pass_pin();
	if (fighter->stunned)
		return pass_stun();
	return true;
}

static bool lacks_mp(void)
{
	s16 cost = mp_cost_for(battle.skill, battle.caster);
	u16 mp = fighters[battle.caster].mp;

	if (cost < 0)
		return mp == 0;
	return cost > mp;
}

static int find_side_seal(void)
{
	if (skill_flags(battle.skill).stopped_by_side_seal &&
	    battle.side_effects[side_of(battle.caster)] & SIDE_SEALED)
		return REFUSAL_SIDE_SEALED;
	return REFUSAL_NONE;
}

static int find_seal(void)
{
	const struct fighter *fighter = &fighters[battle.caster];

	if (skill_flags(battle.skill).spell) {
		if (fighter->spell_sealed)
			return REFUSAL_SPELL_SEALED;
		return find_side_seal();
	}
	if (skill_flags(battle.skill).breath) {
		if (fighter->breath_sealed)
			return REFUSAL_BREATH_SEALED;
		return find_side_seal();
	}
	if (skill_flags(battle.skill).dance && fighter->dance_sealed)
		return REFUSAL_DANCE_SEALED;
	return REFUSAL_NONE;
}

u8 check_action_allowed(void)
{
	bool lacking = lacks_mp();

	battle.refusal = REFUSAL_NONE;
	if (lacking)
		battle.refusal = REFUSAL_MP;
	else
		battle.refusal = find_seal();
	(void)skill_flags(battle.skill);
	return battle.refusal;
}

void announce_refusal(int refusal)
{
	int number;

	(void)copy_fighter_name(battle.caster, 0);
	copy_table_text(0, 4, battle.skill, 0x10);
	(void)copy_fighter_name(battle.target, 0x20);
	switch (refusal) {
	case REFUSAL_MP:
		number = mp_refusal_messages[battle.skill];
		break;
	case REFUSAL_2:
		number = 0x1ed;
		break;
	case REFUSAL_SPELL_SEALED:
		number = 0x1e9;
		break;
	case REFUSAL_SIDE_SEALED:
		number = 0x1ec;
		break;
	case REFUSAL_BREATH_SEALED:
		number = breath_refusal_messages[battle.skill];
		break;
	case REFUSAL_DANCE_SEALED:
		number = dance_refusal_messages[battle.skill];
		break;
	default:
		return;
	}
	name_side_in_message(battle.caster);
	if (refusal != REFUSAL_SPELL_SEALED)
		name_fighter_in_message(0, battle.target);
	(void)arm9_02067994(battle.skill);
	show_message(number);
}
