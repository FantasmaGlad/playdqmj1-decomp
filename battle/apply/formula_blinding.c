#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/formulas.h"
#include "battle/hit.h"
#include "battle/hit_landing.h"
#include "battle/result_messages.h"
#include "battle/takes_hold.h"

void formula_57(void)
{
	settle_on_target(skill_60_takes_hold_awake(battle.target));
	frame_returned_messages();
	announce_blinding();
	overlay1_021a6540();
}
