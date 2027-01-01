#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"
#include "skill/skill.h"

static inline bool spares_receiver(int receiver, int scouted)
{
	return battle.scouting[side_of(battle.caster)] == SCOUTING_UNDER_WAY &&
	       skill_spares_scouted(battle.skill) && receiver == scouted;
}

static void damage_receiver(int receiver, int slot)
{
	struct fighter *fighter = &fighters[receiver];
	int amount = hits[slot].amount;

	fighter->hp = fighter->hp >= amount ? fighter->hp - amount : 0;
	if (amount)
		fighter->unscathed = 0;
}

static void heal_receiver(int receiver, int slot)
{
	struct fighter *fighter = &fighters[receiver];

	fighter->hp += hits[slot].amount;
	if (fighter->hp > fighter->max_hp)
		fighter->hp = fighter->max_hp;
}

static void revive_receiver(int receiver, int slot)
{
	struct fighter *fighter = &fighters[receiver];

	fighter->standing = STANDING_UP;
	fighter->without_spoils = 0;
	fighter->turn_state = TURN_DONE;
	restore_attack(receiver);
	restore_defence(receiver);
	restore_agility(receiver);
	restore_wisdom(receiver);
	clear_effects(receiver);
	heal_receiver(receiver, slot);
}

void apply_result_to_fighter(int receiver, int slot)
{
	int scouted = battle.scouting_targets[side_of(battle.caster)];

	switch (hits[slot].kind) {
	case HIT_DAMAGE:
		if (!spares_receiver(receiver, scouted))
			damage_receiver(receiver, slot);
		break;
	case HIT_HEALING:
	case HIT_DRAIN:
		heal_receiver(receiver, slot);
		break;
	case HIT_DEATH:
		if (!hits[slot].landed || spares_receiver(receiver, scouted))
			break;
		fighters[receiver].unscathed = 0;
		fighters[receiver].hp = 0;
		break;
	case HIT_REVIVAL:
		revive_receiver(receiver, slot);
		break;
	}
}

static void take_mp(int slot, int amount)
{
	struct fighter *fighter = &fighters[slot];

	fighter->mp = fighter->mp >= amount ? fighter->mp - amount : 0;
}

static void give_mp(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->mp += hits[slot].amount;
	if (fighter->mp > fighter->max_mp)
		fighter->mp = fighter->max_mp;
}

static void move_mp_to_caster(int slot)
{
	int amount = hits[slot].amount;
	struct fighter *caster;

	take_mp(slot, amount);
	caster = &fighters[battle.caster];
	caster->mp += amount;
	if (caster->mp > fighters[slot].max_mp)
		caster->mp = caster->max_mp;
}

void apply_result_to_mp(int slot)
{
	switch (hits[slot].kind) {
	case HIT_DAMAGE:
		take_mp(slot, hits[slot].amount);
		break;
	case HIT_HEALING:
	case HIT_REVIVAL:
		give_mp(slot);
		break;
	case HIT_DEATH:
		if (hits[slot].landed)
			fighters[slot].mp = 0;
		break;
	case HIT_DRAIN:
		move_mp_to_caster(slot);
		break;
	}
}

static inline bool items_rule_strikes_all(void)
{
	return hit_rules.items[battle.skill].unknown_4_0 &&
	       hit_rules.items[battle.skill].unknown_4_1;
}

static inline void apply_through_cover(int slot)
{
	if (!is_covered(slot)) {
		apply_result_to_fighter(slot, slot);
		return;
	}
	battle.unknown_040 = 11;
	battle.next_target = NO_SLOT;
	apply_result_to_fighter(battle.interceptors[side_of(slot)].slot, slot);
}

static inline void cover_all_unreflected(void)
{
	for (u8 slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (!hits[slot].reflected)
			apply_through_cover(slot);
	}
}

static inline void drain_all_unreflected(void)
{
	for (u8 slot = 0; slot < FIGHTER_SLOTS; slot++) {
		if (!hits[slot].reflected)
			apply_result_to_mp(slot);
	}
}

void apply_function_0(void)
{
	if (strikes_all()) {
		cover_all_unreflected();
	} else if (!hits[battle.target].reflected) {
		apply_through_cover(battle.target);
	}
}

void apply_function_1(void)
{
	if (strikes_all()) {
		drain_all_unreflected();
	} else if (!hits[battle.target].reflected) {
		apply_result_to_mp(battle.target);
	}
}

void apply_function_30(void)
{
	if (items_rule_strikes_all()) {
		cover_all_unreflected();
	} else if (!hits[battle.target].reflected) {
		apply_through_cover(battle.target);
	}
}

void apply_function_31(void)
{
	if (items_rule_strikes_all()) {
		drain_all_unreflected();
	} else if (!hits[battle.target].reflected) {
		apply_result_to_mp(battle.target);
	}
}
