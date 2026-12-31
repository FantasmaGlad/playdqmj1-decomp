#include "battle/actor.h"
#include "battle/battle.h"
#include "battle/camera.h"
#include "battle/sides.h"

bool overlay1_021c63ec(void)
{
	struct vector caster = actors[battle.caster].position;
	struct vector target = actors[battle.target].position;

	if (caster.x == target.x)
		return side_with(battle.caster);
	return caster.x > target.x;
}
