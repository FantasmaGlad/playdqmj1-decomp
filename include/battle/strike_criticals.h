#ifndef BATTLE_STRIKE_CRITICALS_H
#define BATTLE_STRIKE_CRITICALS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/blow_steps.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/strike_steps.h"
#include "skill/skill.h"
#include "sound/effect.h"

#define SKILL_105 105

static inline void announce_critical(void)
{
	if (fighters[battle.caster].attack_stage > 0 &&
	    skill_flags(battle.skill).follows_attack_stage)
		return;
	if (!fighters[battle.caster].critical)
		return;
	copy_fighter_name(battle.caster, 0);
	show_message(&battle.messages[0]);
	play_sound_effect(side_with(battle.caster) ? 137 : 134);
}

static inline void announce_critical_of_skill_105(void)
{
	if (!fighters[battle.caster].critical)
		return;
	fighters[battle.caster].critical = true;
	battle.messages[0].unknown_0 = 1;
	battle.messages[0].unknown_2 = 2;
	if (!side_with(battle.caster)) {
		battle.messages[0].number = 2;
		play_sound_effect(134);
	} else {
		battle.messages[0].number = 3;
		name_side_in_message(battle.caster);
		play_sound_effect(137);
	}
	copy_fighter_name(battle.caster, 0);
	if (!is_being_scouted(battle.target))
		show_message(&battle.messages[0]);
}

static inline void announce_blow(void)
{
	if (skill_flags(battle.skill).may_be_critical)
		announce_critical();
	else if (battle.skill == SKILL_105)
		announce_critical_of_skill_105();
}

#endif
