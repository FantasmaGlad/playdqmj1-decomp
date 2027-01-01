#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/sides.h"

bool is_caster_at_greater_x(void)
{
	struct vector caster = actors[battle.caster].position;
	struct vector target = actors[battle.target].position;

	if (caster.x == target.x)
		return side_with(battle.caster);
	return caster.x > target.x;
}
