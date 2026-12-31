#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void overlay1_021da0b4(void)
{
	if (hits[battle.target].kind == HIT_REVIVAL &&
	    hits[battle.target].landed)
		overlay1_021cf358();
	else
		staging.effect_step = 4;
}

void overlay1_021da270(void)
{
	switch (fighters[battle.caster].healing_share) {
	case 0:
		overlay1_021ce670();
		break;
	case 1:
	case 2:
		overlay1_021ce528();
		break;
	}
}

void overlay1_021da6a0(void)
{
	if (actors[battle.caster].marks_reached[3] || staging.caster_step == 2)
		overlay1_021da6e8();
}
