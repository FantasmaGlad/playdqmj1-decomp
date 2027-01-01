#ifndef BATTLE_MEASURES_H
#define BATTLE_MEASURES_H

#include "types.h"
#include "battle/fighter.h"

typedef u16 (*statistic_fn)(const struct fighter *fighter);

static inline u16 mp_of(const struct fighter *fighter)
{
	return fighter->mp;
}

static inline u16 wisdom_of(const struct fighter *fighter)
{
	return fighter->wisdom;
}

static inline u16 attack_of(const struct fighter *fighter)
{
	return fighter->attack;
}

static inline u16 agility_of(const struct fighter *fighter)
{
	return fighter->agility;
}

#endif
