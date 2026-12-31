#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/hit.h"
#include "battle/hit_effects.h"
#include "battle/hit_landing.h"

#define TENSION_TOP 4

void apply_function_29(void)
{
	struct fighter *fighter;

	if (!took_hold(battle.caster))
		return;
	fighter = &fighters[battle.caster];
	fighter->tension += hits[battle.caster].amount;
	if (fighter->tension > TENSION_TOP)
		fighter->tension = TENSION_TOP;
}
