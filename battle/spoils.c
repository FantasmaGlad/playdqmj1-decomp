#include "battle/battle.h"
#include "battle/fighter.h"
#include "battle/sides.h"
#include "battle/spoils.h"

#define TRAINER_PLACE 3

static inline bool leaves_spoils(const struct fighter *foe)
{
	return foe->standing == STANDING_FALLEN && !foe->without_spoils;
}

void count_experience_prize(void)
{
	int slot;

	experience_prize.any = 0;
	experience_prize.experience = 0;
	if (plays_both_sides())
		return;
	for (slot = battle.first_slot[1];
	     slot < battle.first_slot[1] + battle.count[1]; slot++) {
		if (fighters[slot].defeated)
			experience_prize.experience +=
				fighters[slot].experience;
	}
	if (experience_prize.experience)
		experience_prize.any = 1;
}

void count_gold_prize(void)
{
	int slot;

	gold_prize.any = 0;
	gold_prize.gold = 0;
	if (plays_both_sides())
		return;
	for (slot = battle.first_slot[1];
	     slot < battle.first_slot[1] + battle.count[1]; slot++) {
		if (leaves_spoils(&fighters[slot]))
			gold_prize.gold += fighters[slot].gold;
	}
	if (is_against_trainer())
		gold_prize.gold += battle.trainer_record.gold;
	if (gold_prize.gold)
		gold_prize.any = 1;
}

static inline bool draws_zero(u32 mask)
{
	return (draw_for_battle() & mask) == 0;
}

bool draw_loot_odds(u8 odds)
{
	switch (odds) {
	case 0:
		return true;
	case 1:
		return draws_zero(0x07);
	case 2:
		return draws_zero(0x0f);
	case 3:
		return draws_zero(0x1f);
	case 4:
		return draws_zero(0x3f);
	case 5:
		return draws_zero(0x7f);
	case 6:
		return draws_zero(0xff);
	default:
		return false;
	}
}

static void add_loot(u8 holder, u8 item)
{
	loot.holders[loot.count] = holder;
	loot.items[loot.count] = item;
	loot.count++;
}

static void draw_carried_item(int slot)
{
	const struct fighter *foe = &fighters[slot];
	int rank;

	for (rank = 0; rank < CARRIED_ITEMS; rank++) {
		if (foe->carried_items[rank] &&
		    draw_loot_odds(foe->carried_odds[rank])) {
			add_loot(slot, foe->carried_items[rank]);
			return;
		}
	}
}

void draw_loot(void)
{
	int slot;
	int end;
	int i;

	loot.any = 0;
	loot.count = 0;
	if (plays_both_sides())
		return;
	for (i = 0; i < MOST_LOOT; i++) {
		loot.holders[i] = NO_SLOT;
		loot.items[i] = 0xff;
	}
	slot = battle.first_slot[1];
	end = slot + battle.count[1];
	for (; slot < end; slot++) {
		if (leaves_spoils(&fighters[slot]) && !fighters[slot].robbed)
			draw_carried_item(slot);
	}
	if (is_against_trainer() && battle.trainer_record.item.item &&
	    draw_loot_odds(battle.trainer_record.item.odds))
		add_loot(battle.first_slot[1] + TRAINER_PLACE,
			 battle.trainer_record.item.item);
	if (loot.count)
		loot.any = 1;
}
