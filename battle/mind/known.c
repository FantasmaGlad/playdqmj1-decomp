#include "battle/fighter.h"
#include "battle/mind_fighters.h"

bool has_healing_skill(u8 slot)
{
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		switch (fighters[slot].candidates[rank]) {
		case 32:
		case 33:
		case 34:
		case 35:
		case 36:
		case 164:
		case 183:
		case 188:
			return true;
		}
	}
	return false;
}

bool has_revival_skill(u8 slot)
{
	int rank;

	for (rank = 0; rank < CANDIDATES; rank++) {
		u8 candidate = fighters[slot].candidates[rank];

		if (candidate == 39 || candidate == 40)
			return true;
	}
	return false;
}

bool knows_skill(int slot, int value)
{
	u8 rank;

	for (rank = 0; rank < KNOWN_SKILLS; rank++) {
		if (fighters[slot].known_skills[rank] == value)
			return true;
	}
	return false;
}
