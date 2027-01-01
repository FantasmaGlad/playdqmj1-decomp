#include "battle/teams.h"

#define PATH_SIZE 32

bool load_battle_texts(void)
{
	u8 path[PATH_SIZE];

	arm9_0206850c(path, overlay1_0221b5ac);
	overlay1_0221ea28 = arm9_02068478(2, path, arm9_02075c80, arm9_02075c68,
					  TEXT_TABLES);
	return overlay1_0221ea28 != NULL;
}

bool release_battle_texts(void)
{
	return arm9_02068540(2, &overlay1_0221ea28);
}
