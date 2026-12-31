#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/scouting.h"
#include "battle/teams.h"
#include "monster/monster.h"
#include "monster/species.h"

#define HIGHEST_LEVEL 99

static int scouted_place(void)
{
	return ((1 - network_side) & 1) * SLOTS_PER_SIDE +
	       (battle.scouted_slot & 3);
}

static inline u32 set_limit(u32 cap, u32 highest)
{
	scouted_growth.exchanged_limit = highest;
	if (cap < highest)
		scouted_growth.exchanged_limit = cap;
	return scouted_growth.exchanged_limit;
}

static void limit_statistic(u16 *base, u16 *current, u16 cap)
{
	u32 limit = set_limit(cap, HIGHEST_STATISTIC);

	if (*base > limit)
		*base = limit;
	*current = *base;
}

static void limit_exchanged_monster(struct monster *monster,
				    const struct statistics *caps)
{
	struct statistics *base = &monster->base;
	u32 limit = set_limit(monster->max_level, HIGHEST_LEVEL);

	if (monster->level > limit)
		monster->level = limit;
	limit_statistic(&base->max_hp, &monster->max_hp, caps->max_hp);
	limit_statistic(&base->max_mp, &monster->max_mp, caps->max_mp);
	limit_statistic(&base->attack, &monster->attack, caps->attack);
	limit_statistic(&base->defence, &monster->defence, caps->defence);
	limit_statistic(&base->agility, &monster->agility, caps->agility);
	limit_statistic(&base->wisdom, &monster->wisdom, caps->wisdom);
}

void take_exchanged_monster(void)
{
	struct monster *monster = &recruited_monster;

	*monster = exchanged_monsters[scouted_place()];
	monster->unknown_06f = 0;
	set_origin(monster);
	limit_exchanged_monster(monster, &species_of(monster->species)->caps);
	seal_monster(monster);
}
