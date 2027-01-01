#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/power.h"
#include "battle/sides.h"
#include "battle/takes_hold.h"
#include "lib/random.h"
#include "skill/skill.h"

int advance_payment(void)
{
	switch (battle.payment_step) {
	case 0:
		battle.opening_step = 7;
		break;
	case 1:
		battle.payment_step = 2;
		break;
	case 2:
		battle.payment_step = 3;
		break;
	case 3:
		pay_mp();
		battle.action_step = 7;
		battle.opening_step = 0;
		battle.payment_step = 0;
		break;
	}
	return 2;
}

static u32 critical_odds(u8 weapon)
{
	switch (weapon) {
	case 0x60:
	case 0x64:
		return 42;
	case 0x68:
		return 25;
	case 0x6d:
		return 32;
	case 0x72:
		return 21;
	case 0x7d ... 0x86:
		return 0;
	default:
		return 64;
	}
}

static u32 critical_chances(const struct fighter *fighter)
{
	u32 chances = 1;

	if (fighter->traits.critical_adept)
		chances *= 2;
	if (fighter->traits.critical_when_weak &&
	    fighter->hp <= fighter->max_hp / 4)
		chances *= 2;
	return chances;
}

static void start_message(void)
{
	battle.messages[0].unknown_0 = 1;
	battle.messages[0].unknown_2 = 2;
}

void arm_critical(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	u32 odds = critical_odds(fighter->weapon);
	u32 chances;

	fighter->critical = false;
	if (fighter->critical_ward || fighter->attack_stage || !odds)
		return;
	chances = critical_chances(fighter);
	if (draw_for_battle() % odds >= chances)
		return;
	fighters[battle.caster].critical = true;
	start_message();
	if (first_slot_of(battle.caster) == battle.first_slot[0])
		battle.messages[0].number = 2;
	else
		battle.messages[0].number = 3;
}

static inline void drop_turn_protections(struct fighter *fighter)
{
	fighter->guarding = false;
	fighter->critical = false;
	fighter->countering = false;
	fighter->bulwark = false;
	fighter->memorizing = false;
	fighter->exposed = false;
}

void clear_turn_protections(int slot)
{
	drop_turn_protections(&fighters[slot]);
}

void announce_action(int skill, int caster, int aimed)
{
	arm9_020677e8(fighters[caster].name, fighters[caster].species, 0);
	(void)arm9_020677a0(first_slot_of(caster) != battle.first_slot[0]);
	start_message();
	battle.messages[0].number = message_of_skill_use(skill, caster, aimed);
	if (battle.scouting[side_of(caster)] == SCOUTING_UNDER_WAY)
		battle.messages[0].number = 0x1cc;
	(void)arm9_02067994(skill);
}

void pay_mp(void)
{
	struct fighter *fighter = &fighters[battle.caster];
	s16 cost = mp_cost_for(fighter->action, battle.caster);

	if (cost < -1) {
		battle.mp_spent = fighter->mp / 2 + fighter->mp % 2;
		fighter->mp /= 2;
	} else if (cost < 0) {
		battle.mp_spent = fighter->mp;
		fighter->mp = 0;
	} else {
		fighter->mp -= cost;
	}
}

void end_turn(void)
{
	for (int side = 0; side < 2; side++) {
		int team = side != side_of(battle.first_slot[0]);
		int first = battle.first_slot[team];
		int end = first + battle.count[team];

		battle.side_effects[side] &= SIDE_HEADWIND;
		battle.turn_effects[side] = 0;
		battle.interceptors[side].unknown_0 = NO_SLOT;
		battle.interceptors[side].slot = NO_SLOT;
		for (int slot = first; slot < end; slot++)
			drop_turn_protections(&fighters[slot]);
	}
}

bool try_to_wake(void)
{
	bool foe = !plays_both_sides() && first_slot_of(battle.target);

	if (foe)
		return !(draw_for_battle() & 3);
	return !(draw_for_battle() & 1);
}
