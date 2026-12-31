#include "battle/battle.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"

bool target_must_change(void)
{
	switch (battle.skill) {
	case 39:
	case 40:
	case 41:
	case 163:
	case 182:
		return fighters[battle.target].standing == STANDING_UP;
	default:
		return fighters[battle.target].standing != STANDING_UP;
	}
}
