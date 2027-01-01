#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/teams.h"
#include "monster/species.h"
#include "save/player.h"

static inline void add_gain(u16 *gain, const u8 *curve, u8 level)
{
	u8 gained = ability_gain(*curve, level);

	*gain += gained;
}

static void gain_level(const struct fighter *fighter, int bracket, u8 level)
{
	const u8(*curves)[LEVEL_BRACKETS] = fighter->growth_curves;
	struct statistics *gains = &battle.gains.statistics;

	battle.gains.levels++;
	add_gain(&gains->max_hp, &curves[0][bracket], level);
	add_gain(&gains->max_mp, &curves[1][bracket], level);
	add_gain(&gains->attack, &curves[2][bracket], level);
	add_gain(&gains->defence, &curves[3][bracket], level);
	add_gain(&gains->agility, &curves[4][bracket], level);
	add_gain(&gains->wisdom, &curves[5][bracket], level);
}

static inline void cap_gain(u16 *gain, u16 base)
{
	if (base + *gain > HIGHEST_STATISTIC)
		*gain = HIGHEST_STATISTIC - base;
}

static void clear_gains(void)
{
	struct statistics *gains = &battle.gains.statistics;

	battle.gains.levels = 0;
	gains->max_hp = 0;
	gains->max_mp = 0;
	gains->attack = 0;
	gains->defence = 0;
	gains->agility = 0;
	gains->wisdom = 0;
	battle.gains.free_points = 0;
}

void count_level_gains(u8 slot, u8 level)
{
	const struct fighter *fighter = &fighters[slot];
	struct statistics *gains = &battle.gains.statistics;
	u8 reached;

	clear_gains();
	for (reached = fighter->level; reached < level; reached++) {
		int bracket = level_bracket(reached);

		if (fighter->max_level <= reached)
			break;
		gain_level(fighter, bracket, reached);
	}
	cap_gain(&gains->max_hp, fighter->base.max_hp);
	cap_gain(&gains->max_mp, fighter->base.max_mp);
	cap_gain(&gains->attack, fighter->base.attack);
	cap_gain(&gains->defence, fighter->base.defence);
	cap_gain(&gains->agility, fighter->base.agility);
	cap_gain(&gains->wisdom, fighter->base.wisdom);
}

static inline u32 strength_of(const struct fighter *fighter)
{
	return fighter->max_hp + fighter->max_mp + fighter->attack +
	       fighter->defence + fighter->agility + fighter->wisdom;
}

void record_party_bests(void)
{
	int slot = battle.first_slot[0];
	int end = slot + battle.count[0];
	u32 strength = 0;
	u8 level = 0;

	for (; slot < end; slot++) {
		const struct fighter *fighter = &fighters[slot];

		if (strength_of(fighter) > strength)
			strength = strength_of(fighter);
		if (fighter->level > level)
			level = fighter->level;
	}
	if (player.best_strength < strength)
		player.best_strength = strength;
	player.best_level = level;
}
