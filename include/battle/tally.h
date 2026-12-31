#ifndef BATTLE_TALLY_H
#define BATTLE_TALLY_H

#include "types.h"

struct tally {
	int total;
	int reached;
	int hurt;
	int first;
	bool landed;
	bool named;
	bool skipped;
};

SIZE_IS(struct tally, 0x14);

#endif
