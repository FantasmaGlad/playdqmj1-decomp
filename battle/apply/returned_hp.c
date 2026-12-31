#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "skill/skill.h"

static inline bool spares_target(int scouted)
{
	return battle.scouting[side_of(battle.caster)] == SCOUTING_UNDER_WAY &&
	       skill_spares_scouted(battle.skill) && battle.target == scouted;
}

static void lose_hp(int slot)
{
	struct fighter *fighter = &fighters[battle.target];
	int amount = hits[slot].amount;

	fighter->hp = fighter->hp >= amount ? fighter->hp - amount : 0;
	if (amount)
		fighters[battle.target].unscathed = 0;
}

static void gain_hp(int slot)
{
	struct fighter *fighter = &fighters[battle.target];

	fighter->hp += hits[slot].amount;
	if (fighter->hp > fighter->max_hp)
		fighter->hp = fighter->max_hp;
}

static void revive_with_hp(int slot)
{
	struct fighter *fighter = &fighters[battle.target];

	if (fighter->standing != STANDING_FALLEN)
		return;
	fighter->standing = STANDING_UP;
	fighter->without_spoils = 0;
	fighter->turn_state = TURN_DONE;
	restore_attack(battle.target);
	restore_defence(battle.target);
	restore_agility(battle.target);
	restore_wisdom(battle.target);
	clear_effects(battle.target);
	gain_hp(slot);
}

void change_target_hp(int unused, int slot)
{
	int scouted = battle.scouting_targets[side_of(battle.caster)];

	(void)unused;
	switch (hits[slot].kind) {
	case HIT_DAMAGE:
		if (!spares_target(scouted))
			lose_hp(slot);
		break;
	case HIT_HEALING:
	case HIT_DRAIN:
		gain_hp(slot);
		break;
	case HIT_DEATH:
		if (!hits[slot].landed || spares_target(scouted))
			break;
		fighters[battle.target].unscathed = 0;
		fighters[battle.target].hp = 0;
		break;
	case HIT_REVIVAL:
		revive_with_hp(slot);
		break;
	}
}

static void change_reflected_hp(void)
{
	for (u8 slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (hits[slot].reflected)
			change_target_hp(slot, slot);
	}
}

void returned_apply_function_0(void)
{
	int caster;

	if (strikes_all()) {
		change_reflected_hp();
		return;
	}
	caster = battle.caster;
	if (hits[caster].reflected)
		change_target_hp(caster, caster);
}
