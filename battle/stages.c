#include "battle/fighter.h"
#include "battle/power.h"

void restore_attack(int slot)
{
	fighters[slot].attack = base_stats[slot].attack;
}

void restore_defence(int slot)
{
	fighters[slot].defence = base_stats[slot].defence;
}

void restore_agility(int slot)
{
	fighters[slot].agility = base_stats[slot].agility;
}

void restore_wisdom(int slot)
{
	fighters[slot].wisdom = base_stats[slot].wisdom;
}

static inline u16 statistic_at_stage(int stage, u16 base)
{
	switch (stage) {
	case -2:
		base >>= 2;
		break;
	case -1:
		base >>= 1;
		break;
	case 1:
		base += base >> 1;
		break;
	case 2:
		base += base;
		break;
	}
	return base > HIGHEST_STATISTIC ? HIGHEST_STATISTIC : base;
}

u16 apply_stage(int stage, u16 base)
{
	u16 statistic = statistic_at_stage(stage, base);

	return statistic < 1 ? 1 : statistic;
}

u16 apply_stage_without_floor(int stage, u16 base)
{
	return statistic_at_stage(stage, base);
}

s16 amount_at_stage(int stage, s16 amount)
{
	switch (stage) {
	case -2:
		amount >>= 2;
		break;
	case -1:
		amount >>= 1;
		break;
	case 1:
		amount += amount >> 1;
		break;
	case 2:
		amount += amount;
		break;
	}
	return amount;
}
