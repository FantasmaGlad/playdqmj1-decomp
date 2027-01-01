#include "battle/teams.h"

int item_use_message(int item)
{
	switch (item) {
	case 0:
		return 451;
	case 1 ... 3:
	case 6 ... 12:
	case 14 ... 15:
	case 17:
	case 19 ... 25:
		return 352;
	case 4 ... 5:
	case 16:
	case 18:
	case 27 ... 29:
	case 80 ... 154:
		return 353;
	case 13:
		return 354;
	case 26:
		return 362;
	default:
		return 0;
	}
}

int message_of_item_falls(void)
{
	return 0;
}
