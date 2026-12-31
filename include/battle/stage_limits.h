#ifndef BATTLE_STAGE_LIMITS_H
#define BATTLE_STAGE_LIMITS_H

#include "types.h"
#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/takes_hold.h"

static inline bool defence_at_limit(const struct fighter *fighter)
{
	return fighter->defence_stage > 1 || fighter->defence >= 999;
}

static inline bool defence_at_floor(const struct fighter *fighter)
{
	return fighter->defence_stage < -1 || fighter->defence <= 1;
}

static inline void announce_raised_defence_back_to_none(int receiver)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (hits[receiver].amount + fighter->defence_stage == 0 &&
	    fighters[battle.target].defence < 999) {
		battle.messages[0].number = 48;
		name_fighter_in_message(0, battle.target);
	}
}

static inline bool agility_at_limit(const struct fighter *fighter)
{
	return fighter->agility_stage > 1 || fighter->agility >= 999;
}

static inline void announce_limit_of_agility(void)
{
	battle.messages[0].number = 53;
	battle.messages[1].number = 19;
	name_fighter_in_message(0, battle.target);
}

static inline void announce_raised_agility_back_to_none(int receiver)
{
	const struct fighter *fighter = &fighters[battle.target];

	if (hits[receiver].amount + fighter->agility_stage == 0 &&
	    fighters[battle.target].agility < 999) {
		battle.messages[0].number = 55;
		name_fighter_in_message(0, battle.target);
	}
}

static inline int sharp_rise(int stage)
{
	return stage + 2 > 2 ? 1 : 2;
}

static inline int sharp_drop(int stage)
{
	return stage - 2 < -2 ? -1 : -2;
}

static inline bool wisdom_cannot_rise(void)
{
	return fighters[battle.target].wisdom_stage > 1 ||
	       fighters[battle.target].wisdom >= 999;
}

static inline void offer_wisdom_rise(int slot, bool sharply)
{
	if (wisdom_cannot_rise())
		land_without_stages(slot);
	else
		offer_stages(
			slot,
			sharply ? sharp_rise(
					  fighters[battle.target].wisdom_stage)
				: 1);
}

static inline bool announce_wisdom_limit(void)
{
	if (!wisdom_cannot_rise())
		return false;
	battle.messages[0].number = 60;
	finish_announcement();
	return true;
}

static inline void announce_wisdom_return(int slot)
{
	if (hits[slot].amount + fighters[battle.target].wisdom_stage)
		return;
	if (fighters[battle.target].wisdom >= 999)
		return;
	battle.messages[0].number = 62;
	name_fighter_in_message(0, battle.target);
}

static inline int slot_of_wisdom_hit(bool returned)
{
	return returned ? battle.caster : battle.target;
}

static inline bool wisdom_cannot_drop(void)
{
	return fighters[battle.target].wisdom_stage < -1 ||
	       !fighters[battle.target].wisdom;
}

static inline void offer_wisdom_drop(bool returned, bool sharply)
{
	if (wisdom_cannot_drop()) {
		if (skill_58_takes_hold(battle.target))
			land_without_stages(slot_of_wisdom_hit(returned));
		else
			clear_hit(slot_of_wisdom_hit(returned));
	} else if (skill_58_takes_hold(battle.target)) {
		offer_stages(
			slot_of_wisdom_hit(returned),
			sharply ? sharp_drop(
					  fighters[battle.target].wisdom_stage)
				: -1);
	} else {
		clear_hit(slot_of_wisdom_hit(returned));
	}
}

static inline bool announce_wisdom_failure(void)
{
	if (!wisdom_cannot_drop())
		return false;
	announce_by_side(61, 0x11e);
	finish_announcement();
	return true;
}

static inline void announce_wisdom_recovery(int slot)
{
	if (hits[slot].amount + fighters[battle.target].wisdom_stage)
		return;
	if (fighters[battle.target].wisdom <= 1)
		return;
	battle.messages[0].number = 62;
	name_fighter_in_message(0, battle.target);
}

#endif
