#include "battle/battle.h"
#include "battle/battle_messages.h"
#include "battle/battle_steps.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/spoils.h"
#include "item/item.h"
#include "save/player.h"
#include "sound/effect.h"

#define MOST_IN_BAG 99
#define TRAINER_PLACE 3
#define SPOILS_STEP_6 6

enum loot_step {
	STEP_START = 0,
	STEP_TAKE = 1,
	STEP_NEXT = 2,
	STEP_TRAINER_ITEM = 3,
	STEP_END = 4,
};

static inline u8 current_item(void)
{
	return loot.items[battle.loot_rank];
}

static inline bool is_last_loot(void)
{
	return battle.loot_rank >= loot.count - 1;
}

static void name_loot(void)
{
	play_sound_effect(146);
	copy_fighter_name(battle.caster, 0);
	copy_table_text(0, 8, current_item(), 16);
	name_fighter_in_message(0, battle.caster);
	arm9_0203639c(current_item());
}

static bool pocket_loot(void)
{
	int place;

	if (!item_at(current_item())->used_in_battle)
		return false;
	for (place = 0; place < POCKET_PLACES; place++) {
		if (!player.pocket[place]) {
			player.pocket[place] = current_item();
			return true;
		}
	}
	return false;
}

static void bag_loot(void)
{
	u8 item = current_item();

	if (player.bag[item] < MOST_IN_BAG)
		player.bag[item]++;
}

static void take_loot(void)
{
	name_loot();
	if (pocket_loot()) {
		open_battle_message(1, 4, is_last_loot() ? 58 : 56, 2);
	} else {
		bag_loot();
		open_battle_message(1, 4, is_last_loot() ? 59 : 57, 2);
	}
}

static void take_trainer_item(void)
{
	name_loot();
	if (pocket_loot()) {
		open_battle_message(1, 4, 58, 2);
	} else {
		bag_loot();
		open_battle_message(1, 4, 59, 2);
	}
}

static void take_current_loot(void)
{
	battle.caster = loot.holders[battle.loot_rank];
	if (battle.caster == battle.first_slot[1] + TRAINER_PLACE) {
		battle.loot_step = STEP_TRAINER_ITEM;
		return;
	}
	take_loot();
	battle.loot_step = STEP_NEXT;
}

int step_loot(void)
{
	switch (battle.loot_step) {
	case STEP_START:
		battle.loot_rank = 0;
		battle.loot_step = loot.any ? STEP_TAKE : STEP_END;
		break;
	case STEP_TAKE:
		take_current_loot();
		break;
	case STEP_NEXT:
		battle.loot_rank++;
		battle.loot_step =
			battle.loot_rank < loot.count ? STEP_TAKE : STEP_END;
		break;
	case STEP_TRAINER_ITEM:
		if (is_against_trainer())
			take_trainer_item();
		battle.loot_step = STEP_END;
		break;
	case STEP_END:
		battle.spoils_step = SPOILS_STEP_6;
		battle.loot_step = STEP_START;
		break;
	}
	return STILL_RUNNING;
}
