#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"

static inline int count_standing(int side)
{
	int first = battle.first_slot[side];
	int end = first + battle.count[side];
	int standing = 0;

	for (int slot = first; slot < end; slot++) {
		if (fighters[slot].standing == STANDING_UP)
			standing++;
	}
	return standing;
}

static inline void enter_phase(int phase)
{
	battle.phase = phase;
	battle.next_action_step = 0;
}

static inline void finish_action(void)
{
	int own = count_standing(0);
	int other = count_standing(1);

	if (own < 1 || other < 1)
		enter_phase(PHASE_CLOSING);
	else if (++battle.action_rank < battle.action_count)
		enter_phase(PHASE_ACTION);
	else
		enter_phase(PHASE_ORDERS);
}

int advance_to_next_action(void)
{
	switch (battle.next_action_step) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
		battle.next_action_step = 7;
		__attribute__((fallthrough));
	case 7:
		finish_action();
		break;
	}
	return 2;
}
