#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/menu.h"
#include "battle/mind.h"
#include "battle/staging.h"
#include "battle/target.h"
#include "battle/target_lines.h"
#include "battle/turn_riposte.h"
#include "battle/turn_round.h"
#include "battle/turn_stages.h"
#include "battle/turn_steps.h"
#include "skill/skill.h"

#define SKILL_197 197
#define SKILL_218 218

static inline bool repeats_action(const struct fighter *fighter)
{
	return fighter->traits.double_action &&
	       !skill_flags(battle.skill).acts_early &&
	       battle.skill != SKILL_197 && battle.skill != SKILL_218 &&
	       !fighter->actions_taken && can_move(fighter) &&
	       !settle_sides() && fighter->tactic != TACTIC_MANUAL;
}

static inline void repeat_action(void)
{
	struct fighter *fighter = &fighters[battle.caster];

	if (!repeats_action(fighter)) {
		battle.action_step = 10;
		return;
	}
	if (staging.running)
		return;
	fighter->actions_taken++;
	overlay1_02204aac(battle.caster);
	pick_target(battle.caster);
	battle.action_step = 0;
	battle.opening_step = 0;
}

static inline void clear_panels(int slot)
{
	clear_status_panels((s8)slot);
	draw_status_panels();
}

static inline bool sides_are_settled(void)
{
	int slot = battle.caster;
	int rank = slot & 3;

	if (rank == 3)
		return false;
	if (slot >= battle.first_slot[0] &&
	    slot < battle.first_slot[0] + battle.count[0])
		clear_panels(rank);
	fighters[battle.caster].turn_state = TURN_DONE;
	if (!settle_sides())
		return false;
	switch (settle_sides()) {
	case 1:
		battle.action_step = 7;
		break;
	case 2:
		close_fight();
		break;
	}
	return true;
}

static inline void pass_to_next(void)
{
	struct fighter *fighter;

	if (sides_are_settled())
		return;
	battle.action_rank++;
	if (battle.action_rank >= battle.action_count) {
		battle.action_step = 12;
		return;
	}
	fighter = &fighters[battle.order[battle.action_rank]];
	if ((fighter->standing == STANDING_UP ||
	     !(fighter->turn_state & 0x80)) &&
	    fighter->turn_state != TURN_DONE)
		battle.action_step = 0;
	else
		fighter->turn_state = TURN_DONE;
}

static inline bool waits(void)
{
	if (!battle.wait)
		return false;
	battle.wait--;
	return true;
}

static inline void run_closing_step(void)
{
	switch (battle.action_step) {
	case 5:
		await_next_strike();
		break;
	case 6:
		run_aftermath();
		break;
	case 8:
		battle.action_step = 9;
		__attribute__((fallthrough));
	case 9:
		repeat_action();
		break;
	case 10:
		pass_to_next();
		break;
	case 12:
		close_round();
		break;
	}
}

static inline int run_action_step(void)
{
	switch (battle.action_step) {
	case 0:
		return begin_action();
	case 3:
		return aim_action();
	case 4:
		return waits() ? 2 : apply_action();
	case 7:
		return waits() ? 2 : run_upkeep();
	case 11:
		return use_item();
	default:
		run_closing_step();
		return 2;
	}
}

static inline bool order_is_lost(const struct fighter *fighter)
{
	u8 standing = fighters[fighter->action_target].standing;

	switch (fighter->action) {
	case 39:
	case 40:
	case 41:
	case 163:
	case 182:
	case 244:
		return standing != STANDING_FALLEN;
	default:
		return standing != STANDING_UP;
	}
}

static inline void refresh_panel(int slot)
{
	const struct fighter *fighter = &fighters[slot];

	if (fighter->standing != STANDING_UP || !can_move(fighter)) {
		clear_panels(slot);
		return;
	}
	if (arm9_02036124((u8)slot, fighter->action) == 0 &&
	    order_is_lost(fighter))
		clear_panels(slot);
}

int step_turn(void)
{
	int result = run_action_step();

	if (battle.action_step == 9 || battle.action_step == 10) {
		for (int slot = 0; slot < 3; slot++)
			refresh_panel(slot);
	}
	return result;
}
