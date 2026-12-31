#include "monster/synthesis.h"
#include "lib/random.h"
#include "save/player.h"

static inline int gender_of_weapons(u8 first, u8 second)
{
	int gender = 9;

	if (first == 149)
		gender = 0;
	if (first == 150)
		gender = 1;
	if (second == 149)
		gender = gender == 1 ? 9 : 0;
	if (second == 150)
		gender = gender == 0 ? 9 : 1;
	return gender;
}

static inline void choose_gender(int species, const struct monster *first,
				 const struct monster *second)
{
	int gender = gender_of_weapons(first->weapon, second->weapon);

	if (gender == 9) {
		if (draw_random() % 17 == 0)
			gender = 2;
		else
			gender = (s8)(draw_random() & 1);
	}
	child_monster.gender = gender;
	if (species_of(species)->family == UNPLAYABLE_FAMILY)
		child_monster.gender = 2;
}

static inline void inherit_statistics(const struct monster *first,
				      const struct monster *second)
{
	int i;

	for (i = 0; i < STATISTICS; i++)
		child_monster.base_values[i] =
			(first->base_values[i] + second->base_values[i]) >> 2;
	if (child_monster.base.max_hp == 0)
		child_monster.base.max_hp = 1;
	child_monster.max_hp = child_monster.base.max_hp;
	child_monster.max_mp = child_monster.base.max_mp;
	child_monster.attack = child_monster.base.attack;
	child_monster.defence = child_monster.base.defence;
	child_monster.agility = child_monster.base.agility;
	child_monster.wisdom = child_monster.base.wisdom;
}

static inline void inherit_levels(const struct monster *first,
				  const struct monster *second)
{
	child_monster.plus =
		first->plus > second->plus ? first->plus + 1 : second->plus + 1;
	if (child_monster.plus > 99)
		child_monster.plus = 99;
	child_monster.level = 1;
	child_monster.max_level = 50;
	if (first->max_level > 50)
		child_monster.max_level = first->max_level;
	if (second->max_level > child_monster.max_level)
		child_monster.max_level = second->max_level;
	if (child_monster.plus >= 5 && first->level + second->level >= 20 &&
	    child_monster.max_level < 75)
		child_monster.max_level = 75;
	if (child_monster.plus >= 10 && first->level + second->level >= 40)
		child_monster.max_level = 99;
}

static inline void record_ancestors(const struct monster *first,
				    const struct monster *second)
{
	struct monster *child = &child_monster;

	child->parents[0].species = first->species;
	child->grandparents[0][0].species = first->parents[0].species;
	child->grandparents[0][1].species = first->parents[1].species;
	child->parents[1].species = second->species;
	child->grandparents[1][0].species = second->parents[0].species;
	child->grandparents[1][1].species = second->parents[1].species;
	child->origin = 4;
	if ((first->origin == 5 || second->origin == 5) &&
	    species_of(child->species)->family != UNPLAYABLE_FAMILY)
		child->origin = 5;
}

static inline void record_names(void)
{
	const struct monster *first = child_parents[0];
	const struct monster *second = child_parents[1];
	int i;

	for (i = 0; i < NAME_LENGTH; i++) {
		child_monster.parents[0].name[i] = first->name[i];
		child_monster.parents[0].master[i] = first->master[i];
		child_monster.parents[1].name[i] = second->name[i];
		child_monster.parents[1].master[i] = second->master[i];
	}
}

void make_child(int species, struct monster *first, struct monster *second)
{
	int i;

	child_parents[0] = first;
	child_parents[1] = second;
	child_monster.species = species;
	monster_birth(&child_monster);
	child_monster.free_points =
		(first->free_points + second->free_points) >> 2;
	choose_gender(species, first, second);
	child_parents[0] = first;
	child_parents[1] = second;
	inherit_statistics(first, second);
	for (i = 0; i < NAME_LENGTH; i++)
		child_monster.master[i] = player.name[i];
	inherit_levels(child_parents[0], child_parents[1]);
	record_ancestors(child_parents[0], child_parents[1]);
	record_names();
	mark_species_bred(species);
	child_monster.checked_level = 0;
	child_monster.suspect = child_parents[0]->suspect != 0 ||
				child_parents[1]->suspect != 0;
	limit_statistics(&child_monster);
	seal_monster(&child_monster);
}
