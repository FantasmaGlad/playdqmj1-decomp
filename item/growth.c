#include "item/item.h"
#include "lib/random.h"
#include "monster/monster.h"
#include "sound/effect.h"

#define STATISTIC_CAP 999
#define UNBOUNDED 0xff

static int roll_gain(int item)
{
	int least = item_at(item)->least;
	int most;

	if (least == UNBOUNDED)
		least = STATISTIC_CAP;
	most = item_at(item)->most;
	if (most == UNBOUNDED)
		most = STATISTIC_CAP;
	if (most == least)
		return least;
	return least + draw_random() % (u32)(most - least);
}

static u16 *grown_field(struct monster *monster, int kind, int *cap)
{
	const struct species *species;

	*cap = STATISTIC_CAP;
	if (kind == GROWTH_FREE_POINTS)
		return &monster->free_points;
	if (kind < GROWTH_FREE_POINTS || kind > GROWTH_WISDOM)
		return NULL;
	species = species_of(monster->species);
	switch (kind) {
	case GROWTH_MAX_HP:
		*cap = species->caps.max_hp;
		return &monster->base.max_hp;
	case GROWTH_MAX_MP:
		*cap = species->caps.max_mp;
		return &monster->base.max_mp;
	case GROWTH_ATTACK:
		*cap = species->caps.attack;
		return &monster->base.attack;
	case GROWTH_DEFENCE:
		*cap = species->caps.defence;
		return &monster->base.defence;
	case GROWTH_AGILITY:
		*cap = species->caps.agility;
		return &monster->base.agility;
	default:
		*cap = species->caps.wisdom;
		return &monster->base.wisdom;
	}
}

int use_growth_item(int item, int rank, int kind)
{
	int gain = roll_gain(item);
	struct monster *monster = monster_at(rank);
	int result = ITEM_NO_EFFECT;

	if (monster) {
		int cap;
		u16 *field = grown_field(monster, kind, &cap);
		u16 before = *field;

		*field = before + gain < cap ? before + gain : cap;
		if (*field > before)
			result = ITEM_USED;
		item_screen.gained = *field - before;
		refresh_monster(monster);
	}
	(void)play_effect(result == ITEM_USED ? 0x39 : EFFECT_REFUSED);
	return result;
}
