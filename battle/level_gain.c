#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "monster/monster.h"
#include "monster/species.h"

#define SPURT_GAIN 10

static u8 count_groups(const u8 *groups)
{
	u8 count = 0;
	int i;

	for (i = 0; i < GROUPS_PER_MONSTER; i++) {
		if (groups[i])
			count++;
	}
	return count;
}

static void clear_gains(void)
{
	battle.gains.levels = 0;
	battle.gains.statistics.max_hp = 0;
	battle.gains.statistics.max_mp = 0;
	battle.gains.statistics.attack = 0;
	battle.gains.statistics.defence = 0;
	battle.gains.statistics.agility = 0;
	battle.gains.statistics.wisdom = 0;
	battle.gains.free_points = 0;
}

static void add_curve(u16 *statistic, u8 curve, int level)
{
	u8 gain = ability_gain(curve, level);

	*statistic += gain;
}

static void add_growth(struct statistics *to,
		       const u8 (*curves)[LEVEL_BRACKETS], int bracket,
		       int level)
{
	add_curve(&to->max_hp, curves[0][bracket], level);
	add_curve(&to->max_mp, curves[1][bracket], level);
	add_curve(&to->attack, curves[2][bracket], level);
	add_curve(&to->defence, curves[3][bracket], level);
	add_curve(&to->agility, curves[4][bracket], level);
	add_curve(&to->wisdom, curves[5][bracket], level);
}

static void add_own_growth(const u8 (*curves)[LEVEL_BRACKETS], int bracket,
			   int level, int groups)
{
	u8 points;

	battle.gains.levels++;
	add_growth(&battle.gains.statistics, curves, bracket, level);
	points = skill_points_gained(level, groups);
	battle.gains.free_points += points;
}

static void add_spurt(u8 statistic)
{
	struct statistics *gains = &battle.gains.statistics;

	switch (statistic) {
	case 0:
		gains->max_hp += SPURT_GAIN;
		break;
	case 1:
		gains->max_mp += SPURT_GAIN;
		break;
	case 2:
		gains->attack += SPURT_GAIN;
		break;
	case 3:
		gains->defence += SPURT_GAIN;
		break;
	case 4:
		gains->agility += SPURT_GAIN;
		break;
	case 5:
		gains->wisdom += SPURT_GAIN;
		break;
	}
}

static inline int rounded_up_quarter(u16 value)
{
	return value / 4 + (value % 4 != 0);
}

static void add_inherited_growth(const struct ancestor *parents, int bracket,
				 int level)
{
	struct statistics *gains = &battle.gains.statistics;
	struct statistics growth = { 0 };
	int i;

	for (i = 0; i < 2; i++) {
		const struct species *species;

		if (!parents[i].species)
			continue;
		species = species_of(parents[i].species);
		add_growth(&growth, species->growth_curves, bracket, level);
	}
	gains->max_hp += rounded_up_quarter(growth.max_hp);
	gains->max_mp += rounded_up_quarter(growth.max_mp);
	gains->attack += rounded_up_quarter(growth.attack);
	gains->defence += rounded_up_quarter(growth.defence);
	gains->agility += rounded_up_quarter(growth.agility);
	gains->wisdom += rounded_up_quarter(growth.wisdom);
}

static void limit_gain(u16 *gain, u16 base, u16 cap)
{
	int limit = cap < HIGHEST_STATISTIC ? cap : HIGHEST_STATISTIC;

	if (limit < base + *gain)
		*gain = limit - base;
}

static void limit_gains(const struct statistics *base,
			const struct statistics *caps)
{
	struct statistics *gains = &battle.gains.statistics;

	limit_gain(&gains->max_hp, base->max_hp, caps->max_hp);
	limit_gain(&gains->max_mp, base->max_mp, caps->max_mp);
	limit_gain(&gains->attack, base->attack, caps->attack);
	limit_gain(&gains->defence, base->defence, caps->defence);
	limit_gain(&gains->agility, base->agility, caps->agility);
	limit_gain(&gains->wisdom, base->wisdom, caps->wisdom);
}

bool level_up_fighter(u8 slot)
{
	const struct fighter *fighter = &fighters[slot];
	int groups = count_groups(fighter->groups);
	int level;

	clear_gains();
	for (;;) {
		int bracket;
		u32 needed;

		level = (u8)(fighter->level + battle.gains.levels);
		bracket = level_bracket(level);
		if (level >= fighter->max_level)
			break;
		needed = experience_at_level(fighter->experience_curves, level);
		if (fighter->experience < needed)
			break;
		add_own_growth(fighter->growth_curves, bracket, level, groups);
		if (level + 1 >= fighter->spurt_first &&
		    level + 1 <= fighter->spurt_last)
			add_spurt(fighter->spurt_statistic);
		add_inherited_growth(fighter->parents, bracket, level);
	}
	if (level >= fighter->max_level)
		fighters[slot].experience = experience_at_level(
			fighter->experience_curves, (u8)(level - 1));
	limit_gains(&fighter->base, &species_of(fighter->species)->caps);
	return battle.gains.levels != 0;
}

bool level_up(u8 index)
{
	const struct monster *monster = &monsters[index];
	int groups = count_groups(monster->groups);
	int level;

	clear_gains();
	for (;;) {
		int bracket;
		u32 needed;

		level = (u8)(monster->level + battle.gains.levels);
		bracket = level_bracket(level);
		if (level >= monster->max_level)
			break;
		needed = experience_at_level(monster->experience_curves, level);
		if (monster->experience < needed)
			break;
		add_own_growth(monster->growth_curves, bracket, level, groups);
		if (level + 1 >= monster->spurt_first &&
		    level + 1 <= monster->spurt_last)
			add_spurt(monster->spurt_statistic);
		add_inherited_growth(monster->parents, bracket, level);
	}
	if (level >= monster->max_level)
		monsters[index].experience = experience_at_level(
			monster->experience_curves, (u8)(level - 1));
	limit_gains(&monster->base, &species_of(monster->species)->caps);
	return battle.gains.levels != 0;
}
