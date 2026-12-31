#include "monster/synthesis.h"
#include "save/player.h"

static inline int child_by_rank(int child, int library_number, int needed,
				int low, int high)
{
	if (event_variable(18) < needed)
		return child;
	if (library_number >= 138 && event_variable(18) > 5)
		return high;
	return low;
}

int overlay0_0218c4b8(int child, int species)
{
	int library_number = species_of(species)->library_number;
	u8 family = species_of(species)->family;

	if (event_variable(18) > 5 && child == 340) {
		if (species == 123)
			return 174;
		if (species == 124)
			return 344;
	}
	if (event_variable(18) >= 4 && event_variable(18) < 6)
		return 340;
	switch (family) {
	case 3:
		if (event_variable(18) < 4)
			return 336;
		return library_number >= 138 ? 340 : 336;
	case 4:
		return child_by_rank(child, library_number, 3, 339, 343);
	case 5:
		return child_by_rank(child, library_number, 2, 338, 342);
	case 6:
		return child_by_rank(child, library_number, 1, 337, 341);
	}
	return child;
}
