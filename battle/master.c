#include "battle/battle.h"
#include "battle/battle_states.h"
#include "battle/fighter.h"
#include "battle/mind.h"
#include "battle/sides.h"
#include "battle/target.h"

static inline struct fighter *foe_master(void)
{
	return &fighters[(u8)(battle.first_slot[1] + 3)];
}

void give_master_items(void)
{
	struct fighter *master = foe_master();
	int i;

	if (!is_against_trainer())
		return;
	for (i = 0; i < CARRIED_ITEMS; i++)
		master->item_uses[i] = items_by_habit[master->item_habit][i];
}

static inline void scout(struct fighter *master)
{
	battle.scouting[side_of(battle.first_slot[1])] = SCOUTING_CHOSEN;
	master->action = 0;
	master->action_target = first_standing_foe();
	pick_scouting_target();
}

static inline bool may_start_scouting(void)
{
	u8 other = battle.scouting[side_of(battle.first_slot[0])];

	return other == SCOUTING_NONE || other == SCOUTING_SETTLED;
}

static inline bool draws_scouting(int habit)
{
	switch (habit) {
	case 1:
		return draw_for_battle() % 100 < 10;
	case 2:
		return draw_for_battle() % 100 < 20;
	default:
		return false;
	}
}

static inline void use_helpful_item(struct fighter *master)
{
	int i;

	for (i = 0; i < CARRIED_ITEMS; i++) {
		if (master_item_helps(master->item_uses[i])) {
			master->item = master->item_uses[i];
			master->item_uses[i] = 0;
			return;
		}
	}
}

void choose_for_master(void)
{
	struct fighter *master = foe_master();
	u8 scouting;

	if (!is_against_trainer())
		return;
	scouting = battle.scouting[side_of(battle.first_slot[1])];
	if (scouting == SCOUTING_CHOSEN || scouting == SCOUTING_UNDER_WAY) {
		pick_scouting_target();
	} else if (scouting == SCOUTING_NONE && may_start_scouting() &&
		   draws_scouting(master->scouting_habit)) {
		scout(master);
		return;
	}
	use_helpful_item(master);
}
