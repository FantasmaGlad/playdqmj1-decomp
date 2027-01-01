#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/stage_scripts.h"
#include "battle/staging.h"

void cast_effect_141_on_revival(void)
{
	if (hits[battle.target].kind == HIT_REVIVAL &&
	    hits[battle.target].landed)
		cast_effect_141();
	else
		staging.effect_step = 4;
}

void cast_effect_by_healing_share(void)
{
	switch (fighters[battle.caster].healing_share) {
	case 0:
		cast_effect_132_on_target();
		break;
	case 1:
	case 2:
		cast_effect_131_on_target();
		break;
	}
}

void cast_effect_305_on_mark(void)
{
	if (actors[battle.caster].marks_reached[3] || staging.caster_step == 2)
		cast_effect_305();
}
