#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/teams.h"
#include "graphics/model.h"
#include "monster/species.h"

u16 draw_random_species(void)
{
	u16 species[SPECIES_COUNT];
	int count = 0;
	int number;

	for (number = 0; number < SPECIES_COUNT; number++) {
		int model = number + MODELS_BEFORE_SPECIES;

		if (arm9_02037b2c(model)->unknown_2)
			species[count++] = number;
	}
	return species[draw_for_battle() % count];
}
