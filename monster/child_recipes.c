#include "monster/synthesis.h"

u8 overlay0_0218c344(int first, int second)
{
	const struct pair_recipe *recipes = overlay0_021d9f38;
	u8 i;

	for (i = 0;; i++) {
		if (recipes[i].first == -1)
			return 1;
		if (first == recipes[i].first && second == recipes[i].second)
			return recipes[i].result;
		if (second == recipes[i].first && first == recipes[i].second)
			return recipes[i].result;
	}
}

int family_recipe_child(int species, int family)
{
	u8 i;

	for (i = 0;; i++) {
		if (family_recipes[i].first == -1)
			return -1;
		if (species == family_recipes[i].first &&
		    family == family_recipes[i].second)
			return family_recipes[i].result;
	}
}

int species_recipe_child(int first, int second)
{
	const struct pair_recipe *recipes = species_recipes;
	u16 i;

	for (i = 0;; i++) {
		if (recipes[i].first == -1)
			return -1;
		if (first == recipes[i].first && second == recipes[i].second)
			return recipes[i].result;
		if (second == recipes[i].first && first == recipes[i].second)
			return recipes[i].result;
	}
}

void match_grandparent(const s16 *grandparents, int species)
{
	int i;

	for (i = 0; i < RECIPE_GRANDPARENTS; i++) {
		if (matched_grandparents[i] == 0 &&
		    species == grandparents[i]) {
			matched_grandparents[i] = 1;
			matched_grandparent_count++;
			return;
		}
	}
}

int grandparent_recipe_child(const struct monster *first,
			     const struct monster *second)
{
	const struct grandparent_recipe *recipe;
	s8 i;

	for (recipe = grandparent_recipes; recipe->child != 0; recipe++) {
		for (i = 0; i < RECIPE_GRANDPARENTS; i++)
			matched_grandparents[i] = 0;
		matched_grandparent_count = 0;
		match_grandparent(recipe->grandparents,
				  (s16)first->parents[0].species);
		match_grandparent(recipe->grandparents,
				  (s16)first->parents[1].species);
		match_grandparent(recipe->grandparents,
				  (s16)second->parents[0].species);
		match_grandparent(recipe->grandparents,
				  (s16)second->parents[1].species);
		if (matched_grandparent_count == RECIPE_GRANDPARENTS)
			return recipe->child;
	}
	return -1;
}
