#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "monster/monster.h"
#include "save/player.h"

#define ENDING_20 0x20

void restore_base_statistics(u16 slot)
{
	const struct statistics *base = &base_stats[slot];
	struct fighter *fighter = &fighters[slot];

	fighter->max_hp = base->max_hp;
	fighter->max_mp = base->max_mp;
	fighter->attack = base->attack;
	fighter->defence = base->defence;
	fighter->agility = base->agility;
	fighter->wisdom = base->wisdom;
}

static void keep_statistics(struct monster *monster,
			    const struct fighter *fighter)
{
	monster->level = fighter->level;
	monster->max_level = fighter->max_level;
	monster->base.max_hp = fighter->base.max_hp;
	monster->max_hp = fighter->max_hp;
	monster->base.max_mp = fighter->base.max_mp;
	monster->max_mp = fighter->max_mp;
	monster->base.attack = fighter->base.attack;
	monster->attack = fighter->attack;
	monster->base.defence = fighter->base.defence;
	monster->defence = fighter->defence;
	monster->base.agility = fighter->base.agility;
	monster->agility = fighter->agility;
	monster->base.wisdom = fighter->base.wisdom;
	monster->wisdom = fighter->wisdom;
	monster->hp = fighter->hp;
	monster->mp = fighter->mp;
}

static void keep_condition(struct monster *monster, int slot)
{
	switch (fighters[slot].standing) {
	case STANDING_UP:
		monster->condition = 0;
		break;
	case STANDING_FALLEN:
		if (battle.ending == ENDING_20)
			heal_owned_monster(player.party[slot]);
		else
			monster->condition = CONDITION_FALLEN;
		break;
	}
}

void keep_party_state(void)
{
	int slot;

	for (slot = battle.first_slot[0];
	     slot < battle.first_slot[0] + battle.count[0]; slot++) {
		struct fighter *fighter = &fighters[slot];
		struct monster *monster = &monsters[player.party[slot]];

		keep_statistics(monster, fighter);
		if (fighter->tactic == TACTIC_MANUAL)
			fighter->tactic = fighter->former_tactic;
		monster->tactic = fighter->tactic;
		monster->experience = fighter->experience;
		monster->free_points = fighter->free_points;
		keep_condition(monster, slot);
		seal_monster(monster);
	}
}
