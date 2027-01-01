#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "save/player.h"

static inline int hundredths_up(int value)
{
	return value / 100 + (value % 100 != 0);
}

static inline int strength_gap(void)
{
	int last_attack = 0;
	int best_sum = 0;
	int best_key = 0;
	int best_attack = 0;
	int end = battle.first_slot[1] + battle.count[1];

	for (int slot = battle.first_slot[1]; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];
		int sum = fighter->max_hp + fighter->max_mp + fighter->attack +
			  fighter->defence + fighter->agility + fighter->wisdom;
		int key = fighter->max_hp * 2 + fighter->attack;

		last_attack = fighter->attack;
		if (best_sum < sum ||
		    (best_sum == sum &&
		     (best_key < key ||
		      (best_key == key && best_attack < last_attack)))) {
			best_sum = sum;
			best_key = key;
			best_attack = last_attack;
		}
	}
	switch (battle.count[1] - battle.count[0]) {
	case -2:
		last_attack = player.best_strength * 250;
		break;
	case -1:
		last_attack = player.best_strength * 125;
		break;
	case 0:
		last_attack = player.best_strength * 100;
		break;
	case 1:
		last_attack = player.best_strength * 50;
		break;
	case 2:
		last_attack = player.best_strength * 25;
		break;
	}
	return hundredths_up(last_attack) - best_sum;
}

static inline void raise_statistic(struct fighter *fighter, u16 *statistic,
				   u16 *base, int product)
{
	*statistic += hundredths_up(product);
	if (*statistic > 999)
		*statistic = 999;
	*base = *statistic;
	fighter->strengthened = 1;
}

static inline void raise_statistics(struct fighter *fighter,
				    const struct strengthening_shares *shares,
				    int gap)
{
	if (fighter->strengthening.raises_max_hp)
		raise_statistic(fighter, &fighter->max_hp,
				&fighter->base.max_hp, gap * shares->max_hp);
	if (fighter->strengthening.raises_max_mp)
		raise_statistic(fighter, &fighter->max_mp,
				&fighter->base.max_mp, gap * shares->max_mp);
	if (fighter->strengthening.raises_attack)
		raise_statistic(fighter, &fighter->attack,
				&fighter->base.attack, gap * shares->attack);
	if (fighter->strengthening.raises_defence)
		raise_statistic(fighter, &fighter->defence,
				&fighter->base.defence, gap * shares->defence);
	if (fighter->strengthening.raises_agility)
		raise_statistic(fighter, &fighter->agility,
				&fighter->base.agility, gap * shares->agility);
	if (fighter->strengthening.raises_wisdom)
		raise_statistic(fighter, &fighter->wisdom,
				&fighter->base.wisdom, gap * shares->wisdom);
}

static inline void refill_fighter(struct fighter *fighter)
{
	fighter->level = player.best_level;
	if (battle.mode == BATTLE_SOLO) {
		u32 draw = draw_for_battle();

		fighter->hp = fighter->max_hp * (draw % 21 + 80) / 100;
	} else {
		fighter->hp = fighter->max_hp;
	}
	if (fighter->hp < 1)
		fighter->hp = 1;
	fighter->mp = fighter->max_mp;
}

void strengthen_second_side(void)
{
	int gap = strength_gap();

	if (gap <= 0)
		return;

	struct strengthening_table table = strengthening_table;

	for (int slot = battle.first_slot[1];
	     slot < battle.first_slot[1] + battle.count[1]; slot++) {
		struct fighter *fighter = &fighters[slot];

		raise_statistics(fighter,
				 &table.kinds[fighter->strengthening.kind],
				 gap);
		if (fighter->strengthened) {
			refill_fighter(fighter);
			keep_base_statistics(slot);
		}
	}
}
