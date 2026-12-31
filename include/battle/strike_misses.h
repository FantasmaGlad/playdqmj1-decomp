#ifndef BATTLE_STRIKE_MISSES_H
#define BATTLE_STRIKE_MISSES_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/strike_steps.h"
#include "item/item.h"
#include "skill/skill.h"
#include "sound/effect.h"

static inline bool strikes_with_weapon_type_4(void)
{
	return !battle.skill &&
	       item_at(fighters[battle.caster].weapon)->weapon_type == 4;
}

static inline void miss_target(int number, int sound)
{
	fighters[battle.caster].critical = false;
	hits[battle.target].reflected = false;
	copy_fighter_name(battle.target, 0);
	name_fighter_in_message(0, battle.target);
	show_text(number);
	battle.reactions.without_effect = true;
	play_sound_effect(sound);
}

static inline bool miss_blindly(void)
{
	if (!skill_flags(battle.skill).needs_sight ||
	    !fighters[battle.caster].blinded || strikes_with_weapon_type_4())
		return false;
	if ((draw_for_battle() & 7) >= 5)
		return false;
	if (first_slot_of(battle.caster) == battle.first_slot[1])
		miss_target(9, 153);
	else
		miss_target(11, 153);
	battle.action_step = 4;
	battle.strike_step = 0;
	return true;
}

static inline u32 dodge_odds(int margin)
{
	if (margin < 50)
		return 80;
	if (margin < 100)
		return 64;
	if (margin < 150)
		return 48;
	if (margin < 200)
		return 32;
	if (margin < 300)
		return 16;
	if (margin < 500)
		return 8;
	return 4;
}

static inline bool draw_dodge(void)
{
	const struct fighter *caster = &fighters[battle.caster];
	const struct fighter *target = &fighters[battle.target];
	u32 odds = dodge_odds(target->agility - caster->agility);
	u32 chances = 1;

	if (target->dodging)
		odds = 2;
	else if (target->traits.evasive && !caster->traits.sure_hit)
		chances = 2;
	return draw_for_battle() % odds < chances;
}

static inline bool dodge(void)
{
	const struct fighter *target;

	if (!skill_flags(battle.skill).may_be_dodged)
		return false;
	target = &fighters[battle.target];
	if (target->asleep || target->paralysed || target->confused)
		return false;
	if (strikes_with_weapon_type_4() || fighters[battle.caster].critical)
		return false;
	if (!draw_dodge())
		return false;
	miss_target(4, 139);
	leave_strike();
	return true;
}

#endif
