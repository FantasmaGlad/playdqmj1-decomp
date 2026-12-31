#ifndef BATTLE_STRIKE_FALLS_H
#define BATTLE_STRIKE_FALLS_H

#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/cover.h"
#include "battle/fighter.h"
#include "battle/scouting_display.h"
#include "battle/sides.h"
#include "battle/staging.h"
#include "battle/strike_amounts.h"
#include "battle/strike_steps.h"
#include "battle/tally.h"

static inline void fell(int slot)
{
	struct fighter *fighter = &fighters[slot];

	fighter->standing = STANDING_FALLEN;
	start_fall((u8)slot);
	clear_fallen((u8)slot);
	fighter->defeated = true;
	arm9_0203825c(scouting_display.glows[(u8)slot], 0);
	fighter->turn_state = fighter->turn_state == TURN_TO_PLAY ? 253 : 254;
}

static inline void fell_side(int end, struct tally *tally)
{
	for (int slot = first_slot_of(battle.target); slot < end; slot++) {
		int struck = slot;

		if (is_covered(battle.target))
			struck = guard_of_target();
		if (fighters[struck].standing != STANDING_UP ||
		    fighters[struck].hp)
			continue;
		fell(struck);
		if (tally->reached < 1) {
			copy_fighter_name((u8)struck, 0);
			tally->first = struck;
		}
		tally->reached++;
	}
}

static inline void fell_target(struct tally *tally)
{
	tally->first = battle.target;
	if (is_covered(tally->first))
		tally->first = guard_of_target();
	if (fighters[tally->first].hp)
		return;
	fell(tally->first);
	copy_fighter_name(tally->first, 0);
	tally->reached++;
}

static inline bool announce_falls(void)
{
	int end = end_of_side(battle.target);
	struct tally tally = { .first = -1 };

	if (!someone_is_struck())
		return false;
	if (strikes_whole_side())
		fell_side(end, &tally);
	else
		fell_target(&tally);
	battle.strike_step = 14;
	if (!tally.reached)
		return false;
	if (tally.first < 0)
		tally.first = battle.target;
	show_text(overlay1_021e084c(battle.skill, (u8)tally.first,
				    tally.reached));
	return true;
}

#endif
